#pragma once
#ifndef __Trade_H__ 
#define __Trade_H__ 
#include "stdafx.h"
#include "Player.h"

bool __cdecl CUserDB__Update_ItemAdd(CUserDB *_this, char storage, char slot, _STORAGE_LIST::_db_con *pItem, bool bUpdate);
class CTrade
{
public:
	void Initialize();
};
#endif 