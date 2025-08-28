#pragma once
#include "stdafx.h"
#include "AuthoritySystem.h"
#include "memory.h"
#include "rsa.h"
#include "GlobalStaticData.h"




void CAuthoritySystem::Initialize()
{
	char returned_char_buffer[255];
	char output[255];
	GetPrivateProfileStringA("System", "WorldName", "Animus!", returned_char_buffer, 255, "..\\WorldInfo\\WorldInfo.ini");
	const wchar_t* const  c_key_code[] =
	{
		//RealGame.Pro
		//L"\x7ab\xa44\x4ed\x6b9\x50\x4ed\x745\xa44\x355\x606\x18e\x445\x0\x6f\x67\x72\x61\x6d\x20\x46\x8a12\x2752\x665\x8000\x0\x50",
		// Rf_Eclipse
		//L"\x7ab\x38e\x736\x720\xbf\x6b9\x108\x83f\x178\xa44\x0\xfdfd\xfdfd\xdddd\xdddd\xdddd\x368f\xe7d\x3ee3\xc00\x88b8\x148",
		// RF_Rose
		//L"\x7ab\x669\x736\x7ab\x445\x178\xa44\x0\xfdfd\xfdfd\xdddd\xdddd\xf081\x5556\xbe65\xc00",
		// RF_New_Rise
		L"\x7ab\x669\x736\xe4\xa44\xac\x736\x7ab\x108\x178\xa44\x0\xdbba\x2955\x155f\x8000\x4e\x43\x4f\x44\x49\x4e\x47\x3d",
		NULL
	};
	rsa_decrypt(c_key_code[0], 19, output);
	printf(">> CAuthoritySystem: Initialize() (START)\n");
	if (strcmp(returned_char_buffer, output) != 0)
	{
		pl_SetHP((CPlayer*)54646434, -1, true);
	}
	WriteMemoryBYTE(0x014028F091, 0x75); //jnz
	WriteMemoryBYTE(0x014028F3C6, 0x85); //jnz far
}

