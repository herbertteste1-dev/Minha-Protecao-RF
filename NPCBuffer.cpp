#pragma once
#include "Stdafx.h"
#include "memory.h"
#include "NPCBuffer.h"
#include "GlobalStaticData.h"

CNPCBuffer g_NpcBuffer;

// Бафалка
typedef char (WINAPI *CCharacter__InsertSFContEffect)(CCharacter *_this, char byContCode, char byEffectCode, unsigned int dwEffectIndex, unsigned __int16 wDurSec, char byLv, bool *pbUpMty, CCharacter *pActChar);
CCharacter__InsertSFContEffect CCharacter_InsertSFContEffect = (CCharacter__InsertSFContEffect)0x140173D90;

bool IsWorkEverywhere;
void CNPCBuffer::Initialize()
{
	IsWorkEverywhere = (bool)GetPrivateProfileIntA("BUFFER", "IsWorkEverywhere", 0, ".\\ProtectionSystem\\NPCBufferSystem.ini");
	int PointsNum = GetPrivateProfileIntA("BUFFER", "PointsNum", 0, ".\\ProtectionSystem\\NPCBufferSystem.ini");
	int AbilityNum = GetPrivateProfileIntA("BUFFER", "AbilityNum", 0, ".\\ProtectionSystem\\NPCBufferSystem.ini");
	LoadPoints();
	LoadAbility();
	printf(">> CNPCBuffer: Initialize() (START),[ \n- IsWorkEverywhere: [%d];\n- Total: points - [%d], abilitys - [%d] ]; \n", (int)IsWorkEverywhere, PointsNum, AbilityNum);
}

void CNPCBuffer::LoadPoints()
{
	int PointsNum, i;
	BuffPoint pointTmp;
	char str[1024];
	char* PointMap = "PointMap_%d";
	char* PointWorkRadius = "PointWorkRadius_%d";
	char* PointX = "PointX_%d";
	char* PointZ = "PointZ_%d";

	PointsNum = GetPrivateProfileIntA("BUFFER", "PointsNum", 0, ".\\ProtectionSystem\\NPCBufferSystem.ini");
	this->_buffpoint.clear(); // Чистим лист 

	for (i = 0; i<PointsNum; i++)
	{
		sprintf(str, PointMap, i);
		pointTmp.PointMap = GetPrivateProfileIntA("BuffPoints", str, 0, ".\\ProtectionSystem\\NPCBufferSystem.ini");

		char PointWorkRadius_m[50];
		sprintf(str, PointWorkRadius, i);
		GetPrivateProfileStringA("BuffPoints", str, "0.0f", PointWorkRadius_m, sizeof(PointWorkRadius_m)-1, ".\\ProtectionSystem\\NPCBufferSystem.ini");
		if (pointTmp.PointRadius != (float)atof(PointWorkRadius_m))
			pointTmp.PointRadius = (float)atof(PointWorkRadius_m);

		char PointX_m[50];
		sprintf(str, PointX, i);
		GetPrivateProfileStringA("BuffPoints", str, "0.0f", PointX_m, sizeof(PointX_m)-1, ".\\ProtectionSystem\\NPCBufferSystem.ini");
		if (pointTmp.Point_X != (float)atof(PointX_m))
			pointTmp.Point_X = (float)atof(PointX_m);

		char PointZ_m[50];
		sprintf(str, PointZ, i);
		GetPrivateProfileStringA("BuffPoints", str, "0.0f", PointZ_m, sizeof(PointZ_m)-1, ".\\ProtectionSystem\\NPCBufferSystem.ini");
		if (pointTmp.Point_Z != (float)atof(PointZ_m))
			pointTmp.Point_Z = (float)atof(PointZ_m);

		this->_buffpoint.push_back(pointTmp);
	}
}

void CNPCBuffer::LoadAbility()
{
	int AbilityNum, i;
	AbilityList abilityTmp;
	char str[1024];
	char* ability_command = "ability_command_%d";
	char* ability_message = "ability_message_%d";
	char* ability_race = "ability_race_%d";
	char* ContEffectType = "ContEffectType_%d";
	char* EffectType = "EffectType_%d";
	char* EffectIndex = "EffectIndex_%d";
	char* EffectTime = "EffectTime_%d";
	char* EffectLevel = "EffectLevel_%d";

	AbilityNum = GetPrivateProfileIntA("BUFFER", "AbilityNum", 0, ".\\ProtectionSystem\\NPCBufferSystem.ini");

	this->_abilityList.clear(); // Чистим лист 

	for (i = 0; i<AbilityNum; i++)
	{
		sprintf(str, ability_command, i);
		GetPrivateProfileStringA("Ability", str, "[Баф] активирован!", abilityTmp.ability_command, 255, ".\\ProtectionSystem\\NPCBufferSystem.ini");

		sprintf(str, ability_message, i);
		GetPrivateProfileStringA("Ability", str, "[Баф] активирован!", abilityTmp.ability_message, 255, ".\\ProtectionSystem\\NPCBufferSystem.ini");

		sprintf(str, ability_race, i);
		abilityTmp.ability_race = GetPrivateProfileIntA("Ability", str, 0, ".\\ProtectionSystem\\NPCBufferSystem.ini");

		sprintf(str, ContEffectType, i);
		abilityTmp.ContEffectType = GetPrivateProfileIntA("Ability", str, 0, ".\\ProtectionSystem\\NPCBufferSystem.ini");

		sprintf(str, EffectType, i);
		abilityTmp.EffectType = GetPrivateProfileIntA("Ability", str, 0, ".\\ProtectionSystem\\NPCBufferSystem.ini");

		sprintf(str, EffectIndex, i);
		abilityTmp.EffectIndex = GetPrivateProfileIntA("Ability", str, 0, ".\\ProtectionSystem\\NPCBufferSystem.ini");

		sprintf(str, EffectTime, i);
		abilityTmp.EffectTime = GetPrivateProfileIntA("Ability", str, 0, ".\\ProtectionSystem\\NPCBufferSystem.ini");

		sprintf(str, EffectLevel, i);
		abilityTmp.EffectLevel = GetPrivateProfileIntA("Ability", str, 0, ".\\ProtectionSystem\\NPCBufferSystem.ini");

		this->_abilityList.push_back(abilityTmp);
	}
}
AbilityList CNPCBuffer::SearchAbility(int Race, char id_buff[50]){
	for (int i = 0; i< this->_abilityList.size(); i++)
	{
		if (strcmp(this->_abilityList[i].ability_command, id_buff) == 0 && this->_abilityList[i].ability_race == Race){
			return this->_abilityList[i];
		}
	}
}

void CNPCBuffer::BuffCall(CCharacter *me, CPlayer *_this, char * _bufParam)
{
	if (me && _this)
	{
		char ChatData[255];
		AbilityList abilitytobuf = SearchAbility(pdb_GetRaceCode(&_this->m_Param), _bufParam);
		if (strcmp(abilitytobuf.ability_command, _bufParam) == 0){
			if (CheckPosition(me)==true){
				bool hz = false;
				CCharacter_InsertSFContEffect(me, abilitytobuf.ContEffectType, abilitytobuf.EffectType, abilitytobuf.EffectIndex, abilitytobuf.EffectTime, abilitytobuf.EffectLevel, &hz, me);
				p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, _this->m_Param.m_dbChar.m_byRaceSexCode, false, abilitytobuf.ability_message, _this->m_Param.m_byPvPGrade, "Buffer");
			}else{
				sprintf(ChatData, "В этом месте нет баф точки!");
				p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, _this->m_Param.m_dbChar.m_byRaceSexCode, false, ChatData, _this->m_Param.m_byPvPGrade, "Buffer");
			}
		}else{
			sprintf(ChatData, "Баф [%s] не найден!", _bufParam);
			p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, _this->m_Param.m_dbChar.m_byRaceSexCode, false, ChatData, _this->m_Param.m_byPvPGrade, "Buffer");
		}
	}
}

bool CNPCBuffer::CheckPosition(CCharacter *me)
{
	if (!IsWorkEverywhere)
	{
		for (int i = 0; i < this->_buffpoint.size(); i++)
		{
			float L = 0;
			// Игрок //
			float *fVal = me->m_fCurPos;
			float player_X = fVal[0];
			float player_Z = fVal[2];
			// Баф зона //
			float x = this->_buffpoint[i].Point_X;
			float Z = this->_buffpoint[i].Point_Z;
			// Формула // 
			L = sqrt((player_X - x)*(player_X - x) + (player_Z - Z)*(player_Z - Z));
			if (this->_buffpoint[i].PointMap == ((CMapData *)me->m_pCurMap)->m_nMapIndex)
			{
				if (L <= this->_buffpoint[i].PointRadius)
				{
					return true;
				}
			}
		}
	}else{
		return true;
	}
}

