#pragma once
#include "stdafx.h"
#include "Vote.h"
#include "memory.h"

typedef int(WINAPI* Vote)(Voter *_this, CPlayer *pOne, char *pdata);
Vote p_Vote = (Vote)0x1402BEFD0;

typedef CPvpOrderView *(WINAPI* CPlayer__GetPvpOrderViewV)(CPlayer *__this);
CPlayer__GetPvpOrderViewV GetPvpOrderViewV = (CPlayer__GetPvpOrderViewV)0x14029D860;

int __cdecl Voter__Doit(Voter *_this, Cmd eCmd, CPlayer *pOne, char *pdata);
typedef int(WINAPI* p_doit)(Voter *_this, Cmd eCmd, CPlayer *pOne, char *pdata);
p_doit doit = (p_doit)0x1402BEA50;

int Lvl;
long double PvpPoint;
long double PvpCash;
int TotalPlayMin;

void CVoteSystem::Initialize()
{
	Lvl = GetPrivateProfileIntA("VoteSystem", "Lvl", 1, ".\\ProtectionSystem\\VoteSystem.ini");
	PvpPoint = (long double)GetPrivateProfileIntA("VoteSystem", "PvpPoint", 0, ".\\ProtectionSystem\\VoteSystem.ini");
	PvpCash = (long double)GetPrivateProfileIntA("VoteSystem", "PvpCash", 0, ".\\ProtectionSystem\\VoteSystem.ini");
	TotalPlayMin = GetPrivateProfileIntA("VoteSystem", "TotalPlayMin", 0, ".\\ProtectionSystem\\VoteSystem.ini");
	WriteInstruction(0x14000D73D, (INT64)Voter__Doit, 0, 0xE9);
	printf(">> CVoteSystem: Initialize() (START)\n");
}


int __cdecl Voter___Vote(Voter *_this, CPlayer *pOne, char *pdata){

	CPlayer *pPlayer = (CPlayer *)pOne;
	CPvpOrderView * Pvp = GetPvpOrderViewV(pPlayer);
	char tmp1[255];
	char tmp2[255];
	char tmp3[255];
	char tmp4[255];
	itoa(pPlayer->m_Param.m_dbChar.m_byLevel, tmp1, 10);
	sprintf(tmp2, "%Lf", Pvp->m_dPvpPoint >= PvpPoint);
	sprintf(tmp3, "%Lf", Pvp->m_dPvpPoint >= PvpCash);
	itoa(pOne->m_pUserDB->m_AvatorData.dbAvator.m_dwTotalPlayMin >= TotalPlayMin, tmp4, 10);
	if (pPlayer->m_Param.m_dbChar.m_byLevel >= Lvl&&Pvp->m_dPvpPoint >= PvpPoint&&Pvp->m_dPvpCash >= PvpCash&&
		pOne->m_pUserDB->m_AvatorData.dbAvator.m_dwTotalPlayMin >= TotalPlayMin)
	{
		return 	p_Vote(_this, pOne, pdata);
	}
	return 10;
}

int __cdecl Voter__Doit(Voter *_this, Cmd eCmd, CPlayer *pOne, char *pdata){
	if (eCmd == _eVote){
		CPvpOrderView * Pvp = GetPvpOrderViewV(pOne);
		char tmp1[255];
		char tmp2[255];
		char tmp3[255];
		char tmp4[255];
		itoa(pOne->m_Param.m_dbChar.m_byLevel, tmp1, 10);
		sprintf(tmp2, "%Lf", Pvp->m_dPvpPoint >= PvpPoint);
		sprintf(tmp3, "%Lf", Pvp->m_dPvpPoint >= PvpCash);
		itoa(pOne->m_pUserDB->m_AvatorData.dbAvator.m_dwTotalPlayMin >= TotalPlayMin, tmp4, 10);
	}
	return doit(_this, eCmd, pOne, pdata);
}