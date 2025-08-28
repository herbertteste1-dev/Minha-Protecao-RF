#pragma once
#include "AnimusSystem.h"
#include "Stdafx.h"
#include "memory.h"
#include "Player.h"
#include "GURWProtection.h"

extern CProtect g_Protect;
typedef void(WINAPI* CPlayer__pc_AnimusRecallRequest)(CPlayer *_this, unsigned __int16 wAnimusItemSerial, unsigned __int16 wAnimusClientHP, unsigned __int16 wAnimusClientFP);
CPlayer__pc_AnimusRecallRequest AnimusRecallRequestOUT = (CPlayer__pc_AnimusRecallRequest)0x1400D02E0;
void __cdecl AnimusRecallRequest(CPlayer *_this, unsigned __int16 wAnimusItemSerial, unsigned __int16 wAnimusClientHP, unsigned __int16 wAnimusClientFP);

typedef void(WINAPI* CPlayer__dev_set_animus_exp)(CPlayer _this, unsigned __int64 dwExpPoint);
CPlayer__dev_set_animus_exp dev_set_animus_exp = (CPlayer__dev_set_animus_exp)0x1400BC8B0;

void CAnimusSystem::Initialize()
{
	WriteInstruction(0x140005ADD, (INT64)AnimusRecallRequest, 0, 0xE9);
	printf(">> CAnimusSystem: Initialize() (START)\n");
}

void __cdecl AnimusRecallRequest(CPlayer *_this, unsigned __int16 wAnimusItemSerial, unsigned __int16 wAnimusClientHP, unsigned __int16 wAnimusClientFP)
{
	int j;
	int LvlDiff;
	LvlDiff = GetPrivateProfileIntA("AnimusSystem", "DefaultExp", 1, ".\\ProtectionSystem\\AnimusRecallExp.ini");
	for (j = 0; j < 4; ++j)
	{
		if (_this->m_Param.m_dbAnimus.m_pStorageList[j].m_bLoad && !_this->m_Param.m_dbAnimus.m_pStorageList[j].m_bLock
			&& _this->m_Param.m_dbAnimus.m_pStorageList[j].m_dwDur != LvlDiff)
		{
			dev_set_animus_exp(*_this, LvlDiff);
		}
	}
	AnimusRecallRequestOUT(_this, wAnimusItemSerial, wAnimusClientHP, wAnimusClientFP);
}