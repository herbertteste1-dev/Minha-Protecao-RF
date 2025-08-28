#include "StdAfx.h"
#include "EnchantSystem.h"
#include "Memory.h"

CEnchantSystem g_EnchantSystem;

extern "C"
{
	void EnchantSys();
	void RateOre();
	void SaveEnchant();
	int Normal1;
	int Normal2;
	int Normal3;
	int Normal4;
	int Normal5;
	int Normal6;
	int Normal7;
	int Intence1;
	int Intence2;
	int Intence3;
	int Intence4;
	int Intence5;
	int Intence6;
	int Intence7;
	int Fiolet1;
	int Fiolet2;
	int Fiolet3;
	int Fiolet4;
	int Fiolet5;
	int Fiolet6;
	int Fiolet7;
	int Oranj1;
	int Oranj2;
	int Oranj3;
	int Oranj4;
	int Oranj5;
	int Oranj6;
	int Oranj7;
	int Relic1;
	int Relic2;
	int Relic3;
	int Relic4;
	int Relic5;
	int Relic6;
	int Relic7;
	int Gravicapa1;
	int Gravicapa2;
	int Gravicapa3;
	int Gravicapa4;
	int Gravicapa5;
	int Gravicapa6;
	int Gravicapa7;
	int ElanWeapon1;
	int ElanWeapon2;
	int ElanWeapon3;
	int ElanWeapon4;
	int ElanWeapon5;
	int ElanWeapon6;
	int ElanWeapon7;
	int Patriarch1;
	int Patriarch2;
	int Patriarch3;
	int Patriarch4;
	int Patriarch5;
	int Patriarch6;
	int Patriarch7;
	int Leon1;
	int Leon2;
	int Leon3;
	int Leon4;
	int Leon5;
	int Leon6;
	int Leon7;
	int Pvp1;
	int Pvp2;
	int Pvp3;
	int Pvp4;
	int Pvp5;
	int Pvp6;
	int Pvp7;
	int GuildArmor1;
	int GuildArmor2;
	int GuildArmor3;
	int GuildArmor4;
	int GuildArmor5;
	int GuildArmor6;
	int GuildArmor7;
	int NormalSave1;
	int NormalSave2;
	int NormalSave3;
	int NormalSave4;
	int NormalSave5;
	int NormalSave6;
	int NormalSave7;

	int IntenseSave1;
	int IntenseSave2;
	int IntenseSave3;
	int IntenseSave4;
	int IntenseSave5;
	int IntenseSave6;
	int IntenseSave7;

	int FioletSave1;
	int FioletSave2;
	int FioletSave3;
	int FioletSave4;
	int FioletSave5;
	int FioletSave6;
	int FioletSave7;

	int OrangeSave1;
	int OrangeSave2;
	int OrangeSave3;
	int OrangeSave4;
	int OrangeSave5;
	int OrangeSave6;
	int OrangeSave7;

	int RelictSave1;
	int RelictSave2;
	int RelictSave3;
	int RelictSave4;
	int RelictSave5;
	int RelictSave6;
	int RelictSave7;

	int GravSave1;
	int GravSave2;
	int GravSave3;
	int GravSave4;
	int GravSave5;
	int GravSave6;
	int GravSave7;

	int ElanSave1;
	int ElanSave2;
	int ElanSave3;
	int ElanSave4;
	int ElanSave5;
	int ElanSave6;
	int ElanSave7;

	int PatriarchSave1;
	int PatriarchSave2;
	int PatriarchSave3;
	int PatriarchSave4;
	int PatriarchSave5;
	int PatriarchSave6;
	int PatriarchSave7;

	int LeonSave1;
	int LeonSave2;
	int LeonSave3;
	int LeonSave4;
	int LeonSave5;
	int LeonSave6;
	int LeonSave7;

	int PvpSave1;
	int PvpSave2;
	int PvpSave3;
	int PvpSave4;
	int PvpSave5;
	int PvpSave6;
	int PvpSave7;

	int GuildSave1;
	int GuildSave2;
	int GuildSave3;
	int GuildSave4;
	int GuildSave5;
	int GuildSave6;
	int GuildSave7;

	int ArmorNormalSave1;
	int ArmorNormalSave2;
	int ArmorNormalSave3;
	int ArmorNormalSave4;
	int ArmorNormalSave5;
	int ArmorNormalSave6;
	int ArmorNormalSave7;

	int ArmorIntenceSave1;
	int ArmorIntenceSave2;
	int ArmorIntenceSave3;
	int ArmorIntenceSave4;
	int ArmorIntenceSave5;
	int ArmorIntenceSave6;
	int ArmorIntenceSave7;


	int ArmorXz1;
	int ArmorXz2;
	int ArmorXz3;
	int ArmorXz4;
	int ArmorXz5;
	int ArmorXz6;
	int ArmorXz7;
	int ArmorXxz1;
	int ArmorXxz2;
	int ArmorXxz3;
	int ArmorXxz4;
	int ArmorXxz5;
	int ArmorXxz6;
	int ArmorXxz7;
	int ArmorNa1;
	int ArmorNa2;
	int ArmorNa3;
	int ArmorNa4;
	int ArmorNa5;
	int ArmorNa6;
	int ArmorNa7;
	int ArmorNna1;
	int ArmorNna2;
	int ArmorNna3;
	int ArmorNna4;
	int ArmorNna5;
	int ArmorNna6;
	int ArmorNna7;
	int ArmorA1;
	int ArmorA2;
	int ArmorA3;
	int ArmorA4;
	int ArmorA5;
	int ArmorA6;
	int ArmorA7;
	int ArmorB1;
	int ArmorB2;
	int ArmorB3;
	int ArmorB4;
	int ArmorB5;
	int ArmorB6;
	int ArmorB7;
	int ArmorC1;
	int ArmorC2;
	int ArmorC3;
	int ArmorC4;
	int ArmorC5;
	int ArmorC6;
	int ArmorC7;
	int ArmorD1;
	int ArmorD2;
	int ArmorD3;
	int ArmorD4;
	int ArmorD5;
	int ArmorD6;
	int ArmorD7;
	int ArmorE1;
	int ArmorE2;
	int ArmorE3;
	int ArmorE4;
	int ArmorE5;
	int ArmorE6;
	int ArmorE7;
}

void CEnchantSystem::Initialize()
{
	EIniFile();
	EInifileDrop();
}
void CEnchantSystem::EIniFile()
{
		int norm1;
		int norm2;
		int norm3;
		int norm4;
		int norm5;
		int norm6;
		int norm7;
		int inten1;
		int inten2;
		int inten3;
		int inten4;
		int inten5;
		int inten6;
		int inten7;
		int fil1;
		int fil2;
		int fil3;
		int fil4;
		int fil5;
		int fil6;
		int fil7;
		int oran1;
		int oran2;
		int oran3;
		int oran4;
		int oran5;
		int oran6;
		int oran7;
		int relic1;
		int relic2;
		int relic3;
		int relic4;
		int relic5;
		int relic6;
		int relic7;
		int gravi1;
		int gravi2;
		int gravi3;
		int gravi4;
		int gravi5;
		int gravi6;
		int gravi7;
		int elan1;
		int elan2;
		int elan3;
		int elan4;
		int elan5;
		int elan6;
		int elan7;
		int patr1;
		int patr2;
		int patr3;
		int patr4;
		int patr5;
		int patr6;
		int patr7;
		int leo1;
		int leo2;
		int leo3;
		int leo4;
		int leo5;
		int leo6;
		int leo7;
		int pvv1;
		int pvv2;
		int pvv3;
		int pvv4;
		int pvv5;
		int pvv6;
		int pvv7;
		int guilds1;
		int guilds2;
		int guilds3;
		int guilds4;
		int guilds5;
		int guilds6;
		int guilds7;
		norm1 = (BOOL)GetPrivateProfileIntA("Normal", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		norm2 = (BOOL)GetPrivateProfileIntA("Normal", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		norm3 = (BOOL)GetPrivateProfileIntA("Normal", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		norm4 = (BOOL)GetPrivateProfileIntA("Normal", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		norm5 = (BOOL)GetPrivateProfileIntA("Normal", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		norm6 = (BOOL)GetPrivateProfileIntA("Normal", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		norm7 = (BOOL)GetPrivateProfileIntA("Normal", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		inten1 = (BOOL)GetPrivateProfileIntA("Intence", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		inten2 = (BOOL)GetPrivateProfileIntA("Intence", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		inten3 = (BOOL)GetPrivateProfileIntA("Intence", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		inten4 = (BOOL)GetPrivateProfileIntA("Intence", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		inten5 = (BOOL)GetPrivateProfileIntA("Intence", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		inten6 = (BOOL)GetPrivateProfileIntA("Intence", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		inten7 = (BOOL)GetPrivateProfileIntA("Intence", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		fil1 = (BOOL)GetPrivateProfileIntA("Fiolet", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		fil2 = (BOOL)GetPrivateProfileIntA("Fiolet", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		fil3 = (BOOL)GetPrivateProfileIntA("Fiolet", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		fil4 = (BOOL)GetPrivateProfileIntA("Fiolet", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		fil5 = (BOOL)GetPrivateProfileIntA("Fiolet", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		fil6 = (BOOL)GetPrivateProfileIntA("Fiolet", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		fil7 = (BOOL)GetPrivateProfileIntA("Fiolet", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		oran1 = (BOOL)GetPrivateProfileIntA("Oranj", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		oran2 = (BOOL)GetPrivateProfileIntA("Oranj", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		oran3 = (BOOL)GetPrivateProfileIntA("Oranj", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		oran4 = (BOOL)GetPrivateProfileIntA("Oranj", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		oran5 = (BOOL)GetPrivateProfileIntA("Oranj", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		oran6 = (BOOL)GetPrivateProfileIntA("Oranj", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		oran7 = (BOOL)GetPrivateProfileIntA("Oranj", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		relic1 = (BOOL)GetPrivateProfileIntA("Relict", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		relic2 = (BOOL)GetPrivateProfileIntA("Relict", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		relic3 = (BOOL)GetPrivateProfileIntA("Relict", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		relic4 = (BOOL)GetPrivateProfileIntA("Relict", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		relic5 = (BOOL)GetPrivateProfileIntA("Relict", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		relic6 = (BOOL)GetPrivateProfileIntA("Relict", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		relic7 = (BOOL)GetPrivateProfileIntA("Relict", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		gravi1 = (BOOL)GetPrivateProfileIntA("Gravicapa", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		gravi2 = (BOOL)GetPrivateProfileIntA("Gravicapa", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		gravi3 = (BOOL)GetPrivateProfileIntA("Gravicapa", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		gravi4 = (BOOL)GetPrivateProfileIntA("Gravicapa", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		gravi5 = (BOOL)GetPrivateProfileIntA("Gravicapa", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		gravi6 = (BOOL)GetPrivateProfileIntA("Gravicapa", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		gravi7 = (BOOL)GetPrivateProfileIntA("Gravicapa", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		elan1 = (BOOL)GetPrivateProfileIntA("ElanWeapon", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		elan2 = (BOOL)GetPrivateProfileIntA("ElanWeapon", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		elan3 = (BOOL)GetPrivateProfileIntA("ElanWeapon", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		elan4 = (BOOL)GetPrivateProfileIntA("ElanWeapon", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		elan5 = (BOOL)GetPrivateProfileIntA("ElanWeapon", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		elan6 = (BOOL)GetPrivateProfileIntA("ElanWeapon", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		elan7 = (BOOL)GetPrivateProfileIntA("ElanWeapon", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		patr1 = (BOOL)GetPrivateProfileIntA("Patriarch", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		patr2 = (BOOL)GetPrivateProfileIntA("Patriarch", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		patr3 = (BOOL)GetPrivateProfileIntA("Patriarch", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		patr4 = (BOOL)GetPrivateProfileIntA("Patriarch", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		patr5 = (BOOL)GetPrivateProfileIntA("Patriarch", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		patr6 = (BOOL)GetPrivateProfileIntA("Patriarch", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		patr7 = (BOOL)GetPrivateProfileIntA("Patriarch", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		leo1 = (BOOL)GetPrivateProfileIntA("Leon", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		leo2 = (BOOL)GetPrivateProfileIntA("Leon", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		leo3 = (BOOL)GetPrivateProfileIntA("Leon", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		leo4 = (BOOL)GetPrivateProfileIntA("Leon", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		leo5 = (BOOL)GetPrivateProfileIntA("Leon", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		leo6 = (BOOL)GetPrivateProfileIntA("Leon", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		leo7 = (BOOL)GetPrivateProfileIntA("Leon", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		pvv1 = (BOOL)GetPrivateProfileIntA("Pvp", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		pvv2 = (BOOL)GetPrivateProfileIntA("Pvp", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		pvv3 = (BOOL)GetPrivateProfileIntA("Pvp", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		pvv4 = (BOOL)GetPrivateProfileIntA("Pvp", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		pvv5 = (BOOL)GetPrivateProfileIntA("Pvp", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		pvv6 = (BOOL)GetPrivateProfileIntA("Pvp", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		pvv7 = (BOOL)GetPrivateProfileIntA("Pvp", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		guilds1 = (BOOL)GetPrivateProfileIntA("GuildWeapon", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		guilds2 = (BOOL)GetPrivateProfileIntA("GuildWeapon", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		guilds3 = (BOOL)GetPrivateProfileIntA("GuildWeapon", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		guilds4 = (BOOL)GetPrivateProfileIntA("GuildWeapon", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		guilds5 = (BOOL)GetPrivateProfileIntA("GuildWeapon", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		guilds6 = (BOOL)GetPrivateProfileIntA("GuildWeapon", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		guilds7 = (BOOL)GetPrivateProfileIntA("GuildWeapon", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSystem.ini");
		if (Normal1 != (BOOL)norm1)
			Normal1 = (BOOL)norm1;
		if (Normal2 != (BOOL)norm2)
			Normal2 = (BOOL)norm2;
		if (Normal3 != (BOOL)norm3)
			Normal3 = (BOOL)norm3;
		if (Normal4 != (BOOL)norm4)
			Normal4 = (BOOL)norm4;
		if (Normal5 != (BOOL)norm5)
			Normal5 = (BOOL)norm5;
		if (Normal6 != (BOOL)norm6)
			Normal6 = (BOOL)norm6;
		if (Normal7 != (BOOL)norm7)
			Normal7 = (BOOL)norm7;
		if (Intence1 != (BOOL)inten1)
			Intence1 = (BOOL)inten1;
		if (Intence2 != (BOOL)inten2)
			Intence2 = (BOOL)inten2;
		if (Intence3 != (BOOL)inten3)
			Intence3 = (BOOL)inten3;
		if (Intence4 != (BOOL)inten4)
			Intence4 = (BOOL)inten4;
		if (Intence5 != (BOOL)inten5)
			Intence5 = (BOOL)inten5;
		if (Intence6 != (BOOL)inten6)
			Intence6 = (BOOL)inten6;
		if (Intence7 != (BOOL)inten7)
			Intence7 = (BOOL)inten7;
		if (Fiolet1 != (BOOL)fil1)
			Fiolet1 = (BOOL)fil1;
		if (Fiolet2 != (BOOL)fil2)
			Fiolet2 = (BOOL)fil2;
		if (Fiolet3 != (BOOL)fil3)
			Fiolet3 = (BOOL)fil3;
		if (Fiolet4 != (BOOL)fil4)
			Fiolet4 = (BOOL)fil4;
		if (Fiolet5 != (BOOL)fil5)
			Fiolet5 = (BOOL)fil5;
		if (Fiolet6 != (BOOL)fil6)
			Fiolet6 = (BOOL)fil6;
		if (Fiolet7 != (BOOL)fil7)
			Fiolet7 = (BOOL)fil7;
		if (Oranj1 != (BOOL)oran1)
			Oranj1 = (BOOL)oran1;
		if (Oranj2 != (BOOL)oran2)
			Oranj2 = (BOOL)oran2;
		if (Oranj3 != (BOOL)oran3)
			Oranj3 = (BOOL)oran3;
		if (Oranj4 != (BOOL)oran4)
			Oranj4 = (BOOL)oran4;
		if (Oranj5 != (BOOL)oran5)
			Oranj5 = (BOOL)oran5;
		if (Oranj6 != (BOOL)oran6)
			Oranj6 = (BOOL)oran6;
		if (Oranj7 != (BOOL)oran7)
			Oranj7 = (BOOL)oran7;
		if (Relic1 != (BOOL)relic1)
			Relic1 = (BOOL)relic1;
		if (Relic2 != (BOOL)relic2)
			Relic2 = (BOOL)relic2;
		if (Relic3 != (BOOL)relic3)
			Relic3 = (BOOL)relic3;
		if (Relic4 != (BOOL)relic4)
			Relic4 = (BOOL)relic4;
		if (Relic5 != (BOOL)relic5)
			Relic5 = (BOOL)relic5;
		if (Relic6 != (BOOL)relic6)
			Relic6 = (BOOL)relic6;
		if (Relic7 != (BOOL)relic7)
			Relic7 = (BOOL)relic7;
		if (Gravicapa1 != (BOOL)gravi1)
			Gravicapa1 = (BOOL)gravi1;
		if (Gravicapa2 != (BOOL)gravi2)
			Gravicapa2 = (BOOL)gravi2;
		if (Gravicapa3 != (BOOL)gravi3)
			Gravicapa3 = (BOOL)gravi3;
		if (Gravicapa4 != (BOOL)gravi4)
			Gravicapa4 = (BOOL)gravi4;
		if (Gravicapa5 != (BOOL)gravi5)
			Gravicapa5 = (BOOL)gravi5;
		if (Gravicapa6 != (BOOL)gravi6)
			Gravicapa6 = (BOOL)gravi6;
		if (Gravicapa7 != (BOOL)gravi7)
			Gravicapa7 = (BOOL)gravi7;
		if (ElanWeapon1 != (BOOL)elan1)
			ElanWeapon1 = (BOOL)elan1;
		if (ElanWeapon2 != (BOOL)elan2)
			ElanWeapon2 = (BOOL)elan2;
		if (ElanWeapon3 != (BOOL)elan3)
			ElanWeapon3 = (BOOL)elan3;
		if (ElanWeapon4 != (BOOL)elan4)
			ElanWeapon4 = (BOOL)elan4;
		if (ElanWeapon5 != (BOOL)elan5)
			ElanWeapon5 = (BOOL)elan5;
		if (ElanWeapon6 != (BOOL)elan6)
			ElanWeapon6 = (BOOL)elan6;
		if (ElanWeapon7 != (BOOL)elan7)
			ElanWeapon7 = (BOOL)elan7;
		if (Patriarch1 != (BOOL)patr1)
			Patriarch1 = (BOOL)patr1;
		if (Patriarch2 != (BOOL)patr2)
			Patriarch2 = (BOOL)patr2;
		if (Patriarch3 != (BOOL)patr3)
			Patriarch3 = (BOOL)patr3;
		if (Patriarch4 != (BOOL)patr4)
			Patriarch4 = (BOOL)patr4;
		if (Patriarch5 != (BOOL)patr5)
			Patriarch5 = (BOOL)patr5;
		if (Patriarch6 != (BOOL)patr6)
			Patriarch6 = (BOOL)patr6;
		if (Patriarch7 != (BOOL)patr7)
			Patriarch7 = (BOOL)patr7;
		if (Leon1 != (BOOL)leo1)
			Leon1 = (BOOL)leo1;
		if (Leon2 != (BOOL)leo2)
			Leon2 = (BOOL)leo2;
		if (Leon3 != (BOOL)leo3)
			Leon3 = (BOOL)leo3;
		if (Leon4 != (BOOL)leo4)
			Leon4 = (BOOL)leo4;
		if (Leon5 != (BOOL)leo5)
			Leon5 = (BOOL)leo5;
		if (Leon6 != (BOOL)leo6)
			Leon6 = (BOOL)leo6;
		if (Leon7 != (BOOL)leo7)
			Leon7 = (BOOL)leo7;
		if (Pvp1 != (BOOL)pvv1)
			Pvp1 = (BOOL)pvv1;
		if (Pvp2 != (BOOL)pvv2)
			Pvp2 = (BOOL)pvv2;
		if (Pvp3 != (BOOL)pvv3)
			Pvp3 = (BOOL)pvv3;
		if (Pvp4 != (BOOL)pvv4)
			Pvp4 = (BOOL)pvv4;
		if (Pvp5 != (BOOL)pvv5)
			Pvp5 = (BOOL)pvv5;
		if (Pvp6 != (BOOL)pvv6)
			Pvp6 = (BOOL)pvv6;
		if (Pvp7 != (BOOL)pvv7)
			Pvp7 = (BOOL)pvv7;
		if (GuildArmor1 != (BOOL)guilds1)
			GuildArmor1 = (BOOL)guilds1;
		if (GuildArmor2 != (BOOL)guilds2)
			GuildArmor2 = (BOOL)guilds2;
		if (GuildArmor3 != (BOOL)guilds3)
			GuildArmor3 = (BOOL)guilds3;
		if (GuildArmor4 != (BOOL)guilds4)
			GuildArmor4 = (BOOL)guilds4;
		if (GuildArmor5 != (BOOL)guilds5)
			GuildArmor5 = (BOOL)guilds5;
		if (GuildArmor6 != (BOOL)guilds6)
			GuildArmor6 = (BOOL)guilds6;
		if (GuildArmor7 != (BOOL)guilds7)
			GuildArmor7 = (BOOL)guilds7;
	


		WriteInstruction(0x1400B1BE3, (INT64)EnchantSys, 6, 0xE9);
}
void CEnchantSystem::EInifileDrop()
{

		int NS1;
		int NS2;
		int NS3;
		int NS4;
		int NS5;
		int NS6;
		int NS7;
		int IS1;
		int IS2;
		int IS3;
		int IS4;
		int IS5;
		int IS6;
		int IS7;
		int FS1;
		int FS2;
		int FS3;
		int FS4;
		int FS5;
		int FS6;
		int FS7;
		int OS1;
		int OS2;
		int OS3;
		int OS4;
		int OS5;
		int OS6;
		int OS7;
		int RS1;
		int RS2;
		int RS3;
		int RS4;
		int RS5;
		int RS6;
		int RS7;
		int GS1;
		int GS2;
		int GS3;
		int GS4;
		int GS5;
		int GS6;
		int GS7;
		int ES1;
		int ES2;
		int ES3;
		int ES4;
		int ES5;
		int ES6;
		int ES7;
		int PS1;
		int PS2;
		int PS3;
		int PS4;
		int PS5;
		int PS6;
		int PS7;
		int LS1;
		int LS2;
		int LS3;
		int LS4;
		int LS5;
		int LS6;
		int LS7;
		int PVS1;
		int PVS2;
		int PVS3;
		int PVS4;
		int PVS5;
		int PVS6;
		int PVS7;
		int GUS1;
		int GUS2;
		int GUS3;
		int GUS4;
		int GUS5;
		int GUS6;
		int GUS7;
		int ANS1;
		int ANS2;
		int ANS3;
		int ANS4;
		int ANS5;
		int ANS6;
		int ANS7;
		int AIS1;
		int AIS2;
		int AIS3;
		int AIS4;
		int AIS5;
		int AIS6;
		int AIS7;
		int Ax1;
		int Ax2;
		int Ax3;
		int Ax4;
		int Ax5;
		int Ax6;
		int Ax7;
		int Axx1;
		int Axx2;
		int Axx3;
		int Axx4;
		int Axx5;
		int Axx6;
		int Axx7;
		int An1;
		int An2;
		int An3;
		int An4;
		int An5;
		int An6;
		int An7;
		int Ann1;
		int Ann2;
		int Ann3;
		int Ann4;
		int Ann5;
		int Ann6;
		int Ann7;
		int AA1;
		int AA2;
		int AA3;
		int AA4;
		int AA5;
		int AA6;
		int AA7;
		int AB1;
		int AB2;
		int AB3;
		int AB4;
		int AB5;
		int AB6;
		int AB7;
		int AC1;
		int AC2;
		int AC3;
		int AC4;
		int AC5;
		int AC6;
		int AC7;
		int AD1;
		int AD2;
		int AD3;
		int AD4;
		int AD5;
		int AD6;
		int AD7;
		int AE1;
		int AE2;
		int AE3;
		int AE4;
		int AE5;
		int AE6;
		int AE7;
		NS1 = (BOOL)GetPrivateProfileIntA("NormalSaver", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		NS2 = (BOOL)GetPrivateProfileIntA("NormalSaver", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		NS3 = (BOOL)GetPrivateProfileIntA("NormalSaver", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		NS4 = (BOOL)GetPrivateProfileIntA("NormalSaver", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		NS5 = (BOOL)GetPrivateProfileIntA("NormalSaver", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		NS6 = (BOOL)GetPrivateProfileIntA("NormalSaver", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		NS7 = (BOOL)GetPrivateProfileIntA("NormalSaver", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		IS1 = (BOOL)GetPrivateProfileIntA("IntenseSaver", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		IS2 = (BOOL)GetPrivateProfileIntA("IntenseSaver", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		IS3 = (BOOL)GetPrivateProfileIntA("IntenseSaver", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		IS4 = (BOOL)GetPrivateProfileIntA("IntenseSaver", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		IS5 = (BOOL)GetPrivateProfileIntA("IntenseSaver", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		IS6 = (BOOL)GetPrivateProfileIntA("IntenseSaver", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		IS7 = (BOOL)GetPrivateProfileIntA("IntenseSaver", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		FS1 = (BOOL)GetPrivateProfileIntA("FioletSaver", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		FS2 = (BOOL)GetPrivateProfileIntA("FioletSaver", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		FS3 = (BOOL)GetPrivateProfileIntA("FioletSaver", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		FS4 = (BOOL)GetPrivateProfileIntA("FioletSaver", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		FS5 = (BOOL)GetPrivateProfileIntA("FioletSaver", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		FS6 = (BOOL)GetPrivateProfileIntA("FioletSaver", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		FS7 = (BOOL)GetPrivateProfileIntA("FioletSaver", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		OS1 = (BOOL)GetPrivateProfileIntA("OrangeSaver", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		OS2 = (BOOL)GetPrivateProfileIntA("OrangeSaver", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		OS3 = (BOOL)GetPrivateProfileIntA("OrangeSaver", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		OS4 = (BOOL)GetPrivateProfileIntA("OrangeSaver", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		OS5 = (BOOL)GetPrivateProfileIntA("OrangeSaver", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		OS6 = (BOOL)GetPrivateProfileIntA("OrangeSaver", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		OS7 = (BOOL)GetPrivateProfileIntA("OrangeSaver", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		RS1 = (BOOL)GetPrivateProfileIntA("RelictSaver", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		RS2 = (BOOL)GetPrivateProfileIntA("RelictSaver", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		RS3 = (BOOL)GetPrivateProfileIntA("RelictSaver", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		RS4 = (BOOL)GetPrivateProfileIntA("RelictSaver", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		RS5 = (BOOL)GetPrivateProfileIntA("RelictSaver", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		RS6 = (BOOL)GetPrivateProfileIntA("RelictSaver", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		RS7 = (BOOL)GetPrivateProfileIntA("RelictSaver", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		GS1 = (BOOL)GetPrivateProfileIntA("GravicapaSaver", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		GS2 = (BOOL)GetPrivateProfileIntA("GravicapaSaver", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		GS3 = (BOOL)GetPrivateProfileIntA("GravicapaSaver", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		GS4 = (BOOL)GetPrivateProfileIntA("GravicapaSaver", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		GS5 = (BOOL)GetPrivateProfileIntA("GravicapaSaver", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		GS6 = (BOOL)GetPrivateProfileIntA("GravicapaSaver", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		GS7 = (BOOL)GetPrivateProfileIntA("GravicapaSaver", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		ES1 = (BOOL)GetPrivateProfileIntA("ElanSaver", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		ES2 = (BOOL)GetPrivateProfileIntA("ElanSaver", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		ES3 = (BOOL)GetPrivateProfileIntA("ElanSaver", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		ES4 = (BOOL)GetPrivateProfileIntA("ElanSaver", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		ES5 = (BOOL)GetPrivateProfileIntA("ElanSaver", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		ES6 = (BOOL)GetPrivateProfileIntA("ElanSaver", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		ES7 = (BOOL)GetPrivateProfileIntA("ElanSaver", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		PS1 = (BOOL)GetPrivateProfileIntA("PatriarchSaver", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		PS2 = (BOOL)GetPrivateProfileIntA("PatriarchSaver", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		PS3 = (BOOL)GetPrivateProfileIntA("PatriarchSaver", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		PS4 = (BOOL)GetPrivateProfileIntA("PatriarchSaver", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		PS5 = (BOOL)GetPrivateProfileIntA("PatriarchSaver", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		PS6 = (BOOL)GetPrivateProfileIntA("PatriarchSaver", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		PS7 = (BOOL)GetPrivateProfileIntA("PatriarchSaver", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		LS1 = (BOOL)GetPrivateProfileIntA("LeonSaver", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		LS2 = (BOOL)GetPrivateProfileIntA("LeonSaver", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		LS3 = (BOOL)GetPrivateProfileIntA("LeonSaver", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		LS4 = (BOOL)GetPrivateProfileIntA("LeonSaver", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		LS5 = (BOOL)GetPrivateProfileIntA("LeonSaver", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		LS6 = (BOOL)GetPrivateProfileIntA("LeonSaver", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		LS7 = (BOOL)GetPrivateProfileIntA("LeonSaver", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		PVS1 = (BOOL)GetPrivateProfileIntA("PvpSaver", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		PVS2 = (BOOL)GetPrivateProfileIntA("PvpSaver", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		PVS3 = (BOOL)GetPrivateProfileIntA("PvpSaver", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		PVS4 = (BOOL)GetPrivateProfileIntA("PvpSaver", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		PVS5 = (BOOL)GetPrivateProfileIntA("PvpSaver", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		PVS6 = (BOOL)GetPrivateProfileIntA("PvpSaver", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		PVS7 = (BOOL)GetPrivateProfileIntA("PvpSaver", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		GUS1 = (BOOL)GetPrivateProfileIntA("GuildSaver", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		GUS2 = (BOOL)GetPrivateProfileIntA("GuildSaver", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		GUS3 = (BOOL)GetPrivateProfileIntA("GuildSaver", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		GUS4 = (BOOL)GetPrivateProfileIntA("GuildSaver", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		GUS5 = (BOOL)GetPrivateProfileIntA("GuildSaver", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		GUS6 = (BOOL)GetPrivateProfileIntA("GuildSaver", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		GUS7 = (BOOL)GetPrivateProfileIntA("GuildSaver", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantSave.ini");
		ANS1 = (BOOL)GetPrivateProfileIntA("Normal", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		ANS2 = (BOOL)GetPrivateProfileIntA("Normal", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		ANS3 = (BOOL)GetPrivateProfileIntA("Normal", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		ANS4 = (BOOL)GetPrivateProfileIntA("Normal", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		ANS5 = (BOOL)GetPrivateProfileIntA("Normal", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		ANS6 = (BOOL)GetPrivateProfileIntA("Normal", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		ANS7 = (BOOL)GetPrivateProfileIntA("Normal", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AIS1 = (BOOL)GetPrivateProfileIntA("Intense", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AIS2 = (BOOL)GetPrivateProfileIntA("Intense", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AIS3 = (BOOL)GetPrivateProfileIntA("Intense", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AIS4 = (BOOL)GetPrivateProfileIntA("Intense", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AIS5 = (BOOL)GetPrivateProfileIntA("Intense", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AIS6 = (BOOL)GetPrivateProfileIntA("Intense", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AIS7 = (BOOL)GetPrivateProfileIntA("Intense", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Ax1 = (BOOL)GetPrivateProfileIntA("Violet", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Ax2 = (BOOL)GetPrivateProfileIntA("Violet", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Ax3 = (BOOL)GetPrivateProfileIntA("Violet", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Ax4 = (BOOL)GetPrivateProfileIntA("Violet", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Ax5 = (BOOL)GetPrivateProfileIntA("Violet", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Ax6 = (BOOL)GetPrivateProfileIntA("Violet", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Ax7 = (BOOL)GetPrivateProfileIntA("Violet", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Axx1 = (BOOL)GetPrivateProfileIntA("Orange", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Axx2 = (BOOL)GetPrivateProfileIntA("Orange", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Axx3 = (BOOL)GetPrivateProfileIntA("Orange", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Axx4 = (BOOL)GetPrivateProfileIntA("Orange", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Axx5 = (BOOL)GetPrivateProfileIntA("Orange", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Axx6 = (BOOL)GetPrivateProfileIntA("Orange", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Axx7 = (BOOL)GetPrivateProfileIntA("Orange", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		An1 = (BOOL)GetPrivateProfileIntA("Relict", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		An2 = (BOOL)GetPrivateProfileIntA("Relict", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		An3 = (BOOL)GetPrivateProfileIntA("Relict", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		An4 = (BOOL)GetPrivateProfileIntA("Relict", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		An5 = (BOOL)GetPrivateProfileIntA("Relict", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		An6 = (BOOL)GetPrivateProfileIntA("Relict", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		An7 = (BOOL)GetPrivateProfileIntA("Relict", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Ann1 = (BOOL)GetPrivateProfileIntA("Gravicapa", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Ann2 = (BOOL)GetPrivateProfileIntA("Gravicapa", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Ann3 = (BOOL)GetPrivateProfileIntA("Gravicapa", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Ann4 = (BOOL)GetPrivateProfileIntA("Gravicapa", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Ann5 = (BOOL)GetPrivateProfileIntA("Gravicapa", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Ann6 = (BOOL)GetPrivateProfileIntA("Gravicapa", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		Ann7 = (BOOL)GetPrivateProfileIntA("Gravicapa", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AA1 = (BOOL)GetPrivateProfileIntA("ElanWeapon", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AA2 = (BOOL)GetPrivateProfileIntA("ElanWeapon", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AA3 = (BOOL)GetPrivateProfileIntA("ElanWeapon", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AA4 = (BOOL)GetPrivateProfileIntA("ElanWeapon", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AA5 = (BOOL)GetPrivateProfileIntA("ElanWeapon", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AA6 = (BOOL)GetPrivateProfileIntA("ElanWeapon", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AA7 = (BOOL)GetPrivateProfileIntA("ElanWeapon", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AB1 = (BOOL)GetPrivateProfileIntA("Patriarch", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AB2 = (BOOL)GetPrivateProfileIntA("Patriarch", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AB3 = (BOOL)GetPrivateProfileIntA("Patriarch", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AB4 = (BOOL)GetPrivateProfileIntA("Patriarch", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AB5 = (BOOL)GetPrivateProfileIntA("Patriarch", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AB6 = (BOOL)GetPrivateProfileIntA("Patriarch", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AB7 = (BOOL)GetPrivateProfileIntA("Patriarch", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AC1 = (BOOL)GetPrivateProfileIntA("Leon", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AC2 = (BOOL)GetPrivateProfileIntA("Leon", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AC3 = (BOOL)GetPrivateProfileIntA("Leon", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AC4 = (BOOL)GetPrivateProfileIntA("Leon", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AC5 = (BOOL)GetPrivateProfileIntA("Leon", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AC6 = (BOOL)GetPrivateProfileIntA("Leon", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AC7 = (BOOL)GetPrivateProfileIntA("Leon", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AD1 = (BOOL)GetPrivateProfileIntA("Pvp", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AD2 = (BOOL)GetPrivateProfileIntA("Pvp", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AD3 = (BOOL)GetPrivateProfileIntA("Pvp", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AD4 = (BOOL)GetPrivateProfileIntA("Pvp", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AD5 = (BOOL)GetPrivateProfileIntA("Pvp", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AD6 = (BOOL)GetPrivateProfileIntA("Pvp", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AD7 = (BOOL)GetPrivateProfileIntA("Pvp", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AE1 = (BOOL)GetPrivateProfileIntA("Guild", "Enchant1", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AE2 = (BOOL)GetPrivateProfileIntA("Guild", "Enchant2", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AE3 = (BOOL)GetPrivateProfileIntA("Guild", "Enchant3", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AE4 = (BOOL)GetPrivateProfileIntA("Guild", "Enchant4", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AE5 = (BOOL)GetPrivateProfileIntA("Guild", "Enchant5", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AE6 = (BOOL)GetPrivateProfileIntA("Guild", "Enchant6", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		AE7 = (BOOL)GetPrivateProfileIntA("Guild", "Enchant7", 0, ".\\ProtectionSystem\\EnchantSystem\\EnchantDoTalik.ini");
		if (NormalSave1 != (BOOL)NS1)
			NormalSave1 = (BOOL)NS1;
		if (NormalSave2 != (BOOL)NS2)
			NormalSave2 = (BOOL)NS2;
		if (NormalSave3 != (BOOL)NS3)
			NormalSave3 = (BOOL)NS3;
		if (NormalSave4 != (BOOL)NS4)
			NormalSave4 = (BOOL)NS4;
		if (NormalSave5 != (BOOL)NS5)
			NormalSave5 = (BOOL)NS5;
		if (NormalSave6 != (BOOL)NS6)
			NormalSave6 = (BOOL)NS6;
		if (NormalSave7 != (BOOL)NS7)
			NormalSave7 = (BOOL)NS7;
		if (IntenseSave1 != (BOOL)IS1)
			IntenseSave1 = (BOOL)IS1;
		if (IntenseSave2 != (BOOL)IS2)
			IntenseSave2 = (BOOL)IS2;
		if (IntenseSave3 != (BOOL)IS3)
			IntenseSave3 = (BOOL)IS3;
		if (IntenseSave4 != (BOOL)IS4)
			IntenseSave4 = (BOOL)IS4;
		if (IntenseSave5 != (BOOL)IS5)
			IntenseSave5 = (BOOL)IS5;
		if (IntenseSave6 != (BOOL)IS6)
			IntenseSave6 = (BOOL)IS6;
		if (IntenseSave7 != (BOOL)IS7)
			IntenseSave7 = (BOOL)IS7;
		if (FioletSave1 != (BOOL)FS1)
			FioletSave1 = (BOOL)FS1;
		if (FioletSave2 != (BOOL)FS2)
			FioletSave2 = (BOOL)FS2;
		if (FioletSave3 != (BOOL)FS3)
			FioletSave3 = (BOOL)FS3;
		if (FioletSave4 != (BOOL)FS4)
			FioletSave4 = (BOOL)FS4;
		if (FioletSave5 != (BOOL)FS5)
			FioletSave5 = (BOOL)FS5;
		if (FioletSave6 != (BOOL)FS6)
			FioletSave6 = (BOOL)FS6;
		if (FioletSave7 != (BOOL)FS7)
			FioletSave7 = (BOOL)FS7;
		if (OrangeSave1 != (BOOL)OS1)
			OrangeSave1 = (BOOL)OS1;
		if (OrangeSave2 != (BOOL)OS2)
			OrangeSave2 = (BOOL)OS2;
		if (OrangeSave3 != (BOOL)OS3)
			OrangeSave3 = (BOOL)OS3;
		if (OrangeSave4 != (BOOL)OS4)
			OrangeSave4 = (BOOL)OS4;
		if (OrangeSave5 != (BOOL)OS5)
			OrangeSave5 = (BOOL)OS5;
		if (OrangeSave6 != (BOOL)OS6)
			OrangeSave6 = (BOOL)OS6;
		if (OrangeSave7 != (BOOL)OS7)
			OrangeSave7 = (BOOL)OS7;
		if (RelictSave1 != (BOOL)RS1)
			RelictSave1 = (BOOL)RS1;
		if (RelictSave2 != (BOOL)RS2)
			RelictSave2 = (BOOL)RS2;
		if (RelictSave3 != (BOOL)RS3)
			RelictSave3 = (BOOL)RS3;
		if (RelictSave4 != (BOOL)RS4)
			RelictSave4 = (BOOL)RS4;
		if (RelictSave5 != (BOOL)RS5)
			RelictSave5 = (BOOL)RS5;
		if (RelictSave6 != (BOOL)RS6)
			RelictSave6 = (BOOL)RS6;
		if (RelictSave7 != (BOOL)RS7)
			RelictSave7 = (BOOL)RS7;
		if (GravSave1 != (BOOL)GS1)
			GravSave1 = (BOOL)GS1;
		if (GravSave2 != (BOOL)GS2)
			GravSave2 = (BOOL)GS2;
		if (GravSave3 != (BOOL)GS3)
			GravSave3 = (BOOL)GS3;
		if (GravSave4 != (BOOL)GS4)
			GravSave4 = (BOOL)GS4;
		if (GravSave5 != (BOOL)GS5)
			GravSave5 = (BOOL)GS5;
		if (GravSave6 != (BOOL)GS6)
			GravSave6 = (BOOL)GS6;
		if (GravSave7 != (BOOL)GS7)
			GravSave7 = (BOOL)GS7;
		if (ElanSave1 != (BOOL)ES1)
			ElanSave1 = (BOOL)ES1;
		if (ElanSave2 != (BOOL)ES2)
			ElanSave2 = (BOOL)ES2;
		if (ElanSave3 != (BOOL)ES3)
			ElanSave3 = (BOOL)ES3;
		if (ElanSave4 != (BOOL)ES4)
			ElanSave4 = (BOOL)ES4;
		if (ElanSave5 != (BOOL)ES5)
			ElanSave5 = (BOOL)ES5;
		if (ElanSave6 != (BOOL)ES6)
			ElanSave6 = (BOOL)ES6;
		if (ElanSave7 != (BOOL)ES7)
			ElanSave7 = (BOOL)ES7;
		if (PatriarchSave1 != (BOOL)PS1)
			PatriarchSave1 = (BOOL)PS1;
		if (PatriarchSave2 != (BOOL)PS2)
			PatriarchSave2 = (BOOL)PS2;
		if (PatriarchSave3 != (BOOL)PS3)
			PatriarchSave3 = (BOOL)PS3;
		if (PatriarchSave4 != (BOOL)PS4)
			PatriarchSave4 = (BOOL)PS4;
		if (PatriarchSave5 != (BOOL)PS5)
			PatriarchSave5 = (BOOL)PS5;
		if (PatriarchSave6 != (BOOL)PS6)
			PatriarchSave6 = (BOOL)PS6;
		if (PatriarchSave7 != (BOOL)PS7)
			PatriarchSave7 = (BOOL)PS7;
		if (LeonSave1 != (BOOL)LS1)
			LeonSave1 = (BOOL)LS1;
		if (LeonSave2 != (BOOL)LS2)
			LeonSave2 = (BOOL)LS2;
		if (LeonSave3 != (BOOL)LS3)
			LeonSave3 = (BOOL)LS3;
		if (LeonSave4 != (BOOL)LS4)
			LeonSave4 = (BOOL)LS4;
		if (LeonSave5 != (BOOL)LS5)
			LeonSave5 = (BOOL)LS5;
		if (LeonSave6 != (BOOL)LS6)
			LeonSave6 = (BOOL)LS6;
		if (LeonSave7 != (BOOL)LS7)
			LeonSave7 = (BOOL)LS7;
		if (PvpSave1 != (BOOL)PVS1)
			PvpSave1 = (BOOL)PVS1;
		if (PvpSave2 != (BOOL)PVS2)
			PvpSave2 = (BOOL)PVS2;
		if (PvpSave3 != (BOOL)PVS3)
			PvpSave3 = (BOOL)PVS3;
		if (PvpSave4 != (BOOL)PVS4)
			PvpSave4 = (BOOL)PVS4;
		if (PvpSave5 != (BOOL)PVS5)
			PvpSave5 = (BOOL)PVS5;
		if (PvpSave6 != (BOOL)PVS6)
			PvpSave6 = (BOOL)PVS6;
		if (PvpSave7 != (BOOL)PVS7)
			PvpSave7 = (BOOL)PVS7;
		if (GuildSave1 != (BOOL)GUS1)
			GuildSave1 = (BOOL)GUS1;
		if (GuildSave2 != (BOOL)GUS2)
			GuildSave2 = (BOOL)GUS2;
		if (GuildSave3 != (BOOL)GUS3)
			GuildSave3 = (BOOL)GUS3;
		if (GuildSave4 != (BOOL)GUS4)
			GuildSave4 = (BOOL)GUS4;
		if (GuildSave5 != (BOOL)GUS5)
			GuildSave5 = (BOOL)GUS5;
		if (GuildSave6 != (BOOL)GUS6)
			GuildSave6 = (BOOL)GUS6;
		if (GuildSave7 != (BOOL)GUS7)
			GuildSave7 = (BOOL)GUS7;
		if (ArmorNormalSave1 != (BOOL)ANS1)
			ArmorNormalSave1 = (BOOL)ANS1;
		if (ArmorNormalSave2 != (BOOL)ANS2)
			ArmorNormalSave2 = (BOOL)ANS2;
		if (ArmorNormalSave3 != (BOOL)ANS3)
			ArmorNormalSave3 = (BOOL)ANS3;
		if (ArmorNormalSave4 != (BOOL)ANS4)
			ArmorNormalSave4 = (BOOL)ANS4;
		if (ArmorNormalSave5 != (BOOL)ANS5)
			ArmorNormalSave5 = (BOOL)ANS5;
		if (ArmorNormalSave6 != (BOOL)ANS6)
			ArmorNormalSave6 = (BOOL)ANS6;
		if (ArmorNormalSave7 != (BOOL)ANS7)
			ArmorNormalSave7 = (BOOL)ANS7;
		if (ArmorIntenceSave1 != (BOOL)AIS1)
			ArmorIntenceSave1 = (BOOL)AIS1;
		if (ArmorIntenceSave2 != (BOOL)AIS2)
			ArmorIntenceSave2 = (BOOL)AIS2;
		if (ArmorIntenceSave3 != (BOOL)AIS3)
			ArmorIntenceSave3 = (BOOL)AIS3;
		if (ArmorIntenceSave4 != (BOOL)AIS4)
			ArmorIntenceSave4 = (BOOL)AIS4;
		if (ArmorIntenceSave5 != (BOOL)AIS5)
			ArmorIntenceSave5 = (BOOL)AIS5;
		if (ArmorIntenceSave6 != (BOOL)AIS6)
			ArmorIntenceSave6 = (BOOL)AIS6;
		if (ArmorIntenceSave7 != (BOOL)AIS7)
			ArmorIntenceSave7 = (BOOL)AIS7;
		if (ArmorXz1 != (BOOL)Ax1)
			ArmorXz1 = (BOOL)Ax1;
		if (ArmorXz2 != (BOOL)Ax2)
			ArmorXz2 = (BOOL)Ax2;
		if (ArmorXz3 != (BOOL)Ax3)
			ArmorXz3 = (BOOL)Ax3;
		if (ArmorXz4 != (BOOL)Ax4)
			ArmorXz4 = (BOOL)Ax4;
		if (ArmorXz5 != (BOOL)Ax5)
			ArmorXz5 = (BOOL)Ax5;
		if (ArmorXz6 != (BOOL)Ax6)
			ArmorXz6 = (BOOL)Ax6;
		if (ArmorXz7 != (BOOL)Ax7)
			ArmorXz7 = (BOOL)Ax7;
		if (ArmorXxz1 != (BOOL)Axx1)
			ArmorXxz1 = (BOOL)Axx1;
		if (ArmorXxz2 != (BOOL)Axx2)
			ArmorXxz2 = (BOOL)Axx2;
		if (ArmorXxz3 != (BOOL)Axx3)
			ArmorXxz3 = (BOOL)Axx3;
		if (ArmorXxz4 != (BOOL)Axx4)
			ArmorXxz4 = (BOOL)Axx4;
		if (ArmorXxz5 != (BOOL)Axx5)
			ArmorXxz5 = (BOOL)Axx5;
		if (ArmorXxz6 != (BOOL)Axx6)
			ArmorXxz6 = (BOOL)Axx6;
		if (ArmorXxz7 != (BOOL)Axx7)
			ArmorXxz7 = (BOOL)Axx7;
		if (ArmorNa1 != (BOOL)An1)
			ArmorNa1 = (BOOL)An1;
		if (ArmorNa2 != (BOOL)An2)
			ArmorNa2 = (BOOL)An2;
		if (ArmorNa3 != (BOOL)An3)
			ArmorNa3 = (BOOL)An3;
		if (ArmorNa4 != (BOOL)An4)
			ArmorNa4 = (BOOL)An4;
		if (ArmorNa5 != (BOOL)An5)
			ArmorNa5 = (BOOL)An5;
		if (ArmorNa6 != (BOOL)An6)
			ArmorNa6 = (BOOL)An6;
		if (ArmorNa7 != (BOOL)An7)
			ArmorNa7 = (BOOL)An7;
		if (ArmorNna1 != (BOOL)Ann1)
			ArmorNna1 = (BOOL)Ann1;
		if (ArmorNna2 != (BOOL)Ann2)
			ArmorNna2 = (BOOL)Ann2;
		if (ArmorNna3 != (BOOL)Ann3)
			ArmorNna3 = (BOOL)Ann3;
		if (ArmorNna4 != (BOOL)Ann4)
			ArmorNna4 = (BOOL)Ann4;
		if (ArmorNna5 != (BOOL)Ann5)
			ArmorNna5 = (BOOL)Ann5;
		if (ArmorNna6 != (BOOL)Ann6)
			ArmorNna6 = (BOOL)Ann6;
		if (ArmorNna7 != (BOOL)Ann7)
			ArmorNna7 = (BOOL)Ann7;
		if (ArmorA1 != (BOOL)AA1)
			ArmorA1 = (BOOL)AA1;
		if (ArmorA2 != (BOOL)AA2)
			ArmorA2 = (BOOL)AA2;
		if (ArmorA3 != (BOOL)AA3)
			ArmorA3 = (BOOL)AA3;
		if (ArmorA4 != (BOOL)AA4)
			ArmorA4 = (BOOL)AA4;
		if (ArmorA5 != (BOOL)AA5)
			ArmorA5 = (BOOL)AA5;
		if (ArmorA6 != (BOOL)AA6)
			ArmorA6 = (BOOL)AA6;
		if (ArmorA7 != (BOOL)AA7)
			ArmorA7 = (BOOL)AA7;
		if (ArmorB1 != (BOOL)AB1)
			ArmorB1 = (BOOL)AB1;
		if (ArmorB2 != (BOOL)AB2)
			ArmorB2 = (BOOL)AB2;
		if (ArmorB3 != (BOOL)AB3)
			ArmorB3 = (BOOL)AB3;
		if (ArmorB4 != (BOOL)AB4)
			ArmorB4 = (BOOL)AB4;
		if (ArmorB5 != (BOOL)AB5)
			ArmorB5 = (BOOL)AB5;
		if (ArmorB6 != (BOOL)AB6)
			ArmorB6 = (BOOL)AB6;
		if (ArmorB7 != (BOOL)AB7)
			ArmorB7 = (BOOL)AB7;
		if (ArmorC1 != (BOOL)AC1)
			ArmorC1 = (BOOL)AC1;
		if (ArmorC2 != (BOOL)AC2)
			ArmorC2 = (BOOL)AC2;
		if (ArmorC3 != (BOOL)AC3)
			ArmorC3 = (BOOL)AC3;
		if (ArmorC4 != (BOOL)AC4)
			ArmorC4 = (BOOL)AC4;
		if (ArmorC5 != (BOOL)AC5)
			ArmorC5 = (BOOL)AC5;
		if (ArmorC6 != (BOOL)AC6)
			ArmorC6 = (BOOL)AC6;
		if (ArmorC7 != (BOOL)AC7)
			ArmorC7 = (BOOL)AC7;
		if (ArmorD1 != (BOOL)AD1)
			ArmorD1 = (BOOL)AD1;
		if (ArmorD2 != (BOOL)AD2)
			ArmorD2 = (BOOL)AD2;
		if (ArmorD3 != (BOOL)AD3)
			ArmorD3 = (BOOL)AD3;
		if (ArmorD4 != (BOOL)AD4)
			ArmorD4 = (BOOL)AD4;
		if (ArmorD5 != (BOOL)AD5)
			ArmorD5 = (BOOL)AD5;
		if (ArmorD6 != (BOOL)AD6)
			ArmorD7 = (BOOL)AD6;
		if (ArmorD7 != (BOOL)AD7)
			ArmorD7 = (BOOL)AD7;
		if (ArmorE1 != (BOOL)AE1)
			ArmorE1 = (BOOL)AE1;
		if (ArmorE2 != (BOOL)AE2)
			ArmorE2 = (BOOL)AE2;
		if (ArmorE3 != (BOOL)AE3)
			ArmorE3 = (BOOL)AE3;
		if (ArmorE4 != (BOOL)AE4)
			ArmorE4 = (BOOL)AE4;
		if (ArmorE5 != (BOOL)AE5)
			ArmorE5 = (BOOL)AE5;
		if (ArmorE6 != (BOOL)AE6)
			ArmorE6 = (BOOL)AE6;
		if (ArmorE7 != (BOOL)AE7)
			ArmorE7 = (BOOL)AE7;

		WriteInstruction(0x1400B2069, (INT64)SaveEnchant, 6, 0xE9);

		printf(">> CEnchantSystem: Initialize() (START)\n");
}