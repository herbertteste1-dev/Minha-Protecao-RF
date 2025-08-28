#pragma once
#include "stdafx.h"
#include "ArchonSystem.h"
#include "memory.h"
#include "GURWProtection.h"

extern CProtect g_Protect;

extern "C"
{
	void ChipHolderHookG();
	void PatriarchHookG();
	void AttackHookG();

	void ChipHolderHookF();
	void PatriarchHookF();
	void AttackHookF();

	void ChipHolderHookS();
	void PatriarchHookS();
	void AttackHookS();

	void PatriarchHookU();
	void AttackHookU();

	void PatriarchHookWPF();
	void AttackHookWPF();

	void ChipHolderHookD();
	void PatriarchHookD();
	void DefenceHookD();
	void ArchontHookD();

	float ChipHolder, Patriarch, Attack;
	float ChipHolderD, PatriarchD, DefenceD, ArchontD;
};
void CArchonSystem::Initialize()
{
	char ChipHolderS[255];
	char PatriarchS[255];
	char AttackS[255];
	char ChipHolderDS[255];
	char PatriarchDS[255];
	char DefenceDS[255];
	char ArchontDS[255];
	//Attack
	GetPrivateProfileStringA("Attack", "ChipHolder", "1.3", ChipHolderS, 255, ".\\ProtectionSystem\\ArchonSystem.ini");
	GetPrivateProfileStringA("Attack", "Patriarch", "1.3", PatriarchS, 255, ".\\ProtectionSystem\\ArchonSystem.ini");
	GetPrivateProfileStringA("Attack", "Attack", "1.2", AttackS, 255, ".\\ProtectionSystem\\ArchonSystem.ini");
	ChipHolder = (float)atof(ChipHolderS);
	Patriarch = (float)atof(PatriarchS);
	Attack = (float)atof(AttackS);
	//Def
	GetPrivateProfileStringA("Defence", "ChipHolder", "1.3", ChipHolderDS, 255, ".\\ProtectionSystem\\ArchonSystem.ini");
	GetPrivateProfileStringA("Defence", "Patriarch", "1.3", PatriarchDS, 255, ".\\ProtectionSystem\\ArchonSystem.ini");
	GetPrivateProfileStringA("Defence", "Defence", "1.2", DefenceDS, 255, ".\\ProtectionSystem\\ArchonSystem.ini");
	GetPrivateProfileStringA("Defence", "Archont", "1.5", ArchontDS, 255, ".\\ProtectionSystem\\ArchonSystem.ini");
	ChipHolderD = (float)atof(ChipHolderDS);
	PatriarchD = (float)atof(PatriarchDS);
	DefenceD = (float)atof(DefenceDS);
	ArchontD = (float)atof(ArchontDS);
	//GenAttack
	WriteInstruction(0x140169AA8, (INT64)ChipHolderHookG, 1, 0xE9);
	WriteInstruction(0x140169B8F, (INT64)PatriarchHookG, 1, 0xE9);
	WriteInstruction(0x140169BB9, (INT64)AttackHookG, 1, 0xE9);
	//ForceAttack
	WriteInstruction(0x14016A551, (INT64)ChipHolderHookF, 1, 0xE9);
	WriteInstruction(0x14016A620, (INT64)PatriarchHookF, 1, 0xE9);
	WriteInstruction(0x14016A64A, (INT64)AttackHookF, 1, 0xE9);
	//SKillAttack
	WriteInstruction(0x14016E6FC, (INT64)ChipHolderHookS, 1, 0xE9);
	WriteInstruction(0x14016E7DC, (INT64)PatriarchHookS, 1, 0xE9);
	WriteInstruction(0x14016E80A, (INT64)AttackHookS, 1, 0xE9);
	//UnitAttack
	WriteInstruction(0x14016F8CE, (INT64)PatriarchHookU, 1, 0xE9);
	WriteInstruction(0x14016F8E6, (INT64)AttackHookU, 1, 0xE9);
	//WPForce
	WriteInstruction(0x14016FEF2, (INT64)PatriarchHookWPF, 1, 0xE9);
	WriteInstruction(0x14016FF08, (INT64)AttackHookWPF, 1, 0xE9);
	//Defence
	WriteInstruction(0x140060AEC, (INT64)ChipHolderHookD, 1, 0xE9);
	WriteInstruction(0x140060A7F, (INT64)PatriarchHookD, 1, 0xE9);
	WriteInstruction(0x140060AAB, (INT64)DefenceHookD, 1, 0xE9);
	WriteInstruction(0x140060A95, (INT64)ArchontHookD, 1, 0xE9);

	printf(">> CArchonSystem: Initialize() (START)\n");
}