.data
	EXTERNDEF Normal1:DWORD
	EXTERNDEF Normal2:DWORD
	EXTERNDEF Normal3:DWORD
	EXTERNDEF Normal4:DWORD
	EXTERNDEF Normal5:DWORD
	EXTERNDEF Normal6:DWORD
	EXTERNDEF Normal7:DWORD
	EXTERNDEF Intence1:DWORD
	EXTERNDEF Intence2:DWORD
	EXTERNDEF Intence3:DWORD
	EXTERNDEF Intence4:DWORD
	EXTERNDEF Intence5:DWORD
	EXTERNDEF Intence6:DWORD
	EXTERNDEF Intence7:DWORD
	EXTERNDEF Fiolet1:DWORD
	EXTERNDEF Fiolet2:DWORD
	EXTERNDEF Fiolet3:DWORD
	EXTERNDEF Fiolet4:DWORD
	EXTERNDEF Fiolet5:DWORD
	EXTERNDEF Fiolet6:DWORD
	EXTERNDEF Fiolet7:DWORD
	EXTERNDEF Oranj1:DWORD
	EXTERNDEF Oranj2:DWORD
	EXTERNDEF Oranj3:DWORD
	EXTERNDEF Oranj4:DWORD
	EXTERNDEF Oranj5:DWORD
	EXTERNDEF Oranj6:DWORD
	EXTERNDEF Oranj7:DWORD
	EXTERNDEF Relic1:DWORD
	EXTERNDEF Relic2:DWORD
	EXTERNDEF Relic3:DWORD
	EXTERNDEF Relic4:DWORD
	EXTERNDEF Relic5:DWORD
	EXTERNDEF Relic6:DWORD
	EXTERNDEF Relic7:DWORD
	EXTERNDEF Gravicapa1:DWORD
	EXTERNDEF Gravicapa2:DWORD
	EXTERNDEF Gravicapa3:DWORD
	EXTERNDEF Gravicapa4:DWORD
	EXTERNDEF Gravicapa5:DWORD
	EXTERNDEF Gravicapa6:DWORD
	EXTERNDEF Gravicapa7:DWORD
	EXTERNDEF ElanWeapon1:DWORD
	EXTERNDEF ElanWeapon2:DWORD
	EXTERNDEF ElanWeapon3:DWORD
	EXTERNDEF ElanWeapon4:DWORD
	EXTERNDEF ElanWeapon5:DWORD
	EXTERNDEF ElanWeapon6:DWORD
	EXTERNDEF ElanWeapon7:DWORD
	EXTERNDEF Patriarch1:DWORD
	EXTERNDEF Patriarch2:DWORD
	EXTERNDEF Patriarch3:DWORD
	EXTERNDEF Patriarch4:DWORD
	EXTERNDEF Patriarch5:DWORD
	EXTERNDEF Patriarch6:DWORD
	EXTERNDEF Patriarch7:DWORD
	EXTERNDEF Leon1:DWORD
	EXTERNDEF Leon2:DWORD
	EXTERNDEF Leon3:DWORD
	EXTERNDEF Leon4:DWORD
	EXTERNDEF Leon5:DWORD
	EXTERNDEF Leon6:DWORD
	EXTERNDEF Leon7:DWORD
	EXTERNDEF Pvp1:DWORD
	EXTERNDEF Pvp2:DWORD
	EXTERNDEF Pvp3:DWORD
	EXTERNDEF Pvp4:DWORD
	EXTERNDEF Pvp5:DWORD
	EXTERNDEF Pvp6:DWORD
	EXTERNDEF Pvp7:DWORD
	EXTERNDEF GuildArmor1:DWORD
	EXTERNDEF GuildArmor2:DWORD
	EXTERNDEF GuildArmor3:DWORD
	EXTERNDEF GuildArmor4:DWORD
	EXTERNDEF GuildArmor5:DWORD
	EXTERNDEF GuildArmor6:DWORD
	EXTERNDEF GuildArmor7:DWORD






.code
EnchantSys proc
	mov eax,Normal1
	mov dword ptr [rsp+2B0h],eax
	xor eax,eax
	mov eax,Normal2
	mov dword ptr [rsp+2B4h],eax
	xor eax,eax
	mov eax,Normal3
	mov dword ptr [rsp+2B8h],eax
	xor eax,eax
	mov eax,Normal4
	mov dword ptr [rsp+2BCh],eax
	xor eax,eax
	mov eax,Normal5
	mov dword ptr [rsp+2C0h],eax
	xor eax,eax
	mov eax,Normal6
	mov dword ptr [rsp+2C4h],eax
	xor eax,eax
	mov eax,Normal7
	mov dword ptr [rsp+2C8h],eax
	xor eax,eax
	mov eax,Intence1
	mov dword ptr [rsp+2CCh],eax
	xor eax,eax
	mov eax,Intence2
	mov dword ptr [rsp+2D0h],eax
	xor eax,eax
	mov eax,Intence3
	mov dword ptr [rsp+2D4h],eax
	xor eax,eax 
	mov eax,Intence4
	mov dword ptr [rsp+2D8h],eax
	xor eax,eax
	mov eax,Intence5
	mov dword ptr [rsp+2DCh],eax
	xor eax,eax
	mov eax,Intence6
	mov dword ptr [rsp+2E0h],eax
	xor eax,eax
	mov eax,Intence7
	mov dword ptr [rsp+2E4h],eax
	
	xor eax,eax
	mov eax,Fiolet1
	mov dword ptr [rsp+2E8h],eax
	xor eax,eax
	mov eax,Fiolet2
	mov dword ptr [rsp+2ECh],eax
	xor eax,eax
	mov eax,Fiolet3
	mov dword ptr [rsp+2F0h],eax
	xor eax,eax
	mov eax,Fiolet4
	mov dword ptr [rsp+2F4h],eax
	xor eax,eax
	mov eax,Fiolet5
	mov dword ptr [rsp+2F8h],eax
	xor eax,eax
	mov eax,Fiolet6
	mov dword ptr [rsp+2FCh],eax
	xor eax,eax
	mov eax,Fiolet7
	mov dword ptr [rsp+300h],eax
	
	xor eax,eax
	mov eax,Oranj1
	mov dword ptr [rsp+304h],eax
	xor eax,eax
	mov eax,Oranj2
	mov dword ptr [rsp+308h],eax
	xor eax,eax
	mov eax,Oranj3
	mov dword ptr [rsp+30Ch],eax
	xor eax,eax
	mov eax,Oranj4
	mov dword ptr [rsp+310h],eax
	xor eax,eax
	mov eax,Oranj5
	mov dword ptr [rsp+314h],eax
	xor eax,eax
	mov eax,Oranj6
	mov dword ptr [rsp+318h],eax
	xor eax,eax
	mov eax,Oranj7
	mov dword ptr [rsp+31Ch],eax
	xor eax,eax
	mov eax,Relic1
	mov dword ptr [rsp+320h],eax
	xor eax,eax
	mov eax,Relic2
	mov dword ptr [rsp+324h],eax
	xor eax,eax
	mov eax,Relic3
	mov dword ptr [rsp+328h],eax
	xor eax,eax
	mov eax,Relic4
	mov dword ptr [rsp+32Ch],eax
	xor eax,eax
	mov eax,Relic5
	mov dword ptr [rsp+330h],eax
	xor eax,eax
	mov eax,Relic6
	mov dword ptr [rsp+334h],eax
	xor eax,eax
	mov eax,Relic7
	mov dword ptr [rsp+338h],eax
	xor eax,eax
	mov eax,Gravicapa1
	mov dword ptr [rsp+33Ch],eax
	xor eax,eax
	mov eax,Gravicapa2
	mov dword ptr [rsp+340h],eax
	xor eax,eax
	mov eax,Gravicapa3
	mov dword ptr [rsp+344h],eax
	xor eax,eax
	mov eax,Gravicapa4
	mov dword ptr [rsp+348h],eax
	xor eax,eax
	mov eax,Gravicapa5
	mov dword ptr [rsp+34Ch],eax
	xor eax,eax
	mov eax,Gravicapa6
	mov dword ptr [rsp+350h],eax
	xor eax,eax
	mov eax,Gravicapa7
	mov dword ptr [rsp+354h],eax
	xor eax,eax
	mov eax,ElanWeapon1
	mov dword ptr [rsp+358h],eax
	xor eax,eax
	mov eax,ElanWeapon2
	mov dword ptr [rsp+35Ch],eax
	xor eax,eax
	mov eax,ElanWeapon3
	mov dword ptr [rsp+360h],eax
	xor eax,eax
	mov eax,ElanWeapon4
	mov dword ptr [rsp+364h],eax
	xor eax,eax
	mov eax,ElanWeapon5
	mov dword ptr [rsp+368h],eax
	xor eax,eax
	mov eax,ElanWeapon6
	mov dword ptr [rsp+36Ch],eax
	xor eax,eax
	mov eax,ElanWeapon7
	mov dword ptr [rsp+370h],eax
	xor eax,eax
	mov eax,Patriarch1
	mov dword ptr [rsp+374h],eax
	xor eax,eax
	mov eax,Patriarch2
	mov dword ptr [rsp+378h],eax
	xor eax,eax
	mov eax,Patriarch3
	mov dword ptr [rsp+37Ch],eax
	xor eax,eax
	mov eax,Patriarch4
	mov dword ptr [rsp+380h],eax
	xor eax,eax
	mov eax,Patriarch5
	mov dword ptr [rsp+384h],eax
	xor eax,eax
	mov eax,Patriarch6
	mov dword ptr [rsp+388h],eax
	xor eax,eax
	mov eax,Patriarch7
	mov dword ptr [rsp+38Ch],eax
	xor eax,eax
	mov eax,Leon1
	mov dword ptr [rsp+390h],eax
	xor eax,eax
	mov eax,Leon2
	mov dword ptr [rsp+394h],eax
	xor eax,eax
	mov eax,Leon3
	mov dword ptr [rsp+398h],eax
	xor eax,eax
	mov eax,Leon4
	mov dword ptr [rsp+39Ch],eax
	xor eax,eax
	mov eax,Leon5
	mov dword ptr [rsp+3A0h],eax
	xor eax,eax
	mov eax,Leon6
	mov dword ptr [rsp+3A4h],eax
	xor eax,eax
	mov eax,Leon7
	mov dword ptr [rsp+3A8h],eax
	xor eax,eax
	mov eax,Pvp1
	mov dword ptr [rsp+3ACh],eax
	xor eax,eax
	mov eax,Pvp2
	mov dword ptr [rsp+3B0h],eax
	xor eax,eax
	mov eax,Pvp3
	mov dword ptr [rsp+3B4h],eax
	xor eax,eax
	mov eax,Pvp4
	mov dword ptr [rsp+3B8h],eax
	xor eax,eax
	mov eax,Pvp5
	mov dword ptr [rsp+3BCh],eax
	xor eax,eax
	mov eax,Pvp6
	mov dword ptr [rsp+3C0h],eax
	xor eax,eax
	mov eax,Pvp7
	mov dword ptr [rsp+3C4h],eax
	xor eax,eax
	mov eax,GuildArmor1
	mov dword ptr [rsp+3C8h],eax
	xor eax,eax
	mov eax,GuildArmor2
	mov dword ptr [rsp+3CCh],eax
	xor eax,eax
	mov eax,GuildArmor3
	mov dword ptr [rsp+3D0h],eax
	xor eax,eax
	mov eax,GuildArmor4
	mov dword ptr [rsp+3D4h],eax
	xor eax,eax
	mov eax,GuildArmor5
	mov dword ptr [rsp+3D8h],eax
	xor eax,eax
	mov eax,GuildArmor6
	mov dword ptr [rsp+3DCh],eax
	xor eax,eax
	mov eax,GuildArmor7
	mov dword ptr [rsp+3E0h],eax
	xor eax,eax
	mov rax,1400B1F32h
	jmp rax
EnchantSys endp
END