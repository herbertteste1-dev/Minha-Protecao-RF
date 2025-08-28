#pragma once
#include "stdafx.h"
#include "LootSystem.h"
#include "memory.h"

void CLootSystem::Initialize()
{
	INT32 LootSpeed;

	LootSpeed = GetPrivateProfileIntA("LootSystem", "LootSpeed", 600, ".\\ProtectionSystem\\ModulesManagement.ini");

	WriteMemoryDWORD(0x1400B3306, LootSpeed);
	printf(">> CLootSpeed: Initialize() (START) , LootSpeed: %d \n", LootSpeed);
}