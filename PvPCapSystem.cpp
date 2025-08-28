#pragma once
#include "stdafx.h"
#include "PvPCapSystem.h"
#include "memory.h"
#include "GlobalStaticData.h"

CPvPCapSystem g_PVPCapSystem;

typedef void(WINAPI* CPlayer__AlterPvPCashBag)(CPlayer *_this, long double dAlter, PVP_MONEY_ALTER_TYPE IOCode);
CPlayer__AlterPvPCashBag AlterPvPCashBag22 = (CPlayer__AlterPvPCashBag)0x14005F990;

typedef  bool(WINAPI* CPlayer__dev_up_pvp)(CPlayer *_this, long double dPoint);
CPlayer__dev_up_pvp dev_up_pvp22 = (CPlayer__dev_up_pvp)0x1400BC6F0;

typedef void(WINAPI* CPlayer__SendMsg_AdjustAmountInform)(CPlayer *_this, char byStorageCode, unsigned __int16 wSerial, unsigned int dwDur);
CPlayer__SendMsg_AdjustAmountInform AdjustAmountInform = (CPlayer__SendMsg_AdjustAmountInform)0x1400DC450;

typedef void(WINAPI*  CPlayer__SendMsg_UsePotionResult)(CPlayer *_this, char byErrCode, unsigned __int16 wSerial, char byLeftNum);
CPlayer__SendMsg_UsePotionResult UsePotionResult = (CPlayer__SendMsg_UsePotionResult)0x1400D7A70;

typedef void(WINAPI* CPlayer__pc_UsePotionItemAc)(CPlayer *_this, CPlayer *pTargetPlayer, _STORAGE_POS_INDIV *pItem);
CPlayer__pc_UsePotionItemAc UsePotionItemAc = (CPlayer__pc_UsePotionItemAc)0x1400AD4D0;

typedef bool(WINAPI* CPlayer__SendMsg_TakeAddResult)(CPlayer *_this, char byErrCode, _STORAGE_LIST::_db_con *pItem);
CPlayer__SendMsg_TakeAddResult SendMsg_TakeAddResult2 = (CPlayer__SendMsg_TakeAddResult)0x1400D6800;

typedef bool(WINAPI* CPlayer__SendMsg_TakeNewResult)(CPlayer *_this, char byErrCode, _STORAGE_LIST::_db_con *pItem);
CPlayer__SendMsg_TakeNewResult SendMsg_TakeNewResult2 = (CPlayer__SendMsg_TakeNewResult)0x1400D66E0;

typedef int(WINAPI* _STORAGE_LIST__GetIndexFromSerial)(_STORAGE_LIST *_this, unsigned __int16 wSerial);
_STORAGE_LIST__GetIndexFromSerial GetIndexFromSerial = (_STORAGE_LIST__GetIndexFromSerial)0x14010ED70;

void CPvPCapSystem::Initialize()
{
	int PVPCapNum, i;
	char* LootStr = "LootIndex%d";
	char* PvPAmount = "PvPAmount%d";
	char* PvPType = "PvPType%d";
	char str[255];
	PVPStr tempStr;
	this->PVPCap.clear();
	PVPCapNum = GetPrivateProfileIntA("PVPCap", "PVPCapNum", 0, ".\\ProtectionSystem\\PvPCapSystem.ini");
	for (i = 0; i<PVPCapNum; i++)
	{
		sprintf(str, LootStr, i);
		tempStr.ItemIndex = GetPrivateProfileIntA("PVPCap", str, 0, ".\\ProtectionSystem\\PvPCapSystem.ini");

		sprintf(str, PvPAmount, i);
		tempStr.PvPAmount = GetPrivateProfileIntA("PVPCap", str, 0, ".\\ProtectionSystem\\PvPCapSystem.ini");

		sprintf(str, PvPType, i);
		tempStr.PvPType = GetPrivateProfileIntA("PVPCap", str, 0, ".\\ProtectionSystem\\PvPCapSystem.ini");

		this->PVPCap.push_back(tempStr);
	}
	WriteInstruction(0x140012ED6, (INT64)CPlayer__pc_UsePotionItem, 0, 0xE9);
	printf(">> CPvPCapSystem: Initialize() (START)\n");
}

int CPvPCapSystem::SearchItem(unsigned int ItemIndex)
{
	for (int i = 0; i<this->PVPCap.size(); i++)
	{
		if (this->PVPCap[i].ItemIndex == ItemIndex)
			return i;
	}
	return -1;
}
void __cdecl CPlayer__pc_UsePotionItem(CPlayer *_this, CPlayer *pTargetPlayer, _STORAGE_POS_INDIV *pItem)
{
	_STORAGE_LIST* pList = NULL;
	_STORAGE_LIST::_db_con *item = 0;
	item = sl_GetPtrFromSerial(&_this->m_Param.m_dbInven, pItem->wItemSerial);

	int Index = g_PVPCapSystem.SearchItem(item->m_wItemIndex);
	if (Index != -1)
	{
		DWORD dwPVP = g_PVPCapSystem.PVPCap[Index].PvPAmount;
		switch (g_PVPCapSystem.PVPCap[Index].PvPType)
		{
		case 0:
			AlterPvPCashBag22(_this, (long double)dwPVP, pm_kill);
			break;
		case 1:
			dev_up_pvp22(_this, (long double)dwPVP);
			break;
		}
		pl_Emb_AlterDurPoint(_this, pItem->byStorageCode, item->m_byStorageIndex, -1, false, false);
		SendMsg_TakeAddResult2(_this, 0, item);
	}
	else{
		UsePotionItemAc(_this, pTargetPlayer, pItem);
	}
}
