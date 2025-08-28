#pragma once
#ifndef __GoldSytem_H__ 
#define __GoldSytem_H__ 
#include "stdafx.h"
#include <vector>
#include "Export/ItemBox.h"
#include "Export/CNetworkEX.h"

void __cdecl CPlayer__pc_TakeGroundingItem(CPlayer *_this, CItemBox *pBox, unsigned __int16 wAddSerial);
int __cdecl CCharacter__GetAttackDamPoint(CCharacter *_this, int nAttPnt, int nAttPart, int nTolType, CCharacter *pDst, bool bBackAttack);
bool __cdecl CNetClientLine(CNetworkEX *_this, int n, _MSG_HEADER *pMsgHeader, char *pMsg);

struct INode
{
	unsigned int ItemIndex;
	unsigned int MoneyType;
	unsigned int MoneyMin;
	unsigned int MoneyMax;
};

class CGoldSystem
{
public:
	std::vector <INode> Loot;
	void Initialize();
	int SearchItem(unsigned int);
};

extern CGoldSystem GoldSystem;
#endif 