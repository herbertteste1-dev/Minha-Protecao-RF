#include "StdAfx.h"
#include "AspdFix.h"
#include "Player.h"
#include "GlobalStaticData.h"
#include "Memory.h"

//Gen Atc
void __cdecl CPlayer__pc_PlayAttack_Gen(CPlayer *_this, CCharacter *pDst, char byAttPart, unsigned __int16 wBulletSerial, unsigned __int16 wEffBtSerial, bool bCount);
typedef void(WINAPI* OriPlay)(CPlayer *_this, CCharacter *pDst, char byAttPart, unsigned __int16 wBulletSerial, unsigned __int16 wEffBtSerial, bool bCount);
OriPlay pPlayGen = (OriPlay)0x1400804D0;
//Force
void __cdecl CPlayer__pc_PlayAttack_Force(CPlayer *_this, CCharacter *pDst, float *pfAreaPos, unsigned __int16 wForceSerial, unsigned __int16 *pConsumeSerial, unsigned __int16 wEffBtSerial);
typedef void(WINAPI* OriP_Force)(CPlayer *_this, CCharacter *pDst, float *pfAreaPos, unsigned __int16 wForceSerial, unsigned __int16 *pConsumeSerial, unsigned __int16 wEffBtSerial);
OriP_Force p_Force = (OriP_Force)0x140082210;
//Siege 
void __cdecl CPlayer__pc_PlayAttack_Siege(CPlayer *_this, CCharacter *pDst, float *pfAttackPos, char byAttPart, unsigned __int16 wBulletSerial, unsigned __int16 wEffBtSerial);
typedef void(WINAPI* OriP_Siege)(CPlayer *_this, CCharacter *pDst, float *pfAttackPos, char byAttPart, unsigned __int16 wBulletSerial, unsigned __int16 wEffBtSerial);
OriP_Siege pSiege = (OriP_Siege)0x140083A20;
//skill
void __cdecl CPlayer__pc_PlayAttack_Skill(CPlayer *_this, CCharacter *pDst, float *pfAttackPos, char byEffectCode, unsigned __int16 wSkillIndex, unsigned __int16 wBulletSerial, unsigned __int16 *pConsumeSerial, unsigned __int16 wEffBtSerial);
typedef void(WINAPI* OriP_Skill)(CPlayer *_this, CCharacter *pDst, float *pfAttackPos, char byEffectCode, unsigned __int16 wSkillIndex, unsigned __int16 wBulletSerial, unsigned __int16 *pConsumeSerial, unsigned __int16 wEffBtSerial);
OriP_Skill pSkills = (OriP_Skill)0x140081190;
//Mau
void __cdecl CPlayer__pc_PlayAttack_Unit(CPlayer *_this, CCharacter *pDst, char byWeaponPart);
typedef void(WINAPI* OriP_Unit)(CPlayer *_this, CCharacter *pDst, char byWeaponPart);
OriP_Unit pUnits = (OriP_Unit)0x1400830D0;

//140054370 ;  140140470
void __cdecl CPlayer__pc_ForceRequest(CPlayer *_this, unsigned __int16 wForceSerial, _CHRID *pidDst, unsigned __int16 *pConsumeSerial);
typedef void(WINAPIV *OriPcForce)(CPlayer *_this, unsigned __int16 wForceSerial, _CHRID *pidDst, unsigned __int16 *pConsumeSerial);
OriPcForce pForce = (OriPcForce)0x1400995B0;

//0140055230 ;   1401405D2
void __cdecl CPlayer__pc_SkillRequest(CPlayer *_this, char bySkillIndex, _CHRID *pidDst, unsigned __int16 *pConsumeSerial);
typedef void(WINAPIV *PcOriSkill)(CPlayer *_this, char bySkillIndex, _CHRID *pidDst, unsigned __int16 *pConsumeSerial);
PcOriSkill pSkillReq = (PcOriSkill)0x14009A4B0;

//1400552F0 ;   14014073C
void __cdecl CPlayer__pc_ClassSkillRequest(CPlayer *_this, unsigned __int16 wSkillIndex, _CHRID *pidDst, unsigned __int16 *pConsumeSerial);
typedef void(WINAPIV *PcClassSkill)(CPlayer *_this, unsigned __int16 wSkillIndex, _CHRID *pidDst, unsigned __int16 *pConsumeSerial);
PcClassSkill pClassSkill = (PcClassSkill)0x14009A590;

// Skill Attak error
void __cdecl SendMsg_AttackResult_Error(CPlayer *_this, int nErrCode);
typedef void(WINAPIV *AttackResult_Error)(CPlayer *_this, int nErrCode);
AttackResult_Error AttackResult_Error_s = (AttackResult_Error)0x1400D4210;

/// DISTANCE ///
typedef __int64(WINAPIV *CPlayer__GetWeaponClass)(CPlayer *_this);
CPlayer__GetWeaponClass GetWeaponClass = (CPlayer__GetWeaponClass)0x1400744F0;

typedef bool(WINAPIV *CPlayer__IsSiegeMode)(CPlayer *_this);
CPlayer__IsSiegeMode IsSiegeMode = (CPlayer__IsSiegeMode)0x1400F0D10;

#define delay_const 700.0f
//////////////////////////////////////////////////////////////////////////


CAspdFix pClassASPD[2532];
int Gen, Force, Siege, Skill, Units;
int sm_Gen[7];

enum SKILLTYPE
{
	AttackGen = 0,
	AttackForce = 1,
	AttackSiege = 2,
	AttackSkill = 3,
	AttackUnit = 4,
	ForceRequest = 5,
	SkillRequest = 6,
	ClassSkillRequest = 7,
};

void CAspdFix::Initialize()
{
	Memory();
}
void CAspdFix::Memory()
{
	int ActVect = 0;
	ActVect = (BOOL)GetPrivateProfileIntA("Modules", "ASPDSystem", 1, ".\\ProtectionSystem\\ModulesManagement.ini");
	if (ActVect == 1)
	{
		WriteInstruction(0x140012B25, (INT64)CPlayer__pc_PlayAttack_Gen, 0, 0xE9);
		WriteInstruction(0x140005939, (INT64)CPlayer__pc_PlayAttack_Force, 0, 0xE9);
		WriteInstruction(0x140003F67, (INT64)CPlayer__pc_PlayAttack_Siege, 0, 0xE9);
		WriteInstruction(0x14000908E, (INT64)CPlayer__pc_PlayAttack_Skill, 0, 0xE9);
		WriteInstruction(0x140001DBB, (INT64)CPlayer__pc_PlayAttack_Unit, 0, 0xE9);
		WriteInstruction(0x14001150E, (INT64)CPlayer__pc_ForceRequest, 0, 0xE9);
		WriteInstruction(0x14000C6A8, (INT64)CPlayer__pc_SkillRequest, 0, 0xE9);
		WriteInstruction(0x140012EBD, (INT64)CPlayer__pc_ClassSkillRequest, 0, 0xE9);
		printf(">> CAspdFix: Initialize() (START)\n");
	}
}
void __cdecl CPlayer__pc_PlayAttack_Gen(CPlayer *_this, CCharacter *pDst, char byAttPart, unsigned __int16 wBulletSerial, unsigned __int16 wEffBtSerial, bool bCount)
{
	pClassASPD[_this->m_id.wIndex].PrimTimer = AttackGen;
	pPlayGen(_this, pDst, byAttPart, wBulletSerial, wEffBtSerial, bCount);
}




void __cdecl CPlayer__pc_PlayAttack_Force(CPlayer *_this, CCharacter *pDst, float *pfAreaPos, unsigned __int16 wForceSerial, unsigned __int16 *pConsumeSerial, unsigned __int16 wEffBtSerial)
{

	_STORAGE_LIST::_db_con *forceitem; // Получаем маяк
	forceitem = sl_GetPtrFromSerial((_STORAGE_LIST *)&_this->m_Param.m_dbForce.m_nListNum, wForceSerial);

	_base_fld * force = rd_GetRecord3(&g_Main->m_tblEffectData[1], (forceitem->m_wItemIndex - 4)); // получаем саму магию
	if (pDst && force && forceitem){ // проверка на пустоту переменных
		float v14 = *(DWORD *)&force[11].m_strCode[12];// дальность магии
		v14 += pl_GetEff_Rate(&_this->m_EP, 8); // бонус от бижи,бафов и тд...
		v14 += 60; // коэфицент (МБ потом заменить да дисту оружия)
		float fDistF = sqrt(pow(_this->m_fCurPos[0] - pDst->m_fCurPos[0], 2) + pow(_this->m_fCurPos[2] - pDst->m_fCurPos[2], 2)); // Считаем растояние до цели
		if (fDistF > v14) // Запрещаем атаку если расстояние до цели больше чем дистанция атаки
		{
			char output[128];
			sprintf(output, "Cheat: NormalDistance: %.2f , YourDistance: %.2f", v14, fDistF);
			p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, _this->m_Param.m_dbChar.m_byRaceSexCode, false, output, _this->m_Param.m_byPvPGrade, "RW Guard 2232");
			AttackResult_Error_s(_this, 0);
			return;
		}
	}


	DWORD GetTimer = timeGetTime();
	unsigned int nDiff = GetTimer - pClassASPD[_this->m_id.wIndex].SpTimer;
	pClassASPD[_this->m_id.wIndex].SpTimer = GetTimer;
	pClassASPD[_this->m_id.wIndex].PrimTimer = AttackForce;
	if (nDiff <delay_const && ((pClassASPD[_this->m_id.wIndex].PrimTimer == AttackForce) || (pClassASPD[_this->m_id.wIndex].PrimTimer == ForceRequest)))
	{
		char aw[128];
		sprintf(aw, "You Speed:(%d) Normal Speed:(700)", nDiff);
		p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, _this->m_Param.m_dbChar.m_byRaceSexCode, false, aw, _this->m_Param.m_byPvPGrade, "Rv-Shield");
		pl_dev_die(_this);
		return;
	}
	p_Force(_this, pDst, pfAreaPos, wForceSerial, pConsumeSerial, wEffBtSerial);
}
void __cdecl CPlayer__pc_PlayAttack_Siege(CPlayer *_this, CCharacter *pDst, float *pfAttackPos, char byAttPart, unsigned __int16 wBulletSerial, unsigned __int16 wEffBtSerial)
{
	if (_this->m_byUserDgr == 0)
	{
		pClassASPD[_this->m_id.wIndex].PrimTimer = AttackSiege;
	}
	pSiege(_this, pDst, pfAttackPos, byAttPart, wBulletSerial, wEffBtSerial);
}
void __cdecl CPlayer__pc_PlayAttack_Skill(CPlayer *_this, CCharacter *pDst, float *pfAttackPos, char byEffectCode, unsigned __int16 wSkillIndex, unsigned __int16 wBulletSerial, unsigned __int16 *pConsumeSerial, unsigned __int16 wEffBtSerial)
{
	char aw[128];
	_skill_fld *skillfld = (_skill_fld *)rd_GetRecord3(&g_Main->m_tblEffectData[byEffectCode], wSkillIndex);
	if (skillfld->m_nClass != -1)
	{
		if (skillfld->m_nClass != GetWeaponClass(_this)){
			if (skillfld){
				sprintf(aw, "Cheater: n_Class: %d , byWpClass:%d", skillfld->m_nClass, GetWeaponClass(_this));
				p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, _this->m_Param.m_dbChar.m_byRaceSexCode, false, aw, _this->m_Param.m_byPvPGrade, "RW Guard 2232");
				AttackResult_Error_s(_this, 0);
			}
			return;
		}
	}
	float DSTRadius = 0.0f;
	DSTRadius += _this->m_pmWpn.wGaAttRange; // Дистанция оружия
	DSTRadius += skillfld->m_nBonusDistance; // Бонус от скила
	DSTRadius += 40;
	if (IsSiegeMode(_this)){
		_STORAGE_LIST::_db_con * data = _this->m_pSiegeItem;
		_base_fld* siege = rd_GetRecord3(&g_Main->m_tblItemData[27], data->m_wItemIndex);
		DSTRadius += *(float*)&siege[5].m_strCode[16]; // Бонус от осадки
		DSTRadius -= 10;
	}
	else{
		DSTRadius += pl_GetEff_Rate(&_this->m_EP, _this->m_pmWpn.byWpClass + 6);// эффект от бафов, бижи и тд
	}
	float fDistF = sqrt(pow(_this->m_fCurPos[0] - pDst->m_fCurPos[0], 2) + pow(_this->m_fCurPos[2] - pDst->m_fCurPos[2], 2)); // Считаем растояние до цели
	if (fDistF > DSTRadius) // Запрещаем атаку если расстояние до цели больше чем дистанция атаки
	{
		sprintf(aw, "Cheat: NormalDistance: %.2f , YourDistance: %.2f", DSTRadius, fDistF);
		p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, _this->m_Param.m_dbChar.m_byRaceSexCode, false, aw, _this->m_Param.m_byPvPGrade, "RW Guard 2232");
		AttackResult_Error_s(_this, 0);
		return;
	}
	DWORD GetTimer = timeGetTime();
	unsigned int nDiff = GetTimer - pClassASPD[_this->m_id.wIndex].SpTimer;
	pClassASPD[_this->m_id.wIndex].SpTimer = GetTimer;
	pClassASPD[_this->m_id.wIndex].PrimTimer = AttackSkill;
	if (nDiff <delay_const && ((pClassASPD[_this->m_id.wIndex].PrimTimer == AttackSkill) || (pClassASPD[_this->m_id.wIndex].PrimTimer == SkillRequest) || (pClassASPD[_this->m_id.wIndex].PrimTimer == ClassSkillRequest)))
	{
		char aw[128];
		sprintf(aw, "You Speed:(%d) Normal Speed:(700)", nDiff);
		p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, _this->m_Param.m_dbChar.m_byRaceSexCode, false, aw, _this->m_Param.m_byPvPGrade, "RW Guard 2232");
		pl_dev_die(_this);
		return;
	}
	pSkills(_this, pDst, pfAttackPos, byEffectCode, wSkillIndex, wBulletSerial, pConsumeSerial, wEffBtSerial);
}
void __cdecl CPlayer__pc_PlayAttack_Unit(CPlayer *_this, CCharacter *pDst, char byWeaponPart)
{
	if (_this->m_byUserDgr == 0)
	{
		pClassASPD[_this->m_id.wIndex].PrimTimer = AttackUnit;
	}
	pUnits(_this, pDst, byWeaponPart);
}
void __cdecl CPlayer__pc_ForceRequest(CPlayer *_this, unsigned __int16 wForceSerial, _CHRID *pidDst, unsigned __int16 *pConsumeSerial)
{
	if (_this->m_byUserDgr == 0)
	{
		DWORD GetTimer = timeGetTime();
		unsigned int nDiff = GetTimer - pClassASPD[_this->m_id.wIndex].SpTimer;
		pClassASPD[_this->m_id.wIndex].SpTimer = GetTimer;
		pClassASPD[_this->m_id.wIndex].PrimTimer = ForceRequest;
		if (nDiff <delay_const && ((pClassASPD[_this->m_id.wIndex].PrimTimer == ForceRequest) || (pClassASPD[_this->m_id.wIndex].PrimTimer == AttackForce)))
		{
			char aw[128];
			sprintf(aw, "You Speed:(%d) Normal Speed:(700)", nDiff);
			p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, _this->m_Param.m_dbChar.m_byRaceSexCode, false, aw, _this->m_Param.m_byPvPGrade, "RW Guard 2232");
			pl_dev_die(_this);
			return;
		}
	}
	pForce(_this, wForceSerial, pidDst, pConsumeSerial);

}
void __cdecl CPlayer__pc_SkillRequest(CPlayer *_this, char bySkillIndex, _CHRID *pidDst, unsigned __int16 *pConsumeSerial)
{
	if (_this->m_byUserDgr == 0)
	{
		DWORD GetTimer = timeGetTime();
		unsigned int nDiff = GetTimer - pClassASPD[_this->m_id.wIndex].SpTimer;
		pClassASPD[_this->m_id.wIndex].SpTimer = GetTimer;
		pClassASPD[_this->m_id.wIndex].PrimTimer = SkillRequest;
		if (nDiff <delay_const && ((pClassASPD[_this->m_id.wIndex].PrimTimer == SkillRequest) || (pClassASPD[_this->m_id.wIndex].PrimTimer == AttackSkill) || (pClassASPD[_this->m_id.wIndex].PrimTimer == ClassSkillRequest)))
		{
			char aw[128];
			sprintf(aw, "You Speed:(%d) Normal Speed:(700)", nDiff);
			p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, _this->m_Param.m_dbChar.m_byRaceSexCode, false, aw, _this->m_Param.m_byPvPGrade, "RW Guard 2232");
			pl_dev_die(_this);
			return;
		}
	}
	pSkillReq(_this, bySkillIndex, pidDst, pConsumeSerial);
}
void __cdecl CPlayer__pc_ClassSkillRequest(CPlayer *_this, unsigned __int16 wSkillIndex, _CHRID *pidDst, unsigned __int16 *pConsumeSerial)
{
	if (_this->m_byUserDgr == 0)
	{
		DWORD GetTimer = timeGetTime();
		unsigned int nDiff = GetTimer - pClassASPD[_this->m_id.wIndex].SpTimer;
		pClassASPD[_this->m_id.wIndex].SpTimer = GetTimer;
		pClassASPD[_this->m_id.wIndex].PrimTimer = ClassSkillRequest;
		if (nDiff <delay_const && ((pClassASPD[_this->m_id.wIndex].PrimTimer == SkillRequest) || (pClassASPD[_this->m_id.wIndex].PrimTimer == AttackSkill) || (pClassASPD[_this->m_id.wIndex].PrimTimer == ClassSkillRequest)))
		{
			char aw[128];
			sprintf(aw, "You Speed:(%d) Normal Speed:(700)", nDiff);
			p_ChatTrans(_this, 2, _this->m_Param.m_dbChar.m_dwSerial, _this->m_Param.m_dbChar.m_byRaceSexCode, false, aw, _this->m_Param.m_byPvPGrade, "RW Guard 2232");
			pl_dev_die(_this);
			return;
		}
	}
	pClassSkill(_this, wSkillIndex, pidDst, pConsumeSerial);
}