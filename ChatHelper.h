#pragma once
#include "Player.h"
class CChatHelper
{
public:
	void ADDItems(CPlayer *_this, CPlayer *remoute, char *ItemID, int Num, unsigned int m_dwLv);
	void AddMoney(CPlayer *_this, CPlayer *remoute, int moneyType, unsigned int dwPush);
	void killPlayer(CPlayer *_this, CPlayer *remoute);
};
extern CChatHelper ChatHelper;