#pragma once
#include "stdafx.h"
#include <vector>
#include "Player.h"

using namespace std;

class CChatSystem
{
public:
	struct Slovo{ std::string Word; };
	unsigned int WordNum;
	std::vector<Slovo> RestrictedWords;

	void ReadWords(FILE* txt);
	void CheckStr(char *str);
	void Initialize();
	void LogCreate();
};

extern CChatSystem ChatSystem;
void __cdecl ChatAllRequest(CPlayer *_this, char *Chat);
void __cdecl ChatCircleRequest(CPlayer *_this, char *Chat);
void __cdecl ChatFarRequest(CPlayer *_this, char *Name, char *Chat);
void __cdecl SetGreetingmsg_GUILD(CGuild *_this, char *Chat);
void __cdecl ChatGuildEstSenRequest(CPlayer *_this, char *Chat);
void __cdecl ChatGuildRequest(CPlayer *_this, unsigned int dwDstSerial, char *Chat);
void __cdecl ChatMapRequest(CPlayer *_this, char *Chat);
void __cdecl ChatMgrWhisperRequest(CPlayer *_this, char *Chat);
void __cdecl ChatPartyRequest(CPlayer *_this, char *Chat);
void __cdecl ChatRaceBossCryRequest(CPlayer *_this, char *Chat);
void __cdecl ChatRaceBossRequest(CPlayer *_this, char *Chat);
void __cdecl ChatRaceRequest(CPlayer *_this, char *Chat);
void __cdecl ChatTradeRequest(CPlayer *_this, char bySubType, char *Chat);
bool __cdecl EnterPlayer(CDarkHole *_this, CPlayer *pEnter, CMapData *pOldMap, unsigned __int16 wOldLayer, float *fOldPos, bool bReconnect);