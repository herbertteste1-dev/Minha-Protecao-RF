include windows.inc
.DATA
var_9C= dword ptr -9Ch
var_98= dword ptr -98h

var_58= dword ptr -58h
var_54= dword ptr -54h

nAttPower= dword ptr -48h
nAttPnt= dword ptr -44h

nAttPntU= dword ptr -7Ch

var_40= dword ptr -40h

var_C8= dword ptr -0C8h

EXTERN ChipHolder:DWORD
EXTERN Patriarch:DWORD
EXTERN Attack:DWORD

EXTERN ChipHolderD:DWORD
EXTERN PatriarchD:DWORD
EXTERN DefenceD:DWORD
EXTERN ArchontD:DWORD

ChipHolderRetG		QWORD	140169AD0h
PatriarchRetG		QWORD	140169BE1h
AttackRetG		QWORD	140169BE1h

ChipHolderRetF		QWORD	14016A579h
PatriarchRetF		QWORD	14016A672h
AttackRetF		QWORD	14016A672h

ChipHolderRetS		QWORD	14016E728h
PatriarchRetS		QWORD	14016E836h
AttackRetS		QWORD	14016E836h

PatriarchRetU		QWORD	14016F8FCh
AttackRetU		QWORD	14016F8FCh

PatriarchRetWPF		QWORD	14016FF1Ch
AttackRetWPF		QWORD	14016FF1Ch

ChipHolderRetD		QWORD	140060B00h
PatriarchRetD		QWORD	140060ABFh
DefenceRetD		QWORD	140060ABFh
ArchontRetD		QWORD	140060ABFh

.CODE

	ChipHolderHookG PROC	
	movss   xmm0, [rsp+0D8h+var_9C]
	movss   xmm1, ChipHolder
	mulss   xmm0, xmm1
	movss   [rsp+0D8h+var_9C], xmm0
	movss   xmm0, [rsp+0D8h+var_98]
	mulss   xmm0, xmm1
	movss   [rsp+0D8h+var_98], xmm0	
	jmp		ChipHolderRetG  
	ChipHolderHookG ENDP

	PatriarchHookG PROC	
	movss   xmm0, [rsp+0D8h+var_9C]
	movss   xmm1, Patriarch
	mulss   xmm0, xmm1
	movss   [rsp+0D8h+var_9C], xmm0
	movss   xmm0, [rsp+0D8h+var_98]
	mulss   xmm0, xmm1
	movss   [rsp+0D8h+var_98], xmm0
	jmp		PatriarchRetG  
	PatriarchHookG ENDP

	AttackHookG PROC	
	movss   xmm0, [rsp+0D8h+var_9C]
	movss   xmm1, Attack
	mulss   xmm0, xmm1
	movss   [rsp+0D8h+var_9C], xmm0
	movss   xmm0, [rsp+0D8h+var_98]
	mulss   xmm0, xmm1
	movss   [rsp+0D8h+var_98], xmm0	
	jmp		AttackRetG  
	AttackHookG ENDP

	ChipHolderHookF PROC	
	movss   xmm0, [rsp+98h+var_58]
	movss   xmm1, ChipHolder
	mulss   xmm0, xmm1
	movss   [rsp+98h+var_58], xmm0
	movss   xmm0, [rsp+98h+var_54]
	mulss   xmm0, xmm1
	movss   [rsp+98h+var_54], xmm0
	jmp		ChipHolderRetF  
	ChipHolderHookF ENDP

	PatriarchHookF PROC	
	movss   xmm0, [rsp+98h+var_58]
	movss   xmm1, Patriarch
	mulss   xmm0, xmm1
	movss   [rsp+98h+var_58], xmm0
	movss   xmm0, [rsp+98h+var_54]
	mulss   xmm0, xmm1
	movss   [rsp+98h+var_54], xmm0
	jmp		PatriarchRetF  
	PatriarchHookF ENDP

	AttackHookF PROC	
	movss   xmm0, [rsp+98h+var_58]
	movss   xmm1, Attack
	mulss   xmm0, xmm1
	movss   [rsp+98h+var_58], xmm0
	movss   xmm0, [rsp+98h+var_54]
	mulss   xmm0, xmm1
	movss   [rsp+98h+var_54], xmm0	
	jmp		AttackRetF  
	AttackHookF ENDP

	ChipHolderHookS PROC	
	cvtsi2ss xmm0, [rsp+0A8h+nAttPower]
	movss   xmm1, ChipHolder
	mulss   xmm0, xmm1
	cvttss2si eax, xmm0
	mov     [rsp+0A8h+nAttPower], eax
	cvtsi2ss xmm0, [rsp+0A8h+nAttPnt]
	mulss   xmm0, xmm1
	cvttss2si eax, xmm0
	mov     [rsp+0A8h+nAttPnt], eax

	jmp		ChipHolderRetS  
	ChipHolderHookS ENDP

	PatriarchHookS PROC	
	cvtsi2ss xmm0, [rsp+0A8h+nAttPower]
	movss   xmm1, Patriarch
	mulss   xmm0, xmm1
	cvttss2si eax, xmm0
	mov     [rsp+0A8h+nAttPower], eax
	cvtsi2ss xmm0, [rsp+0A8h+nAttPnt]
	mulss   xmm0, xmm1
	cvttss2si eax, xmm0
	mov     [rsp+0A8h+nAttPnt], eax
	jmp		PatriarchRetS  
	PatriarchHookS ENDP

	AttackHookS PROC	
	cvtsi2ss xmm0, [rsp+0A8h+nAttPower]
	movss   xmm1, Attack
    mulss xmm0, xmm1
	cvttss2si eax, xmm0
	mov     [rsp+0A8h+nAttPower], eax
	cvtsi2ss xmm0, [rsp+0A8h+nAttPnt]
	mulss   xmm0, xmm1
	cvttss2si eax, xmm0
	mov     [rsp+0A8h+nAttPnt], eax	
	jmp		AttackRetS  
	AttackHookS ENDP

	PatriarchHookU PROC	
	cvtsi2ss xmm0, [rsp+0D8h+nAttPntU]
	movss   xmm1, Patriarch
	mulss   xmm0, xmm1
	cvttss2si eax, xmm0
	mov     [rsp+0D8h+nAttPntU], eax
	jmp		PatriarchRetU  
	PatriarchHookU ENDP

	AttackHookU PROC	
	cvtsi2ss xmm0, [rsp+0D8h+nAttPntU]
	movss   xmm1, Attack
	mulss   xmm0, xmm1
	cvttss2si eax, xmm0
	mov     [rsp+0D8h+nAttPntU], eax	
	jmp		AttackRetU  
	AttackHookU ENDP

	PatriarchHookWPF PROC	
	movss   xmm0, [rsp+78h+var_40]
	movss   xmm1, Patriarch
	mulss   xmm0, xmm1
	movss   [rsp+78h+var_40], xmm0
	jmp		PatriarchRetWPF  
	PatriarchHookWPF ENDP

	AttackHookWPF PROC	
	movss   xmm0, [rsp+78h+var_40]
	movss   xmm1, Attack
	mulss   xmm0, xmm1
	movss   [rsp+78h+var_40], xmm0	
	jmp		AttackRetWPF  
	AttackHookWPF ENDP

	ChipHolderHookD PROC	
	movss   xmm0, [rsp+0E8h+var_C8]
	movss   xmm1, ChipHolderD
	mulss   xmm0, xmm1
	movss   [rsp+0E8h+var_C8], xmm0
	jmp		ChipHolderRetD  
	ChipHolderHookD ENDP

	PatriarchHookD PROC	
	movss   xmm0, [rsp+0E8h+var_C8]
	movss   xmm1, PatriarchD
	mulss   xmm0, xmm1
	movss   [rsp+0E8h+var_C8], xmm0
	jmp		PatriarchRetD  
	PatriarchHookD ENDP

	DefenceHookD PROC	
	movss   xmm0, [rsp+0E8h+var_C8]
	movss   xmm1, DefenceD
	mulss   xmm0, xmm1
	movss   [rsp+0E8h+var_C8], xmm0
	jmp		DefenceRetD  
	DefenceHookD ENDP

	ArchontHookD PROC	
	movss   xmm0, [rsp+0E8h+var_C8]
	movss   xmm1, ArchontD
	mulss   xmm0, xmm1
	movss   [rsp+0E8h+var_C8], xmm0
	jmp		ArchontRetD  
	ArchontHookD ENDP

END
