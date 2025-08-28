#pragma once
#include "stdafx.h"
#include "Vote.h"
#include "Trade.h"
#include "PremFix.h"
#include "AspdFix.h"
#include "protect.h"
#include "NPCBuffer.h"
#include "GoldSystem.h"
#include "ChatSystem.h"
#include "ChatHelper.h"
#include "FlyHackFix.h"
#include "TrapTurret.h"
#include "LootSystem.h"
#include "ElementsFix.h"
#include "AccurasyFix.h"
#include "CharCreation.h"
#include "ArchonSystem.h"
#include "AnimusSystem.h"
#include "PvPCapSystem.h"
#include "EnchantSystem.h"
#include "DefenceSystem.h"
#include "ConsoleSystem.h"
#include "AuthoritySystem.h"
#include "SetItemEffectFix.h"
using namespace std;

class CMain
{
	public:
		CTrade *Trade;
		CPremFix *PremFix;
		CAspdFix *AspdFix;
		CVoteSystem *VoteSystem;
		CMoveSystem *MoveSystem;
		CTrapTurret *TrapTurret;
		CLootSystem *LootSystem;
		CElementsFix *ElementsFix;
		CAccurasyFix *AccurasyFix;
		CCharCreation *CharCreation;
		CArchonSystem *ArchonSystem;
		CAnimusSystem *AnimusSystem;
		CConsoleSystem *ConsoleSystem;
		CAuthoritySystem *AuthoritySystem;
		CSetItemEffectFix *SetItemEffectFix;
		CMain();
		void Initialize();
	private:
};
