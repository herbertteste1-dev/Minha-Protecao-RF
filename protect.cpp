#pragma once
#include "protect.h"
#include "Stdafx.h"
#include "stdafx.h"
#include <iostream>
#include <Iphlpapi.h>
#include <Assert.h>
#include <atlstr.h>
#pragma comment(lib, "iphlpapi.lib")

CProtect g_Protect;
using namespace std;

//RealGame.Pro
//BYTE _MAC[6] = { 0x94, 0xDE, 0x80, 0x6E, 0xAE, 0x1B };
//int HDD = 2015047889;

//Rf_Eclipse
//BYTE _MAC[6] = { 0x4C, 0x72, 0xB9, 0x98, 0x0D, 0xEE };
//int HDD = 2824743102;

//RF_Rose
//BYTE _MAC[6] = { 0x10, 0xBF, 0x48, 0x4E, 0x90, 0x88 };
//int HDD = 1481411107;

//RF_New_Rise
BYTE _MAC[6] = { 0x00, 0x90, 0xF5, 0xC2, 0xD9, 0xA4 };
int HDD = 812506474;

void CProtect::Initialize()
{
	char * addr = (char*)malloc(17);
	sprintf(addr, "%02X:%02X:%02X:%02X:%02X:%02X",
		_MAC[0], _MAC[1],
		_MAC[2], _MAC[3],
		_MAC[4], _MAC[5]);
	if (strcmp(CProtect::GetAttakPWWs3SS(), addr) !=0 || HDD != CProtect::getdataplayerdff())
	{
		exit(1);
	}
}

char* CProtect::GetAttakPWWs3SS(){
	PIP_ADAPTER_INFO AdapterInfo;
	DWORD dwBufLen = sizeof(AdapterInfo);
	char *mac_addr = (char*)malloc(17);

	AdapterInfo = (IP_ADAPTER_INFO *)malloc(sizeof(IP_ADAPTER_INFO));
	if (AdapterInfo == NULL) {
		//printf("Error allocating memory needed to call GetAdaptersinfo\n");

	}

	// Make an initial call to GetAdaptersInfo to get the necessary size into the dwBufLen     variable
	if (GetAdaptersInfo(AdapterInfo, &dwBufLen) == ERROR_BUFFER_OVERFLOW) {

		AdapterInfo = (IP_ADAPTER_INFO *)malloc(dwBufLen);
		if (AdapterInfo == NULL) {
			//printf("Error allocating memory needed to call GetAdaptersinfo\n");
		}
	}
	int MinIndex = 0;
	if (GetAdaptersInfo(AdapterInfo, &dwBufLen) == NO_ERROR) {
		PIP_ADAPTER_INFO pAdapterInfo = AdapterInfo;// Contains pointer to current adapter info
		do {
			if (MinIndex <= 0){ MinIndex = pAdapterInfo->Index; }
			if (pAdapterInfo->Index < MinIndex){ MinIndex = pAdapterInfo->Index; }
			pAdapterInfo = pAdapterInfo->Next;
		} while (pAdapterInfo);
		PIP_ADAPTER_INFO pAdapterInfo2 = AdapterInfo;// Contains pointer to current adapter info
		do {
			if (pAdapterInfo2->Index == MinIndex)
			{
				sprintf(mac_addr, "%02X:%02X:%02X:%02X:%02X:%02X",
					pAdapterInfo2->Address[0], pAdapterInfo2->Address[1],
					pAdapterInfo2->Address[2], pAdapterInfo2->Address[3],
					pAdapterInfo2->Address[4], pAdapterInfo2->Address[5]);
				return mac_addr;
			}
			pAdapterInfo2 = pAdapterInfo2->Next;
		} while (pAdapterInfo2);
	}
}
int CProtect::getdataplayerdff()
{
	DWORD dwDiskSerial = 0;
	GetVolumeInformation("C:\\", NULL, 0, &dwDiskSerial, NULL, NULL, NULL, NULL);
	return dwDiskSerial;
}
