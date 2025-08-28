#pragma warning(disable:4267)
#include "time.h"
#include "stdlib.h"
// #include "memory.h"
#include "stdio.h"
#include "windows.h"


//class RSAEncrypter
//   Ўифрует/дешифрует данные побайтно алгоритмом RSA.


typedef unsigned char Byte;

class RSAEncrypter {
private:
	unsigned m_p;
	unsigned m_q;
	unsigned m_mod;
	unsigned m_fi;
	unsigned m_uOpenKey;
	unsigned m_uSecretKey;
	unsigned m_uSecretKeysTotal;
	unsigned m_uOpenKeysTotal;

	unsigned m_uSrcBlockSize;
	unsigned m_uDstBlockSize;

	Byte* m_pSrcData;
	unsigned m_cbSrcData;
	Byte* m_pEncryptedData;
	Byte* m_pDecryptedData;

	bool m_bDataCopied;

public:

	RSAEncrypter();
	~RSAEncrypter();

	bool setP(unsigned p);
	bool setQ(unsigned q);
	bool setP(char* p);
	bool setQ(char* q);
	bool setSecretKey(unsigned key);
	unsigned getP();
	unsigned getQ();
	unsigned getMod();
	unsigned getFi();

	bool setSrcData(void* data, unsigned cbDataLength, bool bSrcCopy = true);
	unsigned generateOpenKey();
	unsigned generateSecretKey();
	unsigned getSecretKeysTotal();
	unsigned getOpenKeysTotal();
	unsigned getOpenKey();
	unsigned getSecretKey();
	bool generateKeys();

	bool encryptWithOpenKey(unsigned uSrcDataBlockSize, unsigned uDstDataBlockSize);
	bool decryptWithSecretKey(unsigned uSrcDataBlockSize, unsigned uDstDataBlockSize);

	Byte* getEncryptedData();
	Byte* getDecryptedData();

	unsigned getSrcDataSize();
	unsigned getEncryptedDataSize();
	unsigned getDecryptedDataSize();

	unsigned getSrcDataSample(int index);
	unsigned getEncryptedDataSample(int index);

	void setempty();

};


bool issimple(unsigned number);

#pragma warning(disable:4996)
#pragma warning(disable:4244)




void rsa_encrypt(char* szDataToEncrypt, unsigned key, char* szFileName = "rsa.txt");
void rsa_decrypt(const wchar_t* data, unsigned key, char* buffer);


#define     RSA_DEFAULT_Q              97
#define     RSA_DEFAULT_P              29
#define     RSA_DEFAULT_SECRET_KEY    481
