#include "StdAfx.h"
#include "DefenceSystem.h"
#include "Memory.h"

CDefenceSystem g_DefenceSystem;

extern "C"
{
	void IniFormuleDef();
	float fMulRateDef;
};

void CDefenceSystem::Initialize()
{
	DIniFile();
	printf(">> CDefenceSystem: Initialize() (START)\n");
}
void CDefenceSystem::DIniFile()
{
		char RateDefTal[32];
		GetPrivateProfileStringA("DefenceRate", "DefRate", "1.35f", RateDefTal, sizeof(RateDefTal)-1, ".\\ProtectionSystem\\DefenceRate.ini");
		if (fMulRateDef != (float)atof(RateDefTal))
			fMulRateDef = (float)atof(RateDefTal);
		WriteInstruction(0x140172B6E, (INT64)IniFormuleDef, 4, 0xE9);
}