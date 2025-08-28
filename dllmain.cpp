#include "stdafx.h"
#include <stdio.h>
#include "memory.h"
#include "GURWProtection.h"
#include <iostream>
using namespace std;

CMain *Main = new CMain();
extern CProtect g_Protect;
extern CNPCBuffer g_NpcBuffer;
extern CChatSystem g_ChatSystem;
extern CGoldSystem g_GoldSystem;
extern CEnchantSystem g_EnchantSystem;
extern CDefenceSystem g_DefenceSystem;
extern CPvPCapSystem g_PVPCapSystem;

BOOL APIENTRY DllMain(HMODULE hModule, DWORD  ul_reason_for_call, LPVOID lpReserved)
{
	switch (ul_reason_for_call)
	{
		case DLL_PROCESS_ATTACH:
		{
			Main->Initialize();
			break;
		}
	}
	return TRUE;
}

CMain::CMain()
{
	this->Trade = new CTrade;
	this->PremFix = new CPremFix;
	this->AspdFix = new CAspdFix;
	this->VoteSystem = new CVoteSystem;
	this->MoveSystem = new CMoveSystem;
	this->TrapTurret = new CTrapTurret;
	this->LootSystem = new CLootSystem;
	this->ElementsFix = new CElementsFix;
	this->AccurasyFix = new CAccurasyFix;
	this->CharCreation = new CCharCreation;
	this->ArchonSystem = new CArchonSystem;
	this->AnimusSystem = new CAnimusSystem;
	this->ConsoleSystem = new CConsoleSystem;
	this->AuthoritySystem = new CAuthoritySystem;
}
void CMain::Initialize()
{
	ConsoleSystem->Initialize();
	g_Protect.Initialize();
	// Protection //
	printf("<<<<<<<                             FIXES                                >>>>>>>\n");
	MoveSystem->Init();
	Trade->Initialize();
	PremFix->Initialize();
	AspdFix->Initialize();
	TrapTurret->Initialize();
	if (GetPrivateProfileIntA("Modules", "ElementsFix", 0, ".\\ProtectionSystem\\ModulesManagement.ini"))
	ElementsFix->Initialize();
	if (GetPrivateProfileIntA("Modules", "AccurasyFix", 0, ".\\ProtectionSystem\\ModulesManagement.ini"))
	AccurasyFix->Initialize();

	//SetItemEffectFix->Init();
	// ---------- //
	printf("<<<<<<<                            MODULES                               >>>>>>>\n");
	if (GetPrivateProfileIntA("Modules", "VoteSystem", 0, ".\\ProtectionSystem\\ModulesManagement.ini"))
	VoteSystem->Initialize();
	if (GetPrivateProfileIntA("Modules", "LootSystem", 0, ".\\ProtectionSystem\\ModulesManagement.ini"))
	LootSystem->Initialize();
	if (GetPrivateProfileIntA("Modules", "GoldSystem", 0, ".\\ProtectionSystem\\ModulesManagement.ini"))
	g_GoldSystem.Initialize();
	if (GetPrivateProfileIntA("Modules", "NPCBuffer", 0, ".\\ProtectionSystem\\ModulesManagement.ini"))
	g_NpcBuffer.Initialize();
	if (GetPrivateProfileIntA("Modules", "ChatSystem", 0, ".\\ProtectionSystem\\ModulesManagement.ini"))
	g_ChatSystem.Initialize();
	if (GetPrivateProfileIntA("Modules", "CharCreation", 0, ".\\ProtectionSystem\\ModulesManagement.ini"))
	CharCreation->Initialize();
	if (GetPrivateProfileIntA("Modules", "ArchonSystem", 0, ".\\ProtectionSystem\\ModulesManagement.ini"))
	ArchonSystem->Initialize();
	if (GetPrivateProfileIntA("Modules", "PvPCapSystem", 0, ".\\ProtectionSystem\\ModulesManagement.ini"))
	g_PVPCapSystem.Initialize();
	if (GetPrivateProfileIntA("Modules", "EnchantSystem", 0, ".\\ProtectionSystem\\ModulesManagement.ini"))
	g_EnchantSystem.Initialize();
	if (GetPrivateProfileIntA("Modules", "DefenceSystem", 0, ".\\ProtectionSystem\\ModulesManagement.ini"))
	g_DefenceSystem.Initialize();
	if (GetPrivateProfileIntA("Modules", "AnimusRecallExp", 0, ".\\ProtectionSystem\\ModulesManagement.ini"))
	AnimusSystem->Initialize();
	if (GetPrivateProfileIntA("Modules", "AuthoritySystem", 1, ".\\ProtectionSystem\\ModulesManagement.ini"))
	AuthoritySystem->Initialize();
	printf(">>>>>>>>>                   ALL SYSTEM INITIALIZED                     <<<<<<<<<\n\n");

	char returned_char_buffer[255];
	GetPrivateProfileStringA("System", "WorldName", "LICENSE", returned_char_buffer, 255, "..\\WorldInfo\\WorldInfo.ini");
	printf(">> License success: %s \n", returned_char_buffer);
}