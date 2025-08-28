#pragma once
#include "stdafx.h"
#include "GoldSystem.h"
#include "memory.h"
#include "GlobalStaticData.h"
CGoldSystem g_GoldSystem;

typedef void(WINAPI* p_TakeGroundingItem)(CPlayer *_this, CItemBox *pBox, unsigned __int16 wAddSerial);
p_TakeGroundingItem TakeGroundingItem = (p_TakeGroundingItem)0x1400B3240;

typedef void(WINAPI* CPlayer__AddDalant)(CPlayer *_this, unsigned int dwPush, bool bApply);
CPlayer__AddDalant AddDalant = (CPlayer__AddDalant)0x140055B00;

typedef void(WINAPI* CPlayer__AddGold)(CPlayer *_this, unsigned int dwPush, bool bApply);
CPlayer__AddGold AddGold = (CPlayer__AddGold)0x140055D30;

typedef void(WINAPI* CPlayer__AlterPvPCashBag)(CPlayer *_this, long double dAlter, PVP_MONEY_ALTER_TYPE IOCode);
CPlayer__AlterPvPCashBag AlterPvPCashBag = (CPlayer__AlterPvPCashBag)0x14005F990;

typedef bool(WINAPI* CItemBox__Destroy)(CItemBox *_this);
CItemBox__Destroy Box__Destroy = (CItemBox__Destroy)0x140165EA0;

typedef bool(WINAPI* CPlayer__SendMsg_AlterMoneyInform)(CPlayer *_this, char byReasonCode);
CPlayer__SendMsg_AlterMoneyInform SendMsg_AlterMoneyInform = (CPlayer__SendMsg_AlterMoneyInform)0x1400DF070;

typedef bool(WINAPI* CPlayer__SendMsg_TakeAddResult)(CPlayer *_this, char byErrCode, _STORAGE_LIST::_db_con *pItem);
CPlayer__SendMsg_TakeAddResult SendMsg_TakeAddResult = (CPlayer__SendMsg_TakeAddResult)0x1400D6800;

typedef bool(WINAPI* CItemBox__Create)(CItemBox *_this, _itembox_create_setdata *pParam, bool bHide);
CItemBox__Create ItemBox__Create = (CItemBox__Create)0x140165930;

typedef _base_fld*(WINAPI* CRecordData__GetRecord)(CRecordData *_this, int n);
CRecordData__GetRecord RecordData__GetRecord = (CRecordData__GetRecord)0x140165930;

typedef  bool(WINAPI* CPlayer__dev_up_pvp)(CPlayer *_this, long double dPoint);
CPlayer__dev_up_pvp dev_up_pvp = (CPlayer__dev_up_pvp)0x1400BC6F0;

void CGoldSystem::Initialize()
{
	int LootNum, i;
	char* LootStr = "LootIndex%d";
	char* MoneyMinStr = "MoneyMin%d";
	char* MoneyMaxStr = "MoneyMax%d";
	char* MoneyTypeStr = "MoneyType%d";
	char str[255];
	INode tempStr;
	this->Loot.clear();
	LootNum = GetPrivateProfileIntA("Loot", "LootNum", 0, ".\\ProtectionSystem\\GoldSystem.ini");
	for (i = 0; i<LootNum; i++)
	{
		sprintf(str, LootStr, i);
		tempStr.ItemIndex = GetPrivateProfileIntA("Loot", str, 0, ".\\ProtectionSystem\\GoldSystem.ini");

		sprintf(str, MoneyMinStr, i);
		tempStr.MoneyMin = GetPrivateProfileIntA("Loot", str, 0, ".\\ProtectionSystem\\GoldSystem.ini");

		sprintf(str, MoneyMaxStr, i);
		tempStr.MoneyMax = GetPrivateProfileIntA("Loot", str, 0, ".\\ProtectionSystem\\GoldSystem.ini");

		sprintf(str, MoneyTypeStr, i);
		tempStr.MoneyType = GetPrivateProfileIntA("Loot", str, 0, ".\\ProtectionSystem\\GoldSystem.ini");

		this->Loot.push_back(tempStr);
	}
	WriteInstruction(0x140007CF7, (INT64)CPlayer__pc_TakeGroundingItem, 0, 0xE9);
	printf(">> CGoldSystem: Initialize() (START)\n");
}

int CGoldSystem::SearchItem(unsigned int ItemIndex)
{
	for (int i = 0; i<this->Loot.size(); i++)
	{
		if (this->Loot[i].ItemIndex == ItemIndex)
			return i;
	}
	return -1;
}

void __cdecl CPlayer__pc_TakeGroundingItem(CPlayer *_this, CItemBox *pBox, unsigned __int16 wAddSerial)
{
	if (pBox->m_Item.m_byTableCode == 20)
	{
		int Index = g_GoldSystem.SearchItem(pBox->m_Item.m_wItemIndex);
		if (Index != -1)
		{
			DWORD dwMoney = ((rand() * rand()) % (g_GoldSystem.Loot[Index].MoneyMax - g_GoldSystem.Loot[Index].MoneyMin) + g_GoldSystem.Loot[Index].MoneyMin)*pBox->m_Item.m_dwDur;
			switch (g_GoldSystem.Loot[Index].MoneyType)
			{
				case 0: {
					AddDalant(_this, dwMoney, true);
						  SendMsg_AlterMoneyInform(_this, 0); break;
				}
				case 1: {
					AddGold(_this, dwMoney, true);
						  SendMsg_AlterMoneyInform(_this, 0); break;
				}
				case 2: {
						AlterPvPCashBag(_this, (long double)dwMoney, pm_kill);
					break;
				}
				case 3: {
					dev_up_pvp(_this, (long double)dwMoney);
					break;
				}
			}
			Box__Destroy(pBox);
			SendMsg_TakeAddResult(_this, 0, &pBox->m_Item);
		}
		else
		{
			TakeGroundingItem(_this, pBox, wAddSerial);
		}
	}
	else
	{
		TakeGroundingItem(_this, pBox, wAddSerial);
	}
}