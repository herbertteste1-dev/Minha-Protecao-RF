#pragma once
#include "Export/Structure.h"
typedef int (WINAPI*  _STORAGE_LIST__GetIndexEmptyCon)(_STORAGE_LIST *_this);
static _STORAGE_LIST__GetIndexEmptyCon sl_GetIndexEmptyCon = (_STORAGE_LIST__GetIndexEmptyCon)0x14000A2EA;

typedef _STORAGE_LIST::_db_con	*(WINAPI*  _STORAGE_LIST__GetPtrFromSerial)(_STORAGE_LIST *_this, unsigned __int16 wSerial);
static _STORAGE_LIST__GetPtrFromSerial sl_GetPtrFromSerial = (_STORAGE_LIST__GetPtrFromSerial)0x14010EE40;
typedef _STORAGE_LIST::_db_con	*(WINAPI*  _STORAGE_LIST__GetPtrFromSerial2)(_STORAGE_LIST *_this, unsigned __int16 wSerial);
static _STORAGE_LIST__GetPtrFromSerial2 sl_GetPtrFromSerial2 = (_STORAGE_LIST__GetPtrFromSerial2)0x14010EE40;


typedef void (WINAPI*  _STORAGE_LIST___db_con___db_con)(_STORAGE_LIST::_db_con *_this);
static _STORAGE_LIST___db_con___db_con sl__db_con___db_con = (_STORAGE_LIST___db_con___db_con)0x1400981F0;
typedef void (WINAPI*  _STORAGE_LIST___storage_con___storage_con)(_STORAGE_LIST::_storage_con *_this);
static _STORAGE_LIST___storage_con___storage_con sl__storage_con___storage_con = (_STORAGE_LIST___storage_con___storage_con)0x140098260;
typedef void (WINAPI*  _STORAGE_LIST___db_con__SetSerialNumber)(_STORAGE_LIST::_db_con *_this, unsigned int dwSN);
static _STORAGE_LIST___db_con__SetSerialNumber sl__db_con__SetSerialNumber = (_STORAGE_LIST___db_con__SetSerialNumber)0x14010E160;
typedef unsigned int (WINAPI*  _STORAGE_LIST___db_con__GetSerialNumber)(_STORAGE_LIST::_db_con *_this);
static _STORAGE_LIST___db_con__GetSerialNumber sl__db_con__GetSerialNumber = (_STORAGE_LIST___db_con__GetSerialNumber)0x14010E1D0;
typedef unsigned int (WINAPI*  _STORAGE_LIST___db_con__CalcNewSerialNumber)(_STORAGE_LIST::_db_con *_this);
static  _STORAGE_LIST___db_con__CalcNewSerialNumber sl__db_con__CalcNewSerialNumber = (_STORAGE_LIST___db_con__CalcNewSerialNumber)0x14010E1F0;
typedef void (WINAPI*  _STORAGE_LIST___STORAGE_LIST)(_STORAGE_LIST *_this);
static _STORAGE_LIST___STORAGE_LIST sl__STORAGE_LIST = (_STORAGE_LIST___STORAGE_LIST)0x14010EA10;
typedef void (WINAPI*  _STORAGE_LIST__SetMemory)(_STORAGE_LIST *_this, _STORAGE_LIST::_db_con *pList, int nListName, int nListNum, int nUsedNum);
static _STORAGE_LIST__SetMemory sl_SetMemory = (_STORAGE_LIST__SetMemory)0x14010EA40;
typedef bool (WINAPI*  _STORAGE_LIST__SetUseListNum)(_STORAGE_LIST *_this, int nUsedNum);
static _STORAGE_LIST__SetUseListNum sl_SetUseListNum = (_STORAGE_LIST__SetUseListNum)0x14010EB20;
typedef int (WINAPI*  _STORAGE_LIST__GetNumEmptyCon)(_STORAGE_LIST *_this);
static _STORAGE_LIST__GetNumEmptyCon sl_GetNumEmptyCon = (_STORAGE_LIST__GetNumEmptyCon)0x14010EBD0;
typedef int (WINAPI*  _STORAGE_LIST__GetNumUseCon)(_STORAGE_LIST *_this);
static _STORAGE_LIST__GetNumUseCon sl_GetNumUseCon = (_STORAGE_LIST__GetNumUseCon)0x14010EC60;

typedef int (WINAPI*  _STORAGE_LIST__GetIndexEmptyCon1)(_STORAGE_LIST *_this);
static _STORAGE_LIST__GetIndexEmptyCon1 sl_GetIndexEmptyCon1 = (_STORAGE_LIST__GetIndexEmptyCon1)0x14010ECF0;

typedef bool (WINAPI*  _STORAGE_LIST__EmptyCon)(_STORAGE_LIST *_this, int n);
static _STORAGE_LIST__EmptyCon sl_EmptyCon = (_STORAGE_LIST__EmptyCon)0x14010EEB0;
typedef unsigned int (WINAPI*  _STORAGE_LIST__TransInCon)(_STORAGE_LIST *_this, _STORAGE_LIST::_storage_con *pCon);
static _STORAGE_LIST__TransInCon sl_TransInCon = (_STORAGE_LIST__TransInCon)0x14010EF40;
typedef void (WINAPI*  _STORAGE_LIST__SetLimCurDur)(_STORAGE_LIST	*_this, int n, unsigned int dwSetDur);
static _STORAGE_LIST__SetLimCurDur sl_SetLimCurDur = (_STORAGE_LIST__SetLimCurDur)0x14010F290;
typedef bool (WINAPI*  _STORAGE_LIST__GradeUp)(_STORAGE_LIST *_this, int n, unsigned int dwUptInfo);
static _STORAGE_LIST__GradeUp sl_GradeUp = (_STORAGE_LIST__GradeUp)0x14010F2D0;
typedef bool (WINAPI*  _STORAGE_LIST__GradeDown)(_STORAGE_LIST *_this, int	n, unsigned int	dwUptInfo);
static _STORAGE_LIST__GradeDown sl_GradeDown = (_STORAGE_LIST__GradeDown)0x14010F310;
typedef bool (WINAPI*  _STORAGE_LIST__SetGrade)(_STORAGE_LIST *_this, int n, char byLv, unsigned int dwUptInfo);
static _STORAGE_LIST__SetGrade sl_SetGrade = (_STORAGE_LIST__SetGrade)0x14010F350;
typedef void (WINAPI*  _STORAGE_LIST__SetLock)(_STORAGE_LIST *_this, int n, bool bLock);
static _STORAGE_LIST__SetLock sl_SetLock = (_STORAGE_LIST__SetLock)0x14010F390;
typedef char (WINAPI*  _STORAGE_LIST__SetClientIndexFromSerial)(_STORAGE_LIST *_this, unsigned __int16 wSerial, char byClientIndex, char *pbyoutOldClientIndex);
static _STORAGE_LIST__SetClientIndexFromSerial sl_SetClientIndexFromSerial = (_STORAGE_LIST__SetClientIndexFromSerial)0x14010F3F0;
typedef bool (WINAPI*  _STORAGE_LIST__UpdateCurDur)(_STORAGE_LIST	*_this, int n, int nUpdate);
static _STORAGE_LIST__UpdateCurDur sl_UpdateCurDur = (_STORAGE_LIST__UpdateCurDur)0x14010F4C0;
typedef _STORAGE_LIST::_db_con	*(WINAPI*  _STORAGE_LIST__GetPtrFromItemInfo)(_STORAGE_LIST *_this, char byTableCode, unsigned __int16 ItemIndex);
static _STORAGE_LIST__GetPtrFromItemInfo sl_GetPtrFromItemInfo = (_STORAGE_LIST__GetPtrFromItemInfo)0x14010F530;
typedef void (WINAPI*  _STORAGE_LIST___storage_con__empty)(_STORAGE_LIST::_storage_con *_this);
static _STORAGE_LIST___storage_con__empty sl__storage_con__empty = (_STORAGE_LIST___storage_con__empty)0x14010FB50;
typedef void (WINAPI*  _STORAGE_LIST___db_con__Init)(_STORAGE_LIST::_db_con *_this);
static _STORAGE_LIST___db_con__Init sl__db_con__Init = (_STORAGE_LIST___db_con__Init)0x1402082B0;
typedef void (WINAPI*  _STORAGE_LIST___storage_con__Init)(_STORAGE_LIST::_storage_con *_this);
static _STORAGE_LIST___storage_con__Init sl__storage_con__Init = (_STORAGE_LIST___storage_con__Init)0x140208310;
