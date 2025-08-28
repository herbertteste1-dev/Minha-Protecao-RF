#pragma once 
#include "stdafx.h"
#include <iostream>
#include <thread>

using namespace std;

class CConsoleSystem {
	public:
		void Write(const wchar_t* data);
		void Initialize()
		{
			FreeConsole();
			if (AllocConsole())
			{
				SetConsoleTitle("RF Protector");
				freopen("CONIN$", "rb", stdin);
				freopen("CONOUT$", "wb", stdout);
				freopen("CONOUT$", "wb", stderr);
			}
			cout << "################################################################################";
			cout << "#######                    2.2.3.2 Protection System                     #######";
			cout << "################################################################################";
			cout << "#######                                                                  #######";
			cout << "####### @ Version: v2.5 Stable                                           #######";
			cout << "####### @ Build Date: 13.04.2015                                         #######";
			cout << "####### @ Copyright: RomanWeb 2015                                       #######";
			cout << "#######                                                                  #######";
			cout << "################################################################################\n";
		}
};
