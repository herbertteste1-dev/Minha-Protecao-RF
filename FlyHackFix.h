#pragma once
#ifndef __MoveSytem_H__ 
#define __MoveSytem_H__ 
#include "stdafx.h"
#include "Player.h"
#include "GlobalStaticData.h"
void __cdecl pc_MoveNext(CPlayer *_this, char byMoveType, float *pfCur, float *pfTar, char byDirect);
float __cdecl CPlayer__GetMoveSpeed2(CPlayer * _this);
struct _dummy_pos
{
	struct _xyz
	{
		float m_fX;
		float m_fY;
		float m_fZ;
	};
	bool m_bStarted;
	bool m_bPaused;
	int m_nCnt;
	float fDmSze;
	float fConst;
	char c_strDummy[50];
	_xyz m_pos[20];
};

enum{ IniSpd, InitSpd };
class CMoveSystem :public CNetTimer_Exa
{
public:
	CMoveSystem()
	{
		this->BeginTimer(1000);
		TimerIni[IniSpd].BeginTimer(1000);
	}
	~CMoveSystem()
	{
	}
	void Init();
	void Memory();
	void IniFiles();
	CNetTimer_Exa TimerIni[InitSpd];

public:
	DWORD m_dwMoveCheckTime;
	BYTE m_cIter;
	float m_fCumError;
	DWORD m_dwLastAttTime;
	BYTE m_cLastType;
	int m_nPingWarning;
};

#endif 