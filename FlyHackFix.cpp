#pragma once
#include "stdafx.h"
#include "FlyHackFix.h"
#include "memory.h"
#include "GlobalStaticData.h"
#include "Memory.h"
#include "Export/Structure.h"
#include <winbase.h>

typedef _base_fld*(WINAPIV* CRecordData__GetRecord)(CRecordData *_this, int n);
CRecordData__GetRecord p_CRecordData__GetRecord2 = (CRecordData__GetRecord)0x1400347C0;

//void __cdecl pc_MoveNext(CPlayer *this, char byMoveType, float *pfCur, float *pfTar, char byDirect);
typedef void(WINAPI* Ori_pc_MoveNext)(CPlayer *_this, char byMoveType, float *pfCur, float *pfTar, char byDirect);
Ori_pc_MoveNext p_Ori_pc_MoveNext = (Ori_pc_MoveNext)0x1400C6230;

void __cdecl pc_MoveStop(CPlayer *_this, float *pfCur);
typedef void(WINAPI * Ori_pc_MoveStop)(CPlayer *_this, float *pfCur);
Ori_pc_MoveStop p_Ori_pc_MoveStop = (Ori_pc_MoveStop)0x1400C6AB0;

void __cdecl pc_RealMove(CPlayer *_this, float *pfCur);
typedef void(WINAPI * Ori_pc_RealMove)(CPlayer *_this, float *pfCur);
Ori_pc_RealMove p_Ori_pc_RealMove = (Ori_pc_RealMove)0x1400C6820;

typedef void(WINAPI* Ori_Move)(CCharacter *_this, float fSpeed);
Ori_Move p_Ori_Move = (Ori_Move)0x140172C50;

typedef float (WINAPI *CPlayer__GetMoveSpeed)(CPlayer *_this);
CPlayer__GetMoveSpeed GetMoveSpeed1 = (CPlayer__GetMoveSpeed)0x1400107A8;

typedef int(WINAPIV * CBsp__CanYouGoThere)(void * bsp, float * const, float * const, float(*)[3]);
CBsp__CanYouGoThere p_CBsp__CanYouGoThere = (CBsp__CanYouGoThere)0x1404E7580;

typedef int(WINAPIV * CLevel__GetNextYposForServerFar)(void * level, float * const, float * const, float *);
CLevel__GetNextYposForServerFar p_CLevel__GetNextYposForServerFar = (CLevel__GetNextYposForServerFar)0x1404E1B00;

typedef int(WINAPIV * CLevel__GetNextYposFarProgress)(void * level, float * const, float * const, float *);
CLevel__GetNextYposFarProgress p_CLevel__GetNextYposFarProgress = (CLevel__GetNextYposFarProgress)0x1404E15B0;

typedef unsigned long (WINAPIV * Ori_CBsp__GetPathFind)(void * bsp, float * const, float * const, float(*const)[3], unsigned long *, int);
Ori_CBsp__GetPathFind p_Ori_CBsp__GetPathFind = (Ori_CBsp__GetPathFind)0x14050E210;

typedef float Vector3f[3];

float MOVE_DIFF_MAX = 0.0f;
float DefaultPlayerSpeed = 14.0f;
float MaxMoveDiff = 100.0f;
float MaxSpeedDiff = 0.0011f;
int killplayer;
CMoveSystem GuardService[2532];

void CMoveSystem::Init()
{
	Memory();
	IniFiles();
}

void CMoveSystem::Memory()
{
	int acfh = 0;
	acfh = (BOOL)GetPrivateProfileIntA("Modules", "MoveSystem", 0, ".\\ProtectionSystem\\ModulesManagement.ini");
	killplayer = GetPrivateProfileIntA("MoveSystem", "killCheater", 1, ".\\ProtectionSystem\\MoveSystem.ini");
	if (acfh == 1)
	{
		WriteInstruction(0x14000782E, (INT64)pc_MoveNext, 0, 0xE9);
		WriteInstruction(0x14000EF9D, (INT64)pc_MoveStop, 0, 0xE9);
		WriteInstruction(0x140003779, (INT64)pc_RealMove, 0, 0xE9);
		printf(">> CMoveSystem: Initialize() (START)\n");
	}	
}
void CMoveSystem::IniFiles()
{
	if (TimerIni[IniSpd].CountingTimer())
	{
		char m_move[32];
		char m_speed[32];
		GetPrivateProfileStringA("MoveSystem", "MaxMove", "100.0f", m_move, sizeof(m_move)-1, ".\\ProtectionSystem\\MoveSystem.ini");
		GetPrivateProfileStringA("MoveSystem", "MaxSpeed", "0.0011f", m_speed, sizeof(m_speed)-1, ".\\ProtectionSystem\\MoveSystem.ini");
		if (MaxMoveDiff != (float)atof(m_move))
			MaxMoveDiff = (float)atof(m_move);
		if (MaxSpeedDiff != (float)atof(m_speed))
			MaxSpeedDiff = (float)atof(m_speed);
	}
}

float __cdecl CPlayer__GetMoveSpeed2(CPlayer * _this)
{
	CCharacter *p_Char = (CCharacter*)_this;

	float m_fAvatarSpeed = 0;
	if (_this->IsRidingUnit())
	{
		_UnitFrame_fld* pFrameFld = (_UnitFrame_fld*)p_CRecordData__GetRecord2(&g_Main->m_tblUnitFrame, _this->m_pUsingUnit->byFrame);
		m_fAvatarSpeed = pFrameFld->m_fMoveRate_Seed;
		switch (_this->m_byMoveType)
		{
		case 0:
		{
				  for (int i = 0; i < 6; i++)
				  {
					  _UnitPart_fld * pPartFld = (_UnitPart_fld*)p_CRecordData__GetRecord2(&g_Main->m_tblUnitPart[i], _this->m_pUsingUnit->byPart[i]);
					  m_fAvatarSpeed += pPartFld->m_fMoveSpdRev;
				  }
		}break;
		case 1:
		{
				  _UnitPart_fld* pPartFld = (_UnitPart_fld*)p_CRecordData__GetRecord2(&g_Main->m_tblUnitPart[5], _this->m_pUsingUnit->byPart[5]);
				  m_fAvatarSpeed += pPartFld->m_fBstSpd;
		}break;
		}
	}
	else
	{
		switch (_this->m_byMoveType)
		{
		case 0:
		{
				  _player_fld * pPlayerFld = (_player_fld*)p_CRecordData__GetRecord2(&g_Main->m_tblPlayer, _this->m_Param.m_dbChar.m_byRaceSexCode);
				  m_fAvatarSpeed += pPlayerFld->m_fMoveWalkRate;
				  m_fAvatarSpeed += p_Char->m_EP.GetEffPlus(20);
		}break;
		case 1:
		{
				  _player_fld * pPlayerFld = (_player_fld*)p_CRecordData__GetRecord2(&g_Main->m_tblPlayer, _this->m_Param.m_dbChar.m_byRaceSexCode);
				  m_fAvatarSpeed += pPlayerFld->m_fMoveRunRate;
				  m_fAvatarSpeed += p_Char->m_EP.GetEffPlus(20);
		}break;
		case 2:
		{
				  _player_fld * pPlayerFld = (_player_fld*)p_CRecordData__GetRecord2(&g_Main->m_tblPlayer, _this->m_Param.m_dbChar.m_byRaceSexCode);
				  m_fAvatarSpeed += pPlayerFld->m_fMoveRunRate;
				  _CloakItem_fld * pCloackFld = (_CloakItem_fld*)p_CRecordData__GetRecord2(&g_Main->m_tblItemData[7], _this->m_Param.m_dbEquip.m_List[7].m_wItemIndex);
				  m_fAvatarSpeed += pCloackFld->m_fBoosterSpeed;//Cape
				  m_fAvatarSpeed += 100;
		}break;
		}
	}
	return m_fAvatarSpeed;
}
bool __cdecl IsMoveValid(CPlayer * _this, float * pfCur, BYTE byType)
{
	CCharacter *p_Char = (CCharacter*)_this;
	CGameObject *p_Object = (CGameObject*)_this;
	CMainThread *g_Main = (CMainThread *)0x14154F250;

	float m_fCurOld[3];
	float m_fOldOld[3];

	memcpy(m_fCurOld, p_Object->m_fCurPos, sizeof(float)* 3);
	memcpy(m_fOldOld, p_Object->m_fOldPos, sizeof(float)* 3);

	if ((byType == 0) && !_this->m_bMove)
	{
		memcpy(pfCur, m_fCurOld, sizeof(float)* 3);
		return false;
	}
	if ((byType == 2) && !_this->m_bMove)
	{
		memcpy(pfCur, m_fCurOld, sizeof(float)* 3);
		return false;
	}

	DWORD m_dwCurrentTime, dwTimeDiff;
	m_dwCurrentTime = timeGetTime();
	float m_fAvatarSpeed = CPlayer__GetMoveSpeed2(_this);
	char strSend[256];
	char * strSendTmp;
	BYTE byErrorType;

	bool bMoveHack = false;
	dwTimeDiff = m_dwCurrentTime - GuardService[_this->m_id.wIndex].m_dwMoveCheckTime;
	float fGoodDist = dwTimeDiff * m_fAvatarSpeed * DefaultPlayerSpeed * MaxSpeedDiff + 15;
	float fEqualDist = dwTimeDiff * m_fAvatarSpeed * DefaultPlayerSpeed * MaxSpeedDiff + 15;
	float fDistF = sqrt(pow(m_fCurOld[0] - pfCur[0], 2) + pow(m_fCurOld[2] - pfCur[2], 2));

	if (!_this->m_bMove && (byType == 1))
	{
		if (fDistF > MaxMoveDiff)
		{
			bMoveHack = true;
			byErrorType = 0;
		}
	}
	else
	{
		if (dwTimeDiff > 10000)
		{
			bMoveHack = true;
			byErrorType = 1;
		}
		else
		{
			if (dwTimeDiff > 1000)
			{
				GuardService[_this->m_id.wIndex].m_nPingWarning++;
			}
			float fResult = fDistF - fGoodDist;
			if (fResult > 0)
				GuardService[_this->m_id.wIndex].m_fCumError += fResult;
			if (GuardService[_this->m_id.wIndex].m_fCumError > fEqualDist || GuardService[_this->m_id.wIndex].m_nPingWarning > 2)
			{
				bMoveHack = true;
				byErrorType = 2;
			}
			else
			{
				GuardService[_this->m_id.wIndex].m_cIter++;
				if (byType == 0 || GuardService[_this->m_id.wIndex].m_cIter == 5)
				{
					GuardService[_this->m_id.wIndex].m_fCumError = 0;
					GuardService[_this->m_id.wIndex].m_cIter = 0;
					GuardService[_this->m_id.wIndex].m_nPingWarning = 0;
				}
			}
		}
	}

	if (!bMoveHack)
	{
		Vector3f fNewPos;
		pfCur[1] = m_fCurOld[1];

		if (!p_CBsp__CanYouGoThere(p_Object->m_pCurMap->m_Level.mBsp, m_fCurOld, pfCur, &fNewPos))
		{
			float m_MovePos[16][3];
			DWORD cnt = 0;
			if (p_Ori_CBsp__GetPathFind(p_Object->m_pCurMap->m_Level.mBsp, m_fCurOld, pfCur, (Vector3f*)m_MovePos, &cnt, 15) != 1 || cnt < 2)
			{
				p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, _this->m_Param.m_dbChar.m_byRaceSexCode, false, "Попытка пройти сквозь стену", _this->m_Param.m_byPvPGrade, "RW Guard 2232");
				return false;
			}
			memcpy(pfCur, m_MovePos[cnt - 1], sizeof(float)* 3);
		}

		if (!p_CLevel__GetNextYposForServerFar(&p_Object->m_pCurMap->m_Level, m_fCurOld, pfCur, &pfCur[1]))
		{
			if (!p_CLevel__GetNextYposFarProgress(&p_Object->m_pCurMap->m_Level, m_fCurOld, pfCur, &pfCur[1]))
			{
				p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, _this->m_Param.m_dbChar.m_byRaceSexCode, false, "Не удалось оценить высоту позиции. Откатываю", _this->m_Param.m_byPvPGrade, "RW Guard 2232");
				return false;
			}
			if (((CMapData *)_this->m_pCurMap)->m_nMapIndex != 15){
				p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, _this->m_Param.m_dbChar.m_byRaceSexCode, false, "Не удалось оценить высоту позиции. Откатываю", _this->m_Param.m_byPvPGrade, "RW Guard 2232");
				pl_dev_die(_this);
			}
		}
		GuardService[_this->m_id.wIndex].m_dwMoveCheckTime = m_dwCurrentTime;
		return true;
	}
	else
	{
		switch (byErrorType)
		{
		case 0:
			strSendTmp = "Абсолютная погрешность превышена %.2f > %.2f . Откатываю";
			sprintf_s(strSend, strSendTmp, fDistF, MaxMoveDiff);
			p_Ori_pc_MoveStop(_this, m_fCurOld);
			break;
		case 1:
			strSendTmp = "Слишком высокий пинг %d . Откатываю";
			sprintf_s(strSend, strSendTmp, dwTimeDiff);
			p_Ori_pc_MoveStop(_this, m_fCurOld);
			break;
		case 2:
			strSendTmp = "Накопленная погрешность %.2f > %.2f. Порог пинга %d . Откатываю";
			sprintf_s(strSend, strSendTmp, GuardService[_this->m_id.wIndex].m_fCumError, fEqualDist, GuardService[_this->m_id.wIndex].m_nPingWarning);
			p_Ori_pc_MoveStop(_this, m_fCurOld);
			if (killplayer == 1){
				if (_this->m_byMoveType != 2) {
					pl_dev_die(_this);
				} else {
					p_Ori_pc_MoveStop(_this, m_fCurOld); 
				}
			}
			break;
		}
		GuardService[_this->m_id.wIndex].m_fCumError = 0;
		GuardService[_this->m_id.wIndex].m_cIter = 0;
		GuardService[_this->m_id.wIndex].m_nPingWarning = 0;
		//p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, _this->m_Param.m_dbChar.m_byRaceSexCode, false, strSend, _this->m_Param.m_byPvPGrade, "RW Guard 2232");
		return false;
	}
}
void __cdecl pc_MoveStop(CPlayer *_this, float *pfCur)
{
	//if (_this->m_byUserDgr < 2 && _this->m_bySubDgr < 2)
	//{
		if (!IsMoveValid(_this, pfCur, 0))
		{
			CCharacter *p_Char = (CCharacter*)_this;
			p_Ori_pc_MoveStop(_this, p_Char->m_fCurPos);
			return;
		}
		p_Ori_pc_MoveStop(_this, pfCur);
	//}
	//else
	//	p_Ori_pc_MoveStop(_this, pfCur);
}
void __cdecl pc_RealMove(CPlayer *_this, float *pfCur)
{
	//if (_this->m_byUserDgr < 2 && _this->m_bySubDgr < 2)
	//{
		if (!IsMoveValid(_this, pfCur, 2))
		{
			CCharacter *p_Char = (CCharacter*)_this;
			p_Ori_pc_MoveStop(_this, p_Char->m_fCurPos);
			return;
		} else {
			p_Ori_pc_RealMove(_this, pfCur);
		}
	//}
	//else
	//	p_Ori_pc_RealMove(_this, pfCur);
}

void __cdecl pc_MoveNext(CPlayer *_this, char byMoveType, float *pfCur, float *pfTar, char byDirect)
{
	//if (_this->m_byUserDgr < 2 && _this->m_bySubDgr < 2)
	//{
		if (IsMoveValid(_this,pfCur, 1))
		{
			p_Ori_pc_MoveNext(_this, byMoveType, pfCur, pfTar, byDirect);
		}
	//}
	//else { p_Ori_pc_MoveNext(_this, byMoveType, pfCur, pfTar, byDirect); }
};