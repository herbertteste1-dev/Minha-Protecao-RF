#pragma once
typedef _base_fld *(WINAPI*  CRecordData__GetRecord1)(CRecordData *_this, int n);
static CRecordData__GetRecord1 rd_GetRecord1 = (CRecordData__GetRecord1)0x140004444;
typedef _base_fld *(WINAPI*  CRecordData__GetRecord2)(CRecordData *_this, const char *szRecordCode, int nCompareLen);
static CRecordData__GetRecord2 rd_GetRecord2 = (CRecordData__GetRecord2)0x1400061CC;

typedef _base_fld *(WINAPI*  CRecordData__GetRecord3)(CRecordData *_this, int n);
static CRecordData__GetRecord3 rd_GetRecord3 = (CRecordData__GetRecord3)0x1400347C0;
typedef _base_fld *(WINAPI*  CRecordData__GetRecord4)(CRecordData *_this, const char *szRecordCode);
static CRecordData__GetRecord4 rd_GetRecord4 = (CRecordData__GetRecord4)0x140044B60;
typedef _base_fld *(WINAPI*  CRecordData__GetRecord5)(CRecordData *_this, const char *szRecordCode, int nCompareLen);
static CRecordData__GetRecord5 rd_GetRecord5 = (CRecordData__GetRecord5)0x14008F410;

typedef int (WINAPI*  CRecordData__GetRecordNum1)(CRecordData *_this);
static CRecordData__GetRecordNum1 rd_GetRecordNum1 = (CRecordData__GetRecordNum1)0x140011B76;
typedef int (WINAPI*  CRecordData__GetRecordNum)(CRecordData *_this);
static CRecordData__GetRecordNum rd_GetRecordNum = (CRecordData__GetRecordNum)0x140044B00;

typedef bool (WINAPI*  CRecordData__ReadRecord)(CRecordData *_this, char *szFile, unsigned	int dwStructSize, char *pszErrMsg);
static CRecordData__ReadRecord rd_ReadRecord = (CRecordData__ReadRecord)0x140043D60;
typedef bool (WINAPI*  CRecordData__MakeHashTable)(CRecordData *_this, int	offset, int len, char *pszErrMsg);
static CRecordData__MakeHashTable rd_MakeHashTable = (CRecordData__MakeHashTable)0x140044020;
typedef unsigned int (WINAPI*  CRecordData__FileSize)(CRecordData	*_this, const char *szFile);
static CRecordData__FileSize rd_FileSize = (CRecordData__FileSize)0x1400441C0;
typedef unsigned int (WINAPI*  CRecordData__MakeHash)(const char *p, int len);
static CRecordData__MakeHash rd_MakeHash = (CRecordData__MakeHash)0x1400442B0;
typedef bool (WINAPI*  CRecordData__LoadRecordHeader)(CRecordData	*_this, void *hFile, char *pszErrMsg);
static CRecordData__LoadRecordHeader rd_LoadRecordHeader = (CRecordData__LoadRecordHeader)0x140044450;
typedef bool (WINAPI*  CRecordData__LoadRecordData)(CRecordData *_this, void *hFile, char *pszErrMsg);
static CRecordData__LoadRecordData rd_LoadRecordData = (CRecordData__LoadRecordData)0x140044770;
typedef void (WINAPI*  CRecordData__CRecordData)(CRecordData *_this);
static CRecordData__CRecordData rd_CRecordData = (CRecordData__CRecordData)0x14007F490;
typedef void (WINAPI*  CRecordData___CRecordData)(CRecordData *_this);
static CRecordData___CRecordData rd__CRecordData = (CRecordData___CRecordData)0x14007F550;
typedef _base_fld *(WINAPI*  CRecordData__GetRecordByHash)(CRecordData *_this, const char *szRecordCode, int offset, int len);
static CRecordData__GetRecordByHash rd_GetRecordByHash = (CRecordData__GetRecordByHash)0x14008F2F0;
typedef bool (WINAPI*  CRecordData__IsTableOpen)(CRecordData *_this);
static CRecordData__IsTableOpen rd_IsTableOpen = (CRecordData__IsTableOpen)0x140204B60;
