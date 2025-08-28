#pragma once
#include "stdafx.h"
#include "ElementsFix.h"
#include "memory.h"


typedef int(WINAPI* CPlayer__GetFireTol)(CPlayer *_this);
CPlayer__GetFireTol GetFireTol = (CPlayer__GetFireTol)0x140060D00;

typedef int(WINAPI* CPlayer__GetSoilTol)(CPlayer *_this);
CPlayer__GetSoilTol GetSoilTol = (CPlayer__GetSoilTol)0x140060EE0;

typedef int(WINAPI* CPlayer__GetWaterTol)(CPlayer *_this);
CPlayer__GetWaterTol GetWaterTol = (CPlayer__GetWaterTol)0x140060DF0;

typedef int(WINAPI* CPlayer__GetWindTol)(CPlayer *_this);
CPlayer__GetWindTol GetWindTol = (CPlayer__GetWindTol)0x140060FD0;

void CElementsFix::Initialize()
{
	WriteInstruction(0x140006C26, (INT64)CCharacter__GetTotalTol, 0, 0xE9);
	printf(">> CElementsFix: Initialize() (START)\n");
}


int __cdecl CCharacter__GetTotalTol(CCharacter *_this, char byAttTolType, int nDamPoint)
{
	float fire;
	char m_fire[32];
	float water;
	char m_water[32];
	float SOIL;
	char m_SOIL[32];
	float Wind;
	char m_Wind[32];
	GetPrivateProfileStringA("Elements", "Fire", "100.0f", m_fire, sizeof(m_fire)-1, ".\\ProtectionSystem\\Elements.ini");
	if (fire != (float)atof(m_fire))
		fire = (float)atof(m_fire);
	GetPrivateProfileStringA("Elements", "Water", "100.0f", m_water, sizeof(m_water)-1, ".\\ProtectionSystem\\Elements.ini");
	if (water != (float)atof(m_water))
		water = (float)atof(m_water);
	GetPrivateProfileStringA("Elements", "Soil", "100.0f", m_SOIL, sizeof(m_SOIL)-1, ".\\ProtectionSystem\\Elements.ini");
	if (SOIL != (float)atof(m_SOIL))
		SOIL = (float)atof(m_SOIL);
	GetPrivateProfileStringA("Elements", "Wind", "100.0f", m_Wind, sizeof(m_Wind)-1, ".\\ProtectionSystem\\Elements.ini");
	if (Wind != (float)atof(m_Wind))
		Wind = (float)atof(m_Wind);
	float v8 = (float)GetFireTol((CPlayer *)_this) / fire;
	float v9 = (float)GetWaterTol((CPlayer *)_this) / water;
	float v10 = (float)GetSoilTol((CPlayer *)_this) / SOIL;
	float v11 = (float)GetWindTol((CPlayer *)_this) / Wind;
	float result;
	if (byAttTolType){
		switch (byAttTolType)
		{
		case TOL_CODE_FIRE:
			return -(nDamPoint*v8) - (nDamPoint*v9) + (nDamPoint*v10);

		case TOL_CODE_WATER:
			return +(nDamPoint*v8) - (nDamPoint*v9) - (nDamPoint*v11);

		case TOL_CODE_SOIL:
			return -(nDamPoint*v8) - (nDamPoint*v10) + (nDamPoint*v11);

		case TOL_CODE_WIND:
			return +(nDamPoint*v9) - (nDamPoint*v10) - (nDamPoint*v11);
		}
	}else{
		return (float)((float)((float)((float)(v8)))
			- (float)((float)( v9))) + (float)((float)(v10));
	}
	return 0;
}