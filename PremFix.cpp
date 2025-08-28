#pragma once
#include "StdAfx.h"
#include "PremFix.h"
#include "Memory.h"
#include "Export\CNetworkEX.h"
#include "GlobalStaticData.h"

typedef bool(WINAPIV *CPcBangFavor__PcBangGiveItem)(CPcBangFavor *_this, CPlayer *pOne, unsigned int dwRecIndex, char *bySeletItemIndex, int nSelectCount);
CPcBangFavor__PcBangGiveItem PcBangGiveItem = (CPcBangFavor__PcBangGiveItem)0x14040BFF0;

typedef bool(WINAPIV *CPlayer__IsApplyPcbangPrimium)(CPlayer *_this);
CPlayer__IsApplyPcbangPrimium IsApplyPcbangPrimium = (CPlayer__IsApplyPcbangPrimium)0x140067D00;

void CPremFix::Initialize()
{
	Memory();
}
void CPremFix::Memory()
{
	WriteInstruction(0x140011A4A, (INT64)CPcBangGiveItem, 0, 0xE9);
	printf(">> CPremFix: Initialize() (START)\n");
}

bool __cdecl CPcBangGiveItem(CPcBangFavor *_this, CPlayer *pOne, unsigned int dwRecIndex, char *bySeletItemIndex, int nSelectCount)
{
	char ChatData[255];
	if (IsApplyPcbangPrimium(pOne)){
		PcBangGiveItem(_this, pOne, dwRecIndex, bySeletItemIndex, nSelectCount);
		return true;
	} else {
		sprintf(ChatData, "CHEATER: Вы не имеете премиум аккаунта(You do not have a premium account)");
		p_ChatTrans(pOne, 2, pOne->m_Param.m_dbChar.m_dwSerial, pOne->m_Param.m_dbChar.m_byRaceSexCode, false, ChatData, pOne->m_Param.m_byPvPGrade, "RW Guard 2232");
		return false;
	}
}