#pragma once
#include "Export\CNetworkEX.h"

class CPremFix
{
public:
	void Initialize();
	void Memory();
};

class CPcBangFavor
{
public:
	CPcBangFavor(){};
	~CPcBangFavor(){};

	void *vfptr;
	unsigned int m_PcRoomIndex;
	int m_bEnable;
	CRecordData m_tblPcRoomData;
};

bool __cdecl CPcBangGiveItem(CPcBangFavor *_this, CPlayer *pOne, unsigned int dwRecIndex, char *bySeletItemIndex, int nSelectCount);
