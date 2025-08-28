#pragma once
#include "stdafx.h"
#include <vector>
#include "Player.h"

void __cdecl CPlayer__pc_UsePotionItem(CPlayer *_this, CPlayer *pTargetPlayer, _STORAGE_POS_INDIV *pItem);

struct PVPStr
{
	unsigned int ItemIndex;
	unsigned int PvPAmount;
	unsigned int PvPType;
};

class CPvPCapSystem
{
public:
	std::vector <PVPStr> PVPCap;
	void Initialize();
	int SearchItem(unsigned int);
};
extern CPvPCapSystem PvPCapSystem;
