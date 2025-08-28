#include "StdAfx.h"
#include "AccurasyFix.h"
#include "Memory.h"

extern "C"
{
	void HitRateSkill();
	void HitRateConstSkill();
	void HitRateFors();
	void HitRateConstFors();
	void NewPlusRate();
	float ntmm;
};


void CAccurasyFix::Initialize()
{
	Memory();
}
void CAccurasyFix::Memory()
{
	char m_Num[32];
	GetPrivateProfileStringA("Accurasy", "Rate", "2f", m_Num, sizeof(m_Num)-1, ".\\ProtectionSystem\\Accurasy.ini");
	if (ntmm != (float)atof(m_Num))
		ntmm = (float)atof(m_Num);

	WriteInstruction(0x14016E5F4, (INT64)HitRateSkill, 3, 0xE9);
	WriteInstruction(0x14016E524, (INT64)HitRateConstSkill, 3, 0xE9);
	WriteInstruction(0x14016A3CE, (INT64)HitRateFors, 3, 0xE9);
	WriteInstruction(0x14016A301, (INT64)HitRateConstFors, 3, 0xE9);
	WriteInstruction(0x140061C2F, (INT64)NewPlusRate, 0, 0xE9);

	printf(">> CAccurasyFix: Initialize() (START)\n");
}