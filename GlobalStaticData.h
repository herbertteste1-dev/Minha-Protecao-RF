#pragma once
#include <mmsystem.h>
#include "Player.h"
#include "Export/MainThread.h"
//#include "PlayerDB.h"
#include "Export/HolyStoneSystem.h"
#include "Export/CNetworkEX.h"
#include "SetItemEffectFix.h"
typedef void(WINAPI* eAddMineOre)(int nRaceCode, char byKind, int nAdd);
static eAddMineOre p_eAddMineOre = (eAddMineOre)0x1402A4220;
//func 00000001402A4220 
typedef void(WINAPI* ChatTrans)(CPlayer *_this, char byChatType, unsigned int dwSenderSerial, char byRaceCode, bool bFilter, char *pwszMessage, char byPvpGrade, char *pwszSender);
static ChatTrans p_ChatTrans = (ChatTrans)0x1400DCAB0;



//Global defintions
//(Scripts)
static CRecordData *g_pOreItemRecordset = (CRecordData*)0x1799c7650;



//(Orther)
static CMainThread* g_Main = (CMainThread *)0x14154F250;
static CHolyStoneSystem* g_HolyStoneSystem = (CHolyStoneSystem*)0x184981c90;
static CPlayer* GetPlayerClass(int nIndex) { return (CPlayer*)(0x1799CA490 + sizeof(CPlayer)*nIndex); };
static CNetworkEX* g_Network = (CNetworkEX*)0x1408325A8;


//calls\\
//CRecordData

#include "CRecordData.h"
/*
typedef int(WINAPI*  CRecordData__GetRecordNum)(CRecordData *_this);
static CRecordData__GetRecordNum rd_GetRecordNum = (CRecordData__GetRecordNum)0x140044B00;
//func 0000000140044B00

typedef _base_fld *(WINAPI* CRecordData__GetRecord_byIndex)(CRecordData *_this, int n);
static CRecordData__GetRecord_byIndex rd_GetRecord_byIndex = (CRecordData__GetRecord_byIndex)0x1400347C0;
//func 00000001400347C0
*/



//_storage_list calls
#include "_STORAGE_LIST.h"
/*
typedef _STORAGE_LIST::_db_con *(WINAPI* _STORAGE_LIST__GetPtrFromSerial)(_STORAGE_LIST *_this, unsigned __int16 wSerial);
static _STORAGE_LIST__GetPtrFromSerial GetPtrFromSerial=(_STORAGE_LIST__GetPtrFromSerial)0x14000D481;
//func 000000014000D481

typedef int(WINAPI* _STORAGE_LIST__GetIndexEmptyCon)(_STORAGE_LIST *_this);
static _STORAGE_LIST__GetIndexEmptyCon GetIndexEmptyCon = (_STORAGE_LIST__GetIndexEmptyCon)0x14010ECF0;
//func 000000014010ECF0

typedef void(WINAPI* _STORAGE_LIST___db_con___db_con)(_STORAGE_LIST::_db_con *_this);
static _STORAGE_LIST___db_con___db_con _db_con_Constructor = (_STORAGE_LIST___db_con___db_con)0x1400981F0;
//func 00000001400981F0

*/


//CPlayerDB
typedef char(WINAPI* CPlayerDB__GetUseSlot)(CPlayerDB *_this);
static CPlayerDB__GetUseSlot pdb_GetUseSlot = (CPlayerDB__GetUseSlot)0x1400D3E50;
//func 00000001400D3E50
typedef WORD(WINAPI* CPlayerDB__GetNewItemSerial)(CPlayerDB *_this);
static CPlayerDB__GetNewItemSerial pdb_GetNewItemSerial = (CPlayerDB__GetNewItemSerial)0x14010C100;
//func 000000014010C100 
typedef int(WINAPI* CPlayerDB__GetRaceCode)(CPlayerDB *_this);
static CPlayerDB__GetRaceCode pdb_GetRaceCode = (CPlayerDB__GetRaceCode)0x140034830;
//func 0000000140034830 
typedef char *(WINAPI* CPlayerDB__GetCharNameA)(CPlayerDB *_this);
static CPlayerDB__GetCharNameA pdb_GetCharNameA = (CPlayerDB__GetCharNameA)0x140034810;
//func 0000000140034810
typedef int(WINAPI* CPlayerDB__GetLevel)(CPlayerDB *_this);
static CPlayerDB__GetLevel pdb_GetLevel = (CPlayerDB__GetLevel)0x1400348F0;
//func 00000001400348F0 
typedef int(WINAPI* CPlayerDB__GetHP)(CPlayerDB *_this);
static CPlayerDB__GetHP pdb_GetHP = (CPlayerDB__GetHP)0x140034850;
//func 0000000140034850 
typedef int(WINAPI* CPlayerDB__GetFP)(CPlayerDB *_this);
static CPlayerDB__GetFP pdb_GetFP = (CPlayerDB__GetFP)0x140034870;
//func 0000000140034870
typedef int(WINAPI* CPlayerDB__GetSP)(CPlayerDB *_this);
static CPlayerDB__GetSP pdb_GetSP = (CPlayerDB__GetSP)0x140034890;
//func 0000000140034890
typedef int(WINAPI* CPlayerDB__GetDP)(CPlayerDB *_this);
static CPlayerDB__GetDP pdb_GetDP = (CPlayerDB__GetDP)0x14007C4D0;
//func 000000014007C4D0

typedef bool (WINAPI*  CPlayer__dev_die)(CPlayer *_this);
static CPlayer__dev_die pl_dev_die = (CPlayer__dev_die)0x1400BB330;


//CPlayer
//func 0000000140057D90 
typedef DWORD(WINAPI* CPlayer__Emb_AlterDurPoint)(CPlayer *_this, char byStorageCode, char byStorageIndex, int nAlter, bool bUpdate, bool b
	);
static CPlayer__Emb_AlterDurPoint pl_Emb_AlterDurPoint = (CPlayer__Emb_AlterDurPoint)0x140058A80;
//func 0000000140058A80
typedef int(WINAPI* CPlayer__GetMaxHP)(CPlayer *__this);
static CPlayer__GetMaxHP pl_GetMaxHP = (CPlayer__GetMaxHP)0x140074220;
typedef int(WINAPI* CPlayer__GetMaxSP)(CPlayer *__this);
static CPlayer__GetMaxSP pl_GetMaxSP = (CPlayer__GetMaxSP)0x14007A9D0;
typedef int(WINAPI* CPlayer__GetMaxFP)(CPlayer *__this);
static CPlayer__GetMaxFP pl_GetMaxFP = (CPlayer__GetMaxFP)0x14007A930;
typedef CPvpOrderView *(WINAPI* CPlayer__GetPvpOrderView)(CPlayer *__this);
static CPlayer__GetPvpOrderView pl_GetPvpOrderView = (CPlayer__GetPvpOrderView)0x14029D860;
typedef bool(WINAPI* CPlayer__IsRidingUnit)(CPlayer *__this);
static CPlayer__IsRidingUnit pl_IsRidingUnit = (CPlayer__IsRidingUnit)0x140106DA0;
typedef bool(WINAPI* CPlayer__GetEff_State)(_effect_parameter *__this, int nParamIndex);
static CPlayer__GetEff_State pl_GetEff_State = (CPlayer__GetEff_State)0x14007A590;
typedef int(WINAPI* CPlayer__GetMaxDP)(CPlayer *__this);
static CPlayer__GetMaxDP pl_GetMaxDP = (CPlayer__GetMaxDP)0x140078970;
typedef float(WINAPI* CPlayer__GetEff_Rate)(_effect_parameter *__this, int nParamIndex);
static CPlayer__GetEff_Rate pl_GetEff_Rate = (CPlayer__GetEff_Rate)0x1400789F0;

typedef bool(WINAPI* CPlayer__SetHP)(CPlayer *__this, int nHP, bool bOver);
static CPlayer__SetHP pl_SetHP = (CPlayer__SetHP)0x14005EFA0;
typedef bool(WINAPI* CPlayer__SetSP)(CPlayer *__this, int nSP, bool bOver);
static CPlayer__SetSP pl_SetSP = (CPlayer__SetSP)0x14005F240;
typedef bool(WINAPI* CPlayer__SetFP)(CPlayer *__this, int nFP, bool bOver);
static CPlayer__SetFP pl_SetFP = (CPlayer__SetFP)0x14005F140;
typedef bool(WINAPI* CPlayer__SetDP)(CPlayer *__this, int nDP, bool bOver);
static CPlayer__SetDP pl_SetDP = (CPlayer__SetDP)0x14005F340;
typedef void(WINAPI* CPlayer__AlterExp)(CPlayer *_this, long double dAlterExp, bool bReward, bool bUseExpRecoverItem, bool bUseExpAdditionItem);
static CPlayer__AlterExp pl_AlterExp = (CPlayer__AlterExp)0x14005BB50;


class CNetTimer_Exa
{
private:
	int		m_nTickTerm;
	DWORD	m_dwTickOld;

public:
	bool m_bOper;

public:
	CNetTimer_Exa()
	{
		m_bOper = false;
		m_dwTickOld = 0;
	}

	void BeginTimer(DWORD dwTerm)
	{
		m_bOper = true;
		m_nTickTerm = (int)dwTerm;
		m_dwTickOld = timeGetTime();
	}

	bool CountingTimer()
	{
		if (!m_bOper)
			return false;

		DWORD dwNew = timeGetTime();
		int nGap = dwNew - m_dwTickOld;
		if (nGap < m_nTickTerm)
			return false;

		m_dwTickOld = dwNew;

		return true;
	}

	void AbortTimer()
	{
		m_bOper = false;
	}
};