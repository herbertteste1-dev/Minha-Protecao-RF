#include "StdAfx.h"
#include "CharCreation.h"
#include "Export/UserDB.h"
#include "Memory.h"

typedef unsigned char byte;

bool __cdecl InsertChar(CUserDB *_this, char *pwszCharName, char bySlotIndex, char byRaceSexCode, char *pszClassCode, unsigned int dwBaseShape);
typedef bool(WINAPIV *OriInsert)(CUserDB *_this, char *pwszCharName, char bySlotIndex, char byRaceSexCode, char *pszClassCode, unsigned int dwBaseShape);
OriInsert pInsert = (OriInsert)0x140111C90;

void CCharCreation::Initialize()
{
	Memory();
}
void CCharCreation::Memory()
{
	WriteInstruction(0x140011D47, (INT64)InsertChar, 0, 0xE9);
	printf(">> CCharCreation: Initialize() (START)\n");
}

bool __cdecl InsertChar(CUserDB *_this, char *pwszCharName, char bySlotIndex, char byRaceSexCode, char *pszClassCode, unsigned int dwBaseShape)
{
	unsigned int i, j, r;
	r = 1;
	for (i = 2; i < 8; i++)
	{
		j = dwBaseShape << (i * 4);
		j = j >> 28;
		if (j == 15)
		{
			r = 0;
			break;
		}
	}
	byte byRusEng = 0; //1 is Eng only, 2 is Rus only, 0 default
	for (i = 0; i < strlen(pwszCharName); i++)
	{
		if (!(((pwszCharName[i] >= 'A') && (pwszCharName[i] <= 'Z')) ||
			((pwszCharName[i] >= 'a') && (pwszCharName[i] <= 'z')) ||
			((pwszCharName[i] >= '0') && (pwszCharName[i] <= '9')) ||
			((pwszCharName[i] >= 'À') && (pwszCharName[i] <= 'ÿ')) ||
			(pwszCharName[i] == '-')))
		{
			r = 0;
			break;
		}
		if ((((pwszCharName[i] >= 'A') && (pwszCharName[i] <= 'Z')) ||
			((pwszCharName[i] >= 'a') && (pwszCharName[i] <= 'z'))) && byRusEng == 0)
		{
			byRusEng = 1;
		}if (((pwszCharName[i] >= 'À') && (pwszCharName[i] <= 'ÿ')) && byRusEng == 0)
		{
			byRusEng = 2;
		}

		if ((((pwszCharName[i] >= 'A') && (pwszCharName[i] <= 'Z')) ||
			((pwszCharName[i] >= 'a') && (pwszCharName[i] <= 'z'))) && byRusEng == 2)
		{
			r = 0;
			break;
		}
		if (((pwszCharName[i] >= 'À') && (pwszCharName[i] <= 'ÿ')) && byRusEng == 1)
		{
			r = 0;
			break;
		}
	}
	if (bySlotIndex > 2)
		r = 0;
	bool bResult;
	if (r == 0)
	{
		char* pwszCharName2 = "12345678901234567890";
		bResult = pInsert(_this, pwszCharName2, bySlotIndex, byRaceSexCode, pszClassCode, dwBaseShape);
		return bResult;
	}
	bResult = pInsert(_this, pwszCharName, bySlotIndex, byRaceSexCode, pszClassCode, dwBaseShape);
	return bResult;
}