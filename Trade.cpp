#pragma once
#include "stdafx.h"
#include "Trade.h"
#include "memory.h"
#include "GlobalStaticData.h"

typedef bool(WINAPI* ItemAdd)(CUserDB *_this, char storage, char slot, _STORAGE_LIST::_db_con *pItem, bool bUpdate);
ItemAdd p_ItemAdd = (ItemAdd)0x140114350;

void CTrade::Initialize()
{
	WriteMemoryBYTE(0x140057E78, 0xFE);
	WriteInstruction(0x1400067AD, (INT64)CUserDB__Update_ItemAdd, 0, 0xE9);
	printf(">> CTradeFix: Initialize() (START)\n");
}


bool __cdecl CUserDB__Update_ItemAdd(CUserDB *_this, char storage, char slot, _STORAGE_LIST::_db_con *pItem, bool bUpdate){
	if (slot == 255){
		return true;
	}
	else { return p_ItemAdd(_this, storage, slot, pItem, bUpdate); }

}