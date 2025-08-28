#pragma once
#include "stdafx.h"
#include "rsa.h"

//=============================================================================
// RSAEncrypter class implementation

bool issimple(unsigned number) {
	if (number<2)
		return false;

	for (unsigned i = 2; i <= number / 2; i++)
	if (!(number%i))
		return false;
	return true;
}//////////////////////////////////////////////////////////////////////////////


unsigned remainder(unsigned number, unsigned power, unsigned mod) {
	unsigned remainder = 1;
	for (unsigned i = 0; i<power; i++) {
		remainder *= number;
		remainder %= mod;
	}
	return remainder;
}//////////////////////////////////////////////////////////////////////////////



RSAEncrypter::RSAEncrypter() {
	m_p = 0;
	m_q = 0;
	m_fi = 0;
	m_mod = 0;
	m_uOpenKey = 0;
	m_uSecretKey = 0;
	m_pSrcData = NULL;
	m_cbSrcData = 0;
	m_pEncryptedData = NULL;
	m_pDecryptedData = NULL;
	m_bDataCopied = false;
	m_uSecretKeysTotal = 0;
	m_uOpenKeysTotal = 0;
	m_uSrcBlockSize = 0;
	m_uDstBlockSize = 0;
}///////////////////////////////////////////////////////////////////////////////
bool RSAEncrypter::setP(unsigned p) {
	if (!issimple(p))
		return false;
	if (p == m_q)
		return false;
	if (m_q && m_q*p<255)
		return false;
	m_p = p;
	return true;
}///////////////////////////////////////////////////////////////////////////////
bool RSAEncrypter::setQ(unsigned q) {
	if (!issimple(q))
		return false;
	if (q == m_p)
		return false;
	if (m_p && m_p*q<255)
		return false;
	m_q = q;
	return true;
}///////////////////////////////////////////////////////////////////////////////
bool RSAEncrypter::setP(char* p) {
	return this->setP(atoi(p));
}///////////////////////////////////////////////////////////////////////////////
bool RSAEncrypter::setQ(char* q) {
	return this->setQ(atoi(q));
}///////////////////////////////////////////////////////////////////////////////
unsigned RSAEncrypter::getP() {
	return m_p;
}///////////////////////////////////////////////////////////////////////////////
unsigned RSAEncrypter::getQ() {
	return m_q;
}///////////////////////////////////////////////////////////////////////////////
unsigned RSAEncrypter::getFi() {
	return m_fi;
}///////////////////////////////////////////////////////////////////////////////
bool RSAEncrypter::setSrcData(void* pData, unsigned cbDataSize, bool bCopy) {
	if (m_pSrcData && m_bDataCopied)
		delete[] m_pSrcData;

	if (bCopy) {
		m_pSrcData = new Byte[cbDataSize];
		if (!m_pSrcData)
			return false;
		memcpy(m_pSrcData, pData, cbDataSize);
		m_cbSrcData = cbDataSize;
		m_bDataCopied = true;
	}
	else {
		m_pSrcData = (Byte*)pData;
		m_cbSrcData = cbDataSize;
		m_bDataCopied = false;
	}
	return true;
}///////////////////////////////////////////////////////////////////////////////
unsigned RSAEncrypter::generateSecretKey() {
	if (m_p == 0 || m_q == 0)
		return false;

	m_fi = (m_p - 1)*(m_q - 1);
	m_mod = m_p*m_q;

	//get all possible values of the secret key and randomly choose one.
	unsigned* pSecretKeys = new unsigned[m_fi];
	m_uSecretKeysTotal = 0;
	unsigned i, j;
	for (i = 2; i<m_fi; i++) {
		for (j = 2; j <= i; j++)
		if (i%j == 0 && m_fi%j == 0)
			break;
		//эти числа взаимно простые:
		if (j == i + 1)
			pSecretKeys[m_uSecretKeysTotal++] = i;
	}

	//Если секретный ключ не был установлен вручную, 
	// выбираем его случайным образом
	if (m_uSecretKey == 0) {
		srand(time(NULL));
		m_uSecretKey = pSecretKeys[rand() % m_uSecretKeysTotal];
	}

	delete[] pSecretKeys;
	return m_uSecretKey;
}///////////////////////////////////////////////////////////////////////////////
bool RSAEncrypter::setSecretKey(unsigned key) {
	if (m_p == 0 || m_q == 0)
		return false;

	m_fi = (m_p - 1)*(m_q - 1);
	m_mod = m_p*m_q;

	for (unsigned j = 2; j <= key; j++)
	if (key%j == 0 && m_fi%j == 0)
		return false;

	m_uSecretKey = key;
	return true;
}///////////////////////////////////////////////////////////////////////////////
unsigned RSAEncrypter::generateOpenKey() {
	if (m_p == 0 || m_q == 0)
		return false;


	if (!m_uSecretKey)
	if (!this->generateSecretKey())
		return false;


	unsigned* pOpenKeys = new unsigned[m_fi];
	m_uOpenKeysTotal = 0;
	for (unsigned e = 2; e<m_fi; e++)
	if (((e*m_uSecretKey) % m_fi) == 1)
		pOpenKeys[m_uOpenKeysTotal++] = e;

	srand(time(NULL));
	m_uOpenKey = pOpenKeys[rand() % m_uOpenKeysTotal];

	delete[] pOpenKeys;
	return m_uOpenKey;
}///////////////////////////////////////////////////////////////////////////////
unsigned RSAEncrypter::getSecretKeysTotal() {
	return m_uSecretKeysTotal;
}///////////////////////////////////////////////////////////////////////////////
unsigned RSAEncrypter::getOpenKeysTotal() {
	return m_uOpenKeysTotal;
}///////////////////////////////////////////////////////////////////////////////
bool RSAEncrypter::generateKeys() {
	if (!generateSecretKey())
		return false;
	if (!generateOpenKey())
		return false;
	return true;
}///////////////////////////////////////////////////////////////////////////////
bool RSAEncrypter::encryptWithOpenKey(unsigned uSrcDataBlockSize, unsigned uDstDataBlockSize) {
	if (m_mod == 0 || m_uOpenKey == 0)
	if (!generateOpenKey())
		return false;

	if (m_pEncryptedData) {
		delete[] m_pEncryptedData;
		m_pEncryptedData = NULL;
	}

	if (!m_pSrcData || !m_cbSrcData)
		return false;

	if (uSrcDataBlockSize == 1 || uSrcDataBlockSize == 2 || uSrcDataBlockSize == 4)
		m_uSrcBlockSize = uSrcDataBlockSize;
	else
		return false;


	if (uDstDataBlockSize == 1 || uDstDataBlockSize == 2 || uDstDataBlockSize == 4)
		m_uDstBlockSize = uDstDataBlockSize;
	else
		return false;



	m_pEncryptedData = new Byte[m_uDstBlockSize*m_cbSrcData / m_uSrcBlockSize];

	unsigned char* srcptr1; unsigned short* srcptr2; unsigned int* srcptr4;
	unsigned char* dstptr1; unsigned short* dstptr2; unsigned int* dstptr4;

	for (unsigned i = 0; i<m_cbSrcData / m_uSrcBlockSize; i++) {
		srcptr1 = (unsigned char*)(m_pSrcData + i*m_uSrcBlockSize);
		srcptr2 = (unsigned short*)(m_pSrcData + i*m_uSrcBlockSize);
		srcptr4 = (unsigned int*)(m_pSrcData + i*m_uSrcBlockSize);
		dstptr1 = (unsigned char*)(m_pEncryptedData + i*m_uDstBlockSize);
		dstptr2 = (unsigned short*)(m_pEncryptedData + i*m_uDstBlockSize);
		dstptr4 = (unsigned int*)(m_pEncryptedData + i*m_uDstBlockSize);

		switch (m_uSrcBlockSize) {
		case 1:
			switch (m_uDstBlockSize) {
			case 1: *dstptr1 = remainder(*srcptr1, m_uOpenKey, m_mod); break;
			case 2: *dstptr2 = remainder(*srcptr1, m_uOpenKey, m_mod); break;
			case 4: *dstptr4 = remainder(*srcptr1, m_uOpenKey, m_mod); break;
			}
			break;
		case 2:
			switch (m_uDstBlockSize) {
			case 1: *dstptr1 = remainder(*srcptr2, m_uOpenKey, m_mod); break;
			case 2: *dstptr2 = remainder(*srcptr2, m_uOpenKey, m_mod); break;
			case 4: *dstptr4 = remainder(*srcptr2, m_uOpenKey, m_mod); break;
			}
			break;
		case 4:
			switch (m_uDstBlockSize) {
			case 1: *dstptr1 = remainder(*srcptr4, m_uOpenKey, m_mod); break;
			case 2: *dstptr2 = remainder(*srcptr4, m_uOpenKey, m_mod); break;
			case 4: *dstptr4 = remainder(*srcptr4, m_uOpenKey, m_mod); break;
			}
			break;
		}
	}

	return true;
}///////////////////////////////////////////////////////////////////////////////
bool RSAEncrypter::decryptWithSecretKey(unsigned uSrcDataBlockSize, unsigned uDstDataBlockSize) {
	if (m_pDecryptedData) {
		delete[] m_pDecryptedData;
		m_pDecryptedData = NULL;
	}

	if (!m_pSrcData || !m_cbSrcData)
		return false;


	if (uSrcDataBlockSize == 1 || uSrcDataBlockSize == 2 || uSrcDataBlockSize == 4)
		m_uSrcBlockSize = uSrcDataBlockSize;
	else
		return false;

	if (uDstDataBlockSize == 1 || uDstDataBlockSize == 2 || uDstDataBlockSize == 4)
		m_uDstBlockSize = uDstDataBlockSize;
	else
		return false;


	m_pDecryptedData = new Byte[m_uDstBlockSize*m_cbSrcData / m_uSrcBlockSize];

	unsigned char* srcptr1; unsigned short* srcptr2; unsigned int* srcptr4;
	unsigned char* dstptr1; unsigned short* dstptr2; unsigned int* dstptr4;

	for (unsigned i = 0; i<m_cbSrcData / m_uSrcBlockSize; i++) {
		srcptr1 = (unsigned char*)(m_pSrcData + i*m_uSrcBlockSize);
		srcptr2 = (unsigned short*)(m_pSrcData + i*m_uSrcBlockSize);
		srcptr4 = (unsigned int*)(m_pSrcData + i*m_uSrcBlockSize);
		dstptr1 = (unsigned char*)(m_pDecryptedData + i*m_uDstBlockSize);
		dstptr2 = (unsigned short*)(m_pDecryptedData + i*m_uDstBlockSize);
		dstptr4 = (unsigned int*)(m_pDecryptedData + i*m_uDstBlockSize);

		switch (m_uSrcBlockSize) {
		case 1:
			switch (m_uDstBlockSize) {
			case 1: *dstptr1 = remainder(*srcptr1, m_uSecretKey, m_mod); break;
			case 2: *dstptr2 = remainder(*srcptr1, m_uSecretKey, m_mod); break;
			case 4: *dstptr4 = remainder(*srcptr1, m_uSecretKey, m_mod); break;
			}
			break;
		case 2:
			switch (m_uDstBlockSize) {
			case 1: *dstptr1 = remainder(*srcptr2, m_uSecretKey, m_mod); break;
			case 2: *dstptr2 = remainder(*srcptr2, m_uSecretKey, m_mod); break;
			case 4: *dstptr4 = remainder(*srcptr2, m_uSecretKey, m_mod); break;
			}
			break;
		case 4:
			switch (m_uDstBlockSize) {
			case 1: *dstptr1 = remainder(*srcptr4, m_uSecretKey, m_mod); break;
			case 2: *dstptr2 = remainder(*srcptr4, m_uSecretKey, m_mod); break;
			case 4: *dstptr4 = remainder(*srcptr4, m_uSecretKey, m_mod); break;
			}
			break;
		}
	}

	return true;

}///////////////////////////////////////////////////////////////////////////////
Byte* RSAEncrypter::getEncryptedData() {
	return m_pEncryptedData;
}///////////////////////////////////////////////////////////////////////////////
Byte* RSAEncrypter::getDecryptedData() {
	return m_pDecryptedData;
}///////////////////////////////////////////////////////////////////////////////
unsigned RSAEncrypter::getSrcDataSize() {
	return m_cbSrcData;
}///////////////////////////////////////////////////////////////////////////////
unsigned RSAEncrypter::getEncryptedDataSize() {
	return m_uDstBlockSize*m_cbSrcData / m_uSrcBlockSize;
}///////////////////////////////////////////////////////////////////////////////
unsigned RSAEncrypter::getDecryptedDataSize() {
	return m_uDstBlockSize*m_cbSrcData / m_uSrcBlockSize;
}///////////////////////////////////////////////////////////////////////////////
unsigned RSAEncrypter::getMod() {
	return m_mod;
}///////////////////////////////////////////////////////////////////////////////
unsigned RSAEncrypter::getSrcDataSample(int index) {
	if (this->m_pSrcData == NULL)
		return 0;
	unsigned char*  ptr1 = (unsigned char*)(m_pSrcData + index*m_uSrcBlockSize);
	unsigned short* ptr2 = (unsigned short*)(m_pSrcData + index*m_uSrcBlockSize);
	unsigned int*   ptr4 = (unsigned int*)(m_pSrcData + index*m_uSrcBlockSize);
	switch (this->m_uSrcBlockSize) {
	case 1: return (unsigned int)*ptr1;
	case 2: return (unsigned int)*ptr2;
	case 4: return (unsigned int)*ptr4;
	}
	return 0;
}///////////////////////////////////////////////////////////////////////////////
unsigned RSAEncrypter::getEncryptedDataSample(int index) {
	if (this->m_pEncryptedData == NULL)
		return 0;
	unsigned char*  ptr1 = (unsigned char*)(m_pEncryptedData + index*m_uDstBlockSize);
	unsigned short* ptr2 = (unsigned short*)(m_pEncryptedData + index*m_uDstBlockSize);
	unsigned int*   ptr4 = (unsigned int*)(m_pEncryptedData + index*m_uDstBlockSize);
	switch (this->m_uDstBlockSize) {
	case 1: return (unsigned int)*ptr1;
	case 2: return (unsigned int)*ptr2;
	case 4: return (unsigned int)*ptr4;
	}
	return 0;
}///////////////////////////////////////////////////////////////////////////////


RSAEncrypter::~RSAEncrypter() {
	if (m_pSrcData)
	if (m_bDataCopied)
		delete[] m_pSrcData;

	m_pSrcData = NULL;

	if (m_pEncryptedData) {
		delete[] m_pEncryptedData;
		m_pEncryptedData = NULL;
	}

	if (m_pDecryptedData) {
		delete[] m_pDecryptedData;
		m_pDecryptedData = NULL;
	}
}///////////////////////////////////////////////////////////////////////////////
unsigned RSAEncrypter::getOpenKey() {
	return m_uOpenKey;
}///////////////////////////////////////////////////////////////////////////////
unsigned RSAEncrypter::getSecretKey() {
	return m_uSecretKey;
}///////////////////////////////////////////////////////////////////////////////
void RSAEncrypter::setempty() {
	this->RSAEncrypter::~RSAEncrypter();
	this->RSAEncrypter::RSAEncrypter();
}///////////////////////////////////////////////////////////////////////////////




void rsa_decrypt(const wchar_t* data, unsigned key, char* buffer)
{

	int length = sizeof(wchar_t)*wcslen(data);

	RSAEncrypter r;

	r.setQ(RSA_DEFAULT_Q);
	r.setP(RSA_DEFAULT_P);
	r.setSecretKey(key);


	r.setSrcData((void*)data, length, true);


	r.decryptWithSecretKey(2, 1);


	unsigned i = 0;
	for (; i<r.getDecryptedDataSize(); i++)
	{
		buffer[i] = r.getDecryptedData()[i];
	}

	buffer[i] = 0;


	return;

}
///////////////////////////////////////////////////////////////////////////////




void rsa_encrypt(char* szDataToEncrypt, unsigned key, char* szFileName)
{

	int length = (int)strlen(szDataToEncrypt) + 1;


	RSAEncrypter r;

	r.setQ(RSA_DEFAULT_Q);
	r.setP(RSA_DEFAULT_P);
	r.setSecretKey(key);


	r.setSrcData((void*)szDataToEncrypt, length, true);
	r.encryptWithOpenKey(1, 2);


	FILE* file = fopen(szFileName, "w+");


	fprintf(file, "Source data: \"%s\"\n\n", szDataToEncrypt);
	fprintf(file, "L\"");

	for (unsigned i = 0; i<r.getEncryptedDataSize(); i++)
	{
		fprintf(file, "\\x%x", r.getEncryptedDataSample(i));
	}


	fprintf(file, "\";");
	fclose(file);



	//  ShellExecuteA( NULL, "open", szFileName, NULL, NULL, SW_SHOW );

}