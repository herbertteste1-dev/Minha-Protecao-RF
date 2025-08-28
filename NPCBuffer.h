#pragma once
#include "Stdafx.h"
#include "Player.h"
#include <vector>
#include "memory.h"

using namespace std;

struct BuffPoint {
	unsigned int PointMap;
	float PointRadius;
	float Point_X;
	float Point_Z;
};

struct AbilityList{
	char ability_command[50];
	char ability_message[255];
	unsigned int ability_race;
	unsigned int ContEffectType;
	unsigned int EffectType;
	unsigned int EffectIndex;
	unsigned int EffectTime;
	unsigned int EffectLevel;
};

class CNPCBuffer {
	public:
		void Initialize();
		void LoadPoints();
		void LoadAbility();
		AbilityList SearchAbility(int Race, char id_buff[50]);
		void BuffCall(CCharacter *me, CPlayer *_this, char * _bufParam);
		bool CheckPosition(CCharacter *_this);

		vector <BuffPoint> _buffpoint;
		vector <AbilityList> _abilityList;

};
