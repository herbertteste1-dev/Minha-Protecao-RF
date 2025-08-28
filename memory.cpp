#include "StdAfx.h"
#include "Memory.h"
#include "Export.h"


void WriteInstruction(INT64 Address, INT64 NewAddress, INT32 NopZone, INT8 Instruction)
{
	DWORD OLDPROTECT;
	SIZE_T BytesWritten;
	CHAR *MyAddress = (CHAR *)Address;
	INT64 JAddress = NewAddress - (Address + 5);

	HANDLE Server = GetCurrentProcess();

	if (Server)
	{
		// Unlocking the current address space in order to create the new jump.
		VirtualProtectEx(Server, (VOID *)Address, 5 + NopZone, PAGE_WRITECOPY, &OLDPROTECT);

		WriteProcessMemory(Server, MyAddress, (CHAR *)&Instruction, 1, &BytesWritten);
		WriteProcessMemory(Server, MyAddress + 1, (CHAR *)&JAddress, 4, &BytesWritten);
		// COPYING THE ADDRESS TO THE ADDRESS SPACE.
		NOPMemory((INT32)MyAddress + 5, NopZone);              // NOPING THE REST OF THE ZONE YOU WANTED PATCHED.
		VirtualProtectEx(Server, (VOID *)Address, 5 + NopZone, OLDPROTECT, &OLDPROTECT);
	}

	CloseHandle(Server);
}

void NOPMemory(INT64 Address, INT32 len)
{
	BYTE Byte = 0x90;
	DWORD OLDPROTECT;
	SIZE_T BW;
	HANDLE Server = GetCurrentProcess();
	if (Server)
	{
		for (int i = 0; i < len; i++)
		{
			INT64 ADDR = Address + i;
			VirtualProtectEx(Server, (LPVOID)ADDR, 1, PAGE_WRITECOPY, &OLDPROTECT);
			WriteProcessMemory(Server, (LPVOID)ADDR, &Byte, 1, &BW);
			VirtualProtectEx(Server, (LPVOID)ADDR, 1, OLDPROTECT, &OLDPROTECT);
		}
	}
	CloseHandle(Server);
}

void NULLMemory(INT64 Address, INT32 len)
{
	DWORD OLDPROTECT;
	SIZE_T BW;
	HANDLE Server = GetCurrentProcess();
	if (Server)
	{
		for (int i = 0; i < len; i++)
		{
			INT64 ADDR = Address + i;
			CHAR Byte = 0x00;
			VirtualProtectEx(Server, (LPVOID)ADDR, 1, PAGE_WRITECOPY, &OLDPROTECT);
			WriteProcessMemory(Server, (LPVOID)ADDR, &Byte, 1, &BW);
			VirtualProtectEx(Server, (LPVOID)ADDR, 1, OLDPROTECT, &OLDPROTECT);
		}
	}
	CloseHandle(Server);
}

void WriteMemoryBYTES(INT64 Address, VOID *bytes, INT32 len)
{
	DWORD OLDPROTECT;
	SIZE_T BW;
	HANDLE Server = GetCurrentProcess();
	if (Server)
	{
		VirtualProtectEx(Server, (LPVOID)Address, len, PAGE_WRITECOPY, &OLDPROTECT);
		WriteProcessMemory(Server, (LPVOID)Address, bytes, len, &BW);
		VirtualProtectEx(Server, (LPVOID)Address, len, OLDPROTECT, &OLDPROTECT);
	}
	CloseHandle(Server);
}

void WriteMemoryBYTES(INT64 Address, INT32 len, ...)
{
	char *memory = new char[len];
	va_list vl;
	va_start(vl, len);

	for (int i = 0; i < len; i++)
		memory[i] = va_arg(vl, char);

	va_end(vl);
	WriteMemoryBYTES(Address, memory, len);

	delete[] memory;
}

void WriteMemoryQWORD(INT64 Address, INT64 value)     { WriteMemoryBYTES(Address, &value, 8); }
void WriteMemoryFWORD(INT64 Address, INT64 value)     { WriteMemoryBYTES(Address, &value, 6); }
void WriteMemoryDWORD(INT64 Address, INT32 value)     { WriteMemoryBYTES(Address, &value, 4); }
void WriteMemoryWORD(INT64 Address, INT16 value)      { WriteMemoryBYTES(Address, &value, 2); }
void WriteMemoryBYTE(INT64 Address, INT8 value)       { WriteMemoryBYTES(Address, &value, 1); }

UINT64 WriteRelativeAddress(INT64 nOrgAddress, INT64 nWriteFrom, VOID *pArray, INT64 nOffsetInde)
{
	UINT64 nAddressToPatch = nOrgAddress + nWriteFrom;
	UINT64 nRIPAddress = nOrgAddress + nWriteFrom + 4;
	UINT64 nPointerAddress = (UINT64)pArray;
	UINT64 nRelativeAddress = ((nPointerAddress + nOffsetInde - nRIPAddress));

	WriteMemoryDWORD((INT32)nAddressToPatch, (INT32)nRelativeAddress);

	return nRelativeAddress;
}

void ReadMemoryBYTES(INT32 Address, VOID *bytes, INT32 len)
{
	SIZE_T BR;
	HANDLE Client = GetCurrentProcess();
	if (Client)
		ReadProcessMemory(Client, (LPVOID)Address, bytes, len, &BR);
	CloseHandle(Client);
}

void ReadMemoryQWORD(INT32 Address, INT64 *Value) { ReadMemoryBYTES(Address, Value, 8); }
void ReadMemoryDWORD(INT32 Address, INT32 *Value) { ReadMemoryBYTES(Address, Value, 4); }
void ReadMemoryWORD(INT32 Address, INT16 *Value)  { ReadMemoryBYTES(Address, Value, 2); }
void ReadMemoryBYTE(INT32 Address, INT8 *Value)   { ReadMemoryBYTES(Address, Value, 1); }