.data
	EXTERNDEF ntmm:REAL4
	SetEffectPlus QWORD 14007AD40h
	EndEffPlus QWORD 140062321h
.code
HitRateSkill proc
	mov dword ptr[rsp+6Ch],eax
	mov rax,14016E5FFh
	jmp rax
HitRateSkill endp

HitRateConstSkill proc
	movss xmm1,ntmm
	mov rax,14016E52Ch
	jmp rax
HitRateConstSkill endp

HitRateFors proc
	mov dword ptr[rsp+5Ch],eax
	mov rax,14016A3D6h
	jmp rax
HitRateFors endp

HitRateConstFors proc
	movss xmm1,ntmm
	mov rax,14016A309h
	jmp rax
HitRateConstFors endp

NewPlusRate proc
	mov rax,[rsp+40h]
	add rax,708h
	movzx r9d,byte ptr[rsp+58h]
	movss xmm2,dword ptr[rsp+50h]
	mov edx,1Eh
	mov rcx,rax
	call SetEffectPlus
	
	mov rax,[rsp+40h]
	add rax,708h
	movzx r9d,byte ptr[rsp+58h]
	movss xmm2,dword ptr[rsp+50h]
	mov edx,1Fh
	mov rcx,rax
	call SetEffectPlus
	jmp EndEffPlus
NewPlusRate endp
END