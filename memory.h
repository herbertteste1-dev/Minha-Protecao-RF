#pragma once


#pragma warning( disable : 4312 ) 
#pragma warning( disable : 4996 ) 
#pragma warning( disable : 4309 )
#pragma warning( disable : 4311 )
#pragma warning( disable : 4267 )
#pragma warning( disable : 4067 )
#pragma warning( disable : 4244 )

#include "windows.h"
#include <stdio.h>
#include <string>
#include <sstream>

using namespace std;

#define ASM_CALL 0xE8
#define ASM_JUMP 0xE9

void WriteInstruction(INT64 Address, INT64 NewAddress, INT32 NopZone, INT8 Instruction);
void NOPMemory(INT64 Address, INT32 len);
void NULLMemory(INT64 Address, INT32 len);

void WriteMemoryBYTES(INT64 Address, VOID *bytes, INT32 len);
void WriteMemoryBYTES(INT64 Address, INT32 len, ...);
void WriteMemoryQWORD(INT64 Address, INT64 value);
void WriteMemoryFWORD(INT64 Address, INT64 value);
void WriteMemoryDWORD(INT64 Address, INT32 value);
void WriteMemoryWORD(INT64 Address, INT16 value);
void WriteMemoryBYTE(INT64 Address, INT8 value);

void ReadMemoryBYTES(INT32 Address, VOID *bytes, INT32 len);
void ReadMemoryQWORD(INT32 Address, INT64 *Value);
void ReadMemoryDWORD(INT32 Address, INT32 *Value);
void ReadMemoryWORD(INT32 Address, INT16 *Value);
void ReadMemoryBYTE(INT32 Address, INT8 *Value);


// Array Tools
UINT64 WriteRelativeAddress(INT64 nOrgAddress, INT64 nWriteFrom, VOID *pArray, INT64 nOffsetInde);

inline void bitsetn(INT32 & i, unsigned bitposition) { i |= 1 << (bitposition); }
inline INT32 readbitn(INT32 i, unsigned bitposition) { return (i >> (bitposition)) & 1; }