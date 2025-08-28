#pragma once
#include "stdafx.h"
#include "TrapTurret.h"
#include "Player.h"
#include "Memory.h"
#include "GlobalStaticData.h"


/*

CMainThread *g_Main = (CMainThread *)0x141502CB0;

*/
typedef _base_fld*(WINAPIV* CRecordData__GetRecord)(CRecordData *_this, int n);
CRecordData__GetRecord p_CRecordData__GetRecord = (CRecordData__GetRecord)0x1400347C0;

//140057440 ;  140140B8E
void __cdecl Tower(CPlayer *_this, unsigned __int16 wSkillIndex, unsigned __int16 wTowerItemSerial, char byMaterialNum, _make_tower_request_clzo::__material *pMaterial, float *pfPos, unsigned __int16 *pConsumeSerial);
typedef void(WINAPI* OriTower)(CPlayer *_this, unsigned __int16 wSkillIndex, unsigned __int16 wTowerItemSerial, char byMaterialNum, _make_tower_request_clzo::__material *pMaterial, float *pfPos, unsigned __int16 *pConsumeSerial);
OriTower pTower = (OriTower)0x14009C6E0;

//0140057EC0 ; 0000000140140E11
void __cdecl Trap(CPlayer *_this, unsigned __int16 wSkillIndex, unsigned __int16 wTrapItemSerial, float *pfPos, unsigned __int16 *pConsumeSerial);
typedef void(WINAPI* OriTrap)(CPlayer *_this, unsigned __int16 wSkillIndex, unsigned __int16 wTrapItemSerial, float *pfPos, unsigned __int16 *pConsumeSerial);
OriTrap pTrap = (OriTrap)0x14009D1C0;

//14006B360 ; 14006AEF4   14006B040
char __cdecl Rename(CPlayer *_this, _STORAGE_POS_INDIV *pItem, const char *strCharacterName);
typedef char(WINAPI* OriRename)(CPlayer *_this, _STORAGE_POS_INDIV *pItem, const char *strCharacterName);
OriRename pRename = (OriRename)0x1400B5C40;

//140062C00 ;  140145043
void __cdecl GuildMg(CPlayer *_this, char byType, unsigned int dwDst, unsigned int dwObj1, unsigned int dwObj2, unsigned int dwObj3);
typedef void(WINAPI* OriGuild)(CPlayer *_this, char byType, unsigned int dwDst, unsigned int dwObj1, unsigned int dwObj2, unsigned int dwObj3);
OriGuild pGuild = (OriGuild)0x1400ABB10;
/* Trade */

typedef int(WINAPIV * Ori_GetNumEmptyCon)(_STORAGE_LIST * _this);
Ori_GetNumEmptyCon p_Ori_GetNumEmptyCon = (Ori_GetNumEmptyCon)0x14010EBD0;

void CTrapTurret::Initialize()
{
	Memory();
}
void CTrapTurret::Memory()
{
	WriteInstruction(0x14000B708, (INT64)Tower, 0, 0xE9);
	WriteInstruction(0x140005C54, (INT64)Trap, 0, 0xE9);
	WriteInstruction(0x140004458, (INT64)Rename, 0, 0xE9);
	WriteInstruction(0x14000DA49, (INT64)GuildMg, 0, 0xE9);
	printf(">> CTrapTurret: Initialize() (START)\n");
}

void __cdecl Tower(CPlayer *_this, unsigned __int16 wSkillIndex, unsigned __int16 wTowerItemSerial, char byMaterialNum, _make_tower_request_clzo::__material *pMaterial, float *pfPos, unsigned __int16 *pConsumeSerial)
{
	char ChatData[255];
	CCharacter *p_Char = (CCharacter*)_this;
	pfPos = p_Char->m_fCurPos;
	CGameObject *p_Object = (CGameObject*)_this;
	_STORAGE_LIST::_db_con * pGuardItem = sl_GetPtrFromSerial(&_this->m_Param.m_dbInven, wTowerItemSerial);
	_GuardTowerItem_fld* pGuardFld = (_GuardTowerItem_fld*)p_CRecordData__GetRecord(&g_Main->m_tblItemData[25], pGuardItem->m_wItemIndex);
	if (_this->m_byUserDgr == 0)
	{
		if (_this->m_bMapLoading == false)
		{
			if (_this->m_Param.m_dbChar.m_byLevel < pGuardFld->m_nLevelLim)
			{
				sprintf(ChatData, "You Level:%d Level Tower:%d Kill Cheather:(ups =) )", _this->m_Param.m_dbChar.m_byLevel, pGuardFld->m_nLevelLim);
				p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, _this->m_Param.m_dbChar.m_byRaceSexCode, false, ChatData, _this->m_Param.m_byPvPGrade, "RW Guard 2232");
				pl_dev_die(_this);
				return;
			}
		}
		else
		{
			sprintf(ChatData, "Ќельз€ устанавливать турель во врем€ загрузки...");
			p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, _this->m_Param.m_dbChar.m_byRaceSexCode, false, ChatData, _this->m_Param.m_byPvPGrade, "RW Guard 2232");
			return;
		}
	}
	pTower(_this, wSkillIndex, wTowerItemSerial, byMaterialNum, pMaterial, pfPos, pConsumeSerial);
}
void __cdecl Trap(CPlayer *_this, unsigned __int16 wSkillIndex, unsigned __int16 wTrapItemSerial, float *pfPos, unsigned __int16 *pConsumeSerial)
{
	char ChatData[255];
	CCharacter *p_Char = (CCharacter*)_this;
	CGameObject *p_Object = (CGameObject*)_this;
	_STORAGE_LIST::_db_con * pTrapItem = sl_GetPtrFromSerial(&_this->m_Param.m_dbInven, wTrapItemSerial);
	_TrapItem_fld* pTrapFld = (_TrapItem_fld*)p_CRecordData__GetRecord(&g_Main->m_tblItemData[26], pTrapItem->m_wItemIndex);
	if (_this->m_byUserDgr == 0)
	{
		if (_this->m_bMapLoading == false)
		{
			if (_this->m_Param.m_dbChar.m_byLevel < pTrapFld->m_nLevelLim)
			{
				sprintf(ChatData, "You Level:%d Level Trap:%d Kill Cheather:(ups =) )", _this->m_Param.m_dbChar.m_byLevel, pTrapFld->m_nLevelLim);
				p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, _this->m_Param.m_dbChar.m_byRaceSexCode, false, ChatData, _this->m_Param.m_byPvPGrade, "RW Guard 2232");
				pl_dev_die(_this);
				return;
			}
		}
		else
		{
			sprintf(ChatData, "Ќельз€ устанавливать мины во врем€ загрузки...");
			p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, _this->m_Param.m_dbChar.m_byRaceSexCode, false, ChatData, _this->m_Param.m_byPvPGrade, "RW Guard 2232");
			return;
		}
	}
	pTrap(_this, wSkillIndex, wTrapItemSerial, pfPos, pConsumeSerial);
}
void __cdecl GuildMg(CPlayer *_this, char byType, unsigned int dwDst, unsigned int dwObj1, unsigned int dwObj2, unsigned int dwObj3)
{
	if (!_this->m_Param.m_pGuild)
		return;
	pGuild(_this, byType, dwDst, dwObj1, dwObj2, dwObj3);
}
char __cdecl Rename(CPlayer *_this, _STORAGE_POS_INDIV *pItem, const char *strCharacterName)
{
	int n = strlen(strCharacterName);
	if (n >= 13){ return 0; }
	return pRename(_this, pItem, strCharacterName);
}