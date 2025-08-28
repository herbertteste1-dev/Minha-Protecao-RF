.const

.data
	EXTERNDEF fMulRateDef:REAL4
.code
IniFormuleDef proc

	cvtsi2ss xmm0, dword ptr [rsp+0B8h] ; nDamagePoint
	mulss   xmm0, dword ptr [rsp+8Ch] ; fProp = 1.2f
	cvtsi2ss xmm1, dword ptr [rsp+30h] ; fTolFc
	addss   xmm0, xmm1
	movss   xmm1, dword ptr [rsp+20h] ; fDefPoint
	mulss   xmm1,fMulRateDef ;ldword ptr [rsp+80h]  fAveAdj = 0.5f
	subss   xmm0, xmm1
	mulss   xmm0, dword ptr [rsp+2Ch] ; DefFacing
	cvttss2si eax, xmm0
	mov     [rsp+24h], eax  ; nDamage
	mov rax,140172BABh
	jmp rax

IniFormuleDef endp


END