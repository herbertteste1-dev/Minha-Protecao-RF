#include "StdAfx.h"
#include "ChatHelper.h"
#include "Memory.h"
#include "GlobalStaticData.h"

CChatHelper g_ChatHelper;


typedef void (WINAPI *ct_SetPatriarchGroup)(CPlayer *_this);
ct_SetPatriarchGroup Give_Patriarh = (ct_SetPatriarchGroup)0x1402952F0;

typedef bool (WINAPI *CPlayer__mgr_make_system_tower)(CPlayer *_this, char *pszTowerCode);
CPlayer__mgr_make_system_tower make_system_tower = (CPlayer__mgr_make_system_tower)0x1400BE750;

typedef bool (WINAPI *CPlayer__mgr_recall_mon)(CPlayer *_this, char *pszMonCode, int nCreateNum);
CPlayer__mgr_recall_mon recall_mon = (CPlayer__mgr_recall_mon)0x1400BA760;

typedef _STORAGE_LIST::_db_con *(WINAPI* CPlayer__Emb_AddStorage)(CPlayer *_this, char byStorageCode, _STORAGE_LIST::_storage_con *pCon, bool bEquipChange, bool bAdd);
static CPlayer__Emb_AddStorage pl_Emb_AddStorage = (CPlayer__Emb_AddStorage)0x140057D90;

typedef bool(WINAPI* CPlayer__SendMsg_TakeNewResult)(CPlayer *_this, char byErrCode, _STORAGE_LIST::_db_con *pItem);
CPlayer__SendMsg_TakeNewResult SendMsg_TakeNewResult = (CPlayer__SendMsg_TakeNewResult)0x1400D66E0;

typedef  int(WINAPI* GetItemTableCode)(char *psItemCode);
GetItemTableCode ItemTableCode = (GetItemTableCode)0x1400362B0;

typedef void(WINAPI* CPlayer__AddDalant)(CPlayer *_this, unsigned int dwPush, bool bApply);
CPlayer__AddDalant AddDalant2 = (CPlayer__AddDalant)0x140055B00;

typedef void(WINAPI* CPlayer__AddGold)(CPlayer *_this, unsigned int dwPush, bool bApply);
CPlayer__AddGold AddGold2 = (CPlayer__AddGold)0x140055D30;

typedef void(WINAPI* CPlayer__AlterPvPCashBag)(CPlayer *_this, long double dAlter, PVP_MONEY_ALTER_TYPE IOCode);
CPlayer__AlterPvPCashBag AlterPvPCashBag2 = (CPlayer__AlterPvPCashBag)0x14005F990;

typedef bool(WINAPI* CPlayer__SendMsg_AlterMoneyInform)(CPlayer *_this, char byReasonCode);
CPlayer__SendMsg_AlterMoneyInform SendMsg_AlterMoneyInform2 = (CPlayer__SendMsg_AlterMoneyInform)0x1400DF070;

typedef  bool(WINAPI* CPlayer__dev_up_pvp)(CPlayer *_this, long double dPoint);
CPlayer__dev_up_pvp dev_up_pvp2 = (CPlayer__dev_up_pvp)0x1400BC6F0;

void CChatHelper::ADDItems(CPlayer *_this, CPlayer *pDst, char *ItemID, int Num, unsigned int m_dwLv)
{
	//GET ITEM//
	int nTable = ItemTableCode(ItemID);
	_base_fld* pFld = rd_GetRecord4(&g_Main->m_tblItemData[nTable], ItemID);
	//-------//
	if (ItemID && Num && m_dwLv){
		if (nTable && pFld){
			_STORAGE_LIST::_db_con BoxItem;
			BoxItem.m_byTableCode = nTable;
			BoxItem.m_wItemIndex = pFld->m_dwIndex;
			BoxItem.m_dwDur = Num;
			BoxItem.m_byCsMethod = 0;
			if (nTable >= 1 && nTable < 9){
				BoxItem.m_dwLv = m_dwLv;
			}
			if (pDst){
				BoxItem.m_wSerial = pdb_GetNewItemSerial(&pDst->m_Param);
				pl_Emb_AddStorage(pDst, 0, &BoxItem, false, false);
				SendMsg_TakeNewResult(pDst, 0, &BoxItem);
			}
			else{
				p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, pdb_GetRaceCode(&_this->m_Param), false, "Персонажа нет в игре!", _this->m_Param.m_byPvPGrade, pdb_GetCharNameA(&_this->m_Param));
			}
		}
		else{
			p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, pdb_GetRaceCode(&_this->m_Param), false, "Придмет не найден!", _this->m_Param.m_byPvPGrade, pdb_GetCharNameA(&_this->m_Param));
		}
	}else{
		p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, pdb_GetRaceCode(&_this->m_Param), false, "Ошибка выдачи!", _this->m_Param.m_byPvPGrade, pdb_GetCharNameA(&_this->m_Param));
	}
}

void CChatHelper::AddMoney(CPlayer *_this, CPlayer *remoute, int moneyType, unsigned int dwPush)
{
	switch (moneyType)
	{
		case 0: {
					AddDalant2(_this, dwPush, true);
					SendMsg_AlterMoneyInform2(_this, 0); break;
		}
		case 1: {
					AddGold2(_this, dwPush, true);
					SendMsg_AlterMoneyInform2(_this, 0); break;
		}
		case 2: {
					AlterPvPCashBag2(_this, (long double)dwPush, pm_kill);
					break;
		}
		case 3: {
					dev_up_pvp2(_this, (long double)dwPush);
					break;
		}
	}
}

void CChatHelper::killPlayer(CPlayer *_this, CPlayer *remoute)
{
	if (remoute){
		pl_dev_die(remoute);
		char SubStr[255];
		char* messageStr = "Вы были убиты ГМ-ом: %s !";
		sprintf(SubStr, messageStr, pdb_GetCharNameA(&_this->m_Param));
		p_ChatTrans(remoute, 2, remoute->m_Param.m_dbChar.m_dwSerial, pdb_GetRaceCode(&remoute->m_Param), false, SubStr, remoute->m_Param.m_byPvPGrade, pdb_GetCharNameA(&remoute->m_Param));
	}else{
		p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, pdb_GetRaceCode(&_this->m_Param), false, "Персонажа нет в игре!", _this->m_Param.m_byPvPGrade, pdb_GetCharNameA(&_this->m_Param));
	}
}