#include "x86rt.h"
#include "x86_funcs.h"

void F_005f0790(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f0790: mov eax, 0x1000
  eax=(uint32_t)(0x1000u);
  // 0x5f0795: call 0x663d50
  esp-=4; W32(esp,0x5f079au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f079a: mov eax, dword ptr [esp + 0x1004]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1004u)));
  // 0x5f07a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f07a2: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5f07a6: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x5f07ab: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f07ac: call 0x66472c
  esp-=4; W32(esp,0x5f07b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066472c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f07b1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f07b4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f07b6: je 0x5f089a
  if ((fr==0)) goto L_005f089a;
  // 0x5f07bc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f07bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f07be: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f07bf: nop 
L_005f07c0:;
  // 0x5f07c0: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5f07c4: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x5f07c6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f07c7: call 0x664610
  esp-=4; W32(esp,0x5f07ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f07cc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f07cf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f07d1: je 0x5f07d6
  if ((fr==0)) goto L_005f07d6;
  // 0x5f07d3: mov byte ptr [eax], 0
  W8((uint32_t)(eax),0x0u);
L_005f07d6:;
  // 0x5f07d6: movsx eax, byte ptr [esp + 0xc]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esp+0xcu)));
  // 0x5f07db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f07dc: lea ebp, [esp + 0x10]
  ebp=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f07e0: call 0x6641ac
  esp-=4; W32(esp,0x5f07e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f07e5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f07e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f07ea: je 0x5f0802
  if ((fr==0)) goto L_005f0802;
  // 0x5f07ec: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005f07f0:;
  // 0x5f07f0: movsx ecx, byte ptr [ebp + 1]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp+0x1u)));
  // 0x5f07f4: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5f07f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f07f6: call 0x6641ac
  esp-=4; W32(esp,0x5f07fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f07fb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f07fe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0800: jne 0x5f07f0
  if ((fr!=0)) goto L_005f07f0;
L_005f0802:;
  // 0x5f0802: push 0x3d
  { uint32_t v=0x3du; esp-=4; W32(esp,v); }
  // 0x5f0804: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f0805: call 0x664610
  esp-=4; W32(esp,0x5f080au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f080a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5f080c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f080f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0811: je 0x5f0875
  if ((fr==0)) goto L_005f0875;
  // 0x5f0813: lea esi, [edi - 1]
  esi=(uint32_t)((uint32_t)(edi+0xffffffffu));
L_005f0816:;
  // 0x5f0816: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x5f0818: cmp al, 0xa
  { uint32_t a=(eax&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f081a: je 0x5f082c
  if ((fa==fb)) goto L_005f082c;
  // 0x5f081c: movsx edx, al
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5f081f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f0820: call 0x6641ac
  esp-=4; W32(esp,0x5f0825u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0825: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0828: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f082a: je 0x5f0833
  if ((fr==0)) goto L_005f0833;
L_005f082c:;
  // 0x5f082c: cmp ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f082e: ja 0x5f0833
  if ((fa>fb)) goto L_005f0833;
  // 0x5f0830: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f0831: jmp 0x5f0816
  goto L_005f0816;
L_005f0833:;
  // 0x5f0833: mov byte ptr [esi + 1], 0
  W8((uint32_t)(esi+0x1u),0x0u);
  // 0x5f0837: movsx eax, byte ptr [edi + 1]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edi+0x1u)));
  // 0x5f083b: lea esi, [edi + 1]
  esi=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x5f083e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f083f: call 0x6641ac
  esp-=4; W32(esp,0x5f0844u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0844: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0847: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0849: je 0x5f0862
  if ((fr==0)) goto L_005f0862;
  // 0x5f084b: jmp 0x5f0850
  goto L_005f0850;
L_005f0850:;
  // 0x5f0850: movsx ecx, byte ptr [esi + 1]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x1u)));
  // 0x5f0854: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f0855: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f0856: call 0x6641ac
  esp-=4; W32(esp,0x5f085bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f085b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f085e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0860: jne 0x5f0850
  if ((fr!=0)) goto L_005f0850;
L_005f0862:;
  // 0x5f0862: cmp dword ptr [0xbcc608], 0x20
  { uint32_t a=R32((uint32_t)(0xbcc608u)), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f0869: jae 0x5f0897
  if ((fa>=fb)) goto L_005f0897;
  // 0x5f086b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f086c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f086d: call 0x5f06b0
  esp-=4; W32(esp,0x5f0872u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f06b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0872: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f0875:;
  // 0x5f0875: mov edx, dword ptr [esp + 0x1010]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1010u)));
  // 0x5f087c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f087d: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f0881: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x5f0886: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0887: call 0x66472c
  esp-=4; W32(esp,0x5f088cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066472c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f088c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f088f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0891: jne 0x5f07c0
  if ((fr!=0)) goto L_005f07c0;
L_005f0897:;
  // 0x5f0897: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f0898: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f0899: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_005f089a:;
  // 0x5f089a: add esp, 0x1000
  { uint32_t a=esp, b=0x1000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f08a0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f08b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f08b0: sub esp, 0x400
  { uint32_t a=esp, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f08b6: call 0x4168f0
  esp-=4; W32(esp,0x5f08bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004168f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f08bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f08bc: call 0x4168e0
  esp-=4; W32(esp,0x5f08c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004168e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f08c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f08c2: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5f08c6: push 0x68a740
  { uint32_t v=0x68a740u; esp-=4; W32(esp,v); }
  // 0x5f08cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f08cc: call 0x663cc0
  esp-=4; W32(esp,0x5f08d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f08d1: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f08d5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f08d6: push 0x6987fc
  { uint32_t v=0x6987fcu; esp-=4; W32(esp,v); }
  // 0x5f08db: call 0x5f06b0
  esp-=4; W32(esp,0x5f08e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f06b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f08e0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f08e3: call 0x402b90
  esp-=4; W32(esp,0x5f08e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f08e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f08e9: call 0x402b80
  esp-=4; W32(esp,0x5f08eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f08ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f08ef: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5f08f3: push 0x68a740
  { uint32_t v=0x68a740u; esp-=4; W32(esp,v); }
  // 0x5f08f8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f08f9: call 0x663cc0
  esp-=4; W32(esp,0x5f08feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f08fe: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f0902: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0903: push 0x68a748
  { uint32_t v=0x68a748u; esp-=4; W32(esp,v); }
  // 0x5f0908: call 0x5f06b0
  esp-=4; W32(esp,0x5f090du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f06b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f090d: call 0x416d10
  esp-=4; W32(esp,0x5f0912u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0912: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0913: call 0x5eeb10
  esp-=4; W32(esp,0x5f0918u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eeb10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0918: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0919: push 0x69880c
  { uint32_t v=0x69880cu; esp-=4; W32(esp,v); }
  // 0x5f091e: call 0x5f06b0
  esp-=4; W32(esp,0x5f0923u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f06b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0923: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0926: call 0x416c90
  esp-=4; W32(esp,0x5f092bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f092b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f092d: mov eax, 0x6987e0
  eax=(uint32_t)(0x6987e0u);
  // 0x5f0932: jne 0x5f0939
  if ((fr!=0)) goto L_005f0939;
  // 0x5f0934: mov eax, 0x6987ec
  eax=(uint32_t)(0x6987ecu);
L_005f0939:;
  // 0x5f0939: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f093a: push 0x698804
  { uint32_t v=0x698804u; esp-=4; W32(esp,v); }
  // 0x5f093f: call 0x5f06b0
  esp-=4; W32(esp,0x5f0944u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f06b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0944: add esp, 0x408
  { uint32_t a=esp, b=0x408u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f094a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f0950(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f0950: mov eax, dword ptr [0xbcc604]
  eax=(uint32_t)(R32((uint32_t)(0xbcc604u)));
  // 0x5f0955: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5f0958: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f0959: mov ecx, 0xbcc600
  ecx=(uint32_t)(0xbcc600u);
  // 0x5f095e: call 0x5ef780
  esp-=4; W32(esp,0x5f0963u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0963: mov eax, dword ptr [0xbcc604]
  eax=(uint32_t)(R32((uint32_t)(0xbcc604u)));
  // 0x5f0968: mov dword ptr [eax + 4], eax
  W32((uint32_t)(eax+0x4u),eax);
  // 0x5f096b: mov eax, dword ptr [0xbcc604]
  eax=(uint32_t)(R32((uint32_t)(0xbcc604u)));
  // 0x5f0970: mov dword ptr [0xbcc608], 0
  W32((uint32_t)(0xbcc608u),0x0u);
  // 0x5f097a: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
  // 0x5f097c: mov eax, dword ptr [0xbcc604]
  eax=(uint32_t)(R32((uint32_t)(0xbcc604u)));
  // 0x5f0981: mov dword ptr [eax + 8], eax
  W32((uint32_t)(eax+0x8u),eax);
  // 0x5f0984: mov eax, 0x200
  eax=(uint32_t)(0x200u);
  // 0x5f0989: push 0x698814
  { uint32_t v=0x698814u; esp-=4; W32(esp,v); }
  // 0x5f098e: push 0x68eea8
  { uint32_t v=0x68eea8u; esp-=4; W32(esp,v); }
  // 0x5f0993: mov dword ptr [0xbcc5e8], 0x280
  W32((uint32_t)(0xbcc5e8u),0x280u);
  // 0x5f099d: mov dword ptr [0xbcc5ec], 0x1e0
  W32((uint32_t)(0xbcc5ecu),0x1e0u);
  // 0x5f09a7: mov dword ptr [0xbcc5f0], eax
  W32((uint32_t)(0xbcc5f0u),eax);
  // 0x5f09ac: mov dword ptr [0xbcc5f4], eax
  W32((uint32_t)(0xbcc5f4u),eax);
  // 0x5f09b1: mov dword ptr [0xbcc5f8], 0x15
  W32((uint32_t)(0xbcc5f8u),0x15u);
  // 0x5f09bb: mov byte ptr [0xbcc5fc], 1
  W8((uint32_t)(0xbcc5fcu),0x1u);
  // 0x5f09c2: call 0x5f06b0
  esp-=4; W32(esp,0x5f09c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f06b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f09c7: push 0x698814
  { uint32_t v=0x698814u; esp-=4; W32(esp,v); }
  // 0x5f09cc: push 0x68eea0
  { uint32_t v=0x68eea0u; esp-=4; W32(esp,v); }
  // 0x5f09d1: call 0x5f06b0
  esp-=4; W32(esp,0x5f09d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f06b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f09d6: push 0x698814
  { uint32_t v=0x698814u; esp-=4; W32(esp,v); }
  // 0x5f09db: push 0x68ee98
  { uint32_t v=0x68ee98u; esp-=4; W32(esp,v); }
  // 0x5f09e0: call 0x5f06b0
  esp-=4; W32(esp,0x5f09e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f06b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f09e5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f09e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f09f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f09f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f09f1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f09f2: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f09f4: call 0x5f0950
  esp-=4; W32(esp,0x5f09f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f0950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f09f9: push 0x698828
  { uint32_t v=0x698828u; esp-=4; W32(esp,v); }
  // 0x5f09fe: push 0x69881c
  { uint32_t v=0x69881cu; esp-=4; W32(esp,v); }
  // 0x5f0a03: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f0a05: call 0x5f1200
  esp-=4; W32(esp,0x5f0a0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0a0a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0a0d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0a0e: call 0x6648ab
  esp-=4; W32(esp,0x5f0a13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006648ab(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0a13: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f0a15: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0a18: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0a1a: je 0x5f0a3e
  if ((fr==0)) goto L_005f0a3e;
  // 0x5f0a1c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f0a1d: call 0x5f0790
  esp-=4; W32(esp,0x5f0a22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f0790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0a22: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f0a23: call 0x6647fe
  esp-=4; W32(esp,0x5f0a28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006647fe(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0a28: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0a2b: call 0x5efb40
  esp-=4; W32(esp,0x5f0a30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005efb40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0a30: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0a32: je 0x5f0a3e
  if ((fr==0)) goto L_005f0a3e;
  // 0x5f0a34: call 0x5f0950
  esp-=4; W32(esp,0x5f0a39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f0950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0a39: mov edi, 1
  edi=(uint32_t)(0x1u);
L_005f0a3e:;
  // 0x5f0a3e: push 0x698818
  { uint32_t v=0x698818u; esp-=4; W32(esp,v); }
  // 0x5f0a43: push 0x69881c
  { uint32_t v=0x69881cu; esp-=4; W32(esp,v); }
  // 0x5f0a48: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f0a4a: call 0x5f1200
  esp-=4; W32(esp,0x5f0a4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0a4f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0a52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0a53: call 0x6648ab
  esp-=4; W32(esp,0x5f0a58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006648ab(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0a58: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0a5b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0a5d: je 0x5f0a68
  if ((fr==0)) goto L_005f0a68;
  // 0x5f0a5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0a60: call 0x6647fe
  esp-=4; W32(esp,0x5f0a65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006647fe(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0a65: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f0a68:;
  // 0x5f0a68: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5f0a6a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f0a6b: mov byte ptr [0xbcc5fd], 1
  W8((uint32_t)(0xbcc5fdu),0x1u);
  // 0x5f0a72: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f0a73: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f0a80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f0a80: mov al, byte ptr [0xbcc5fd]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc5fdu)))&0xffu);
  // 0x5f0a85: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f0a87: je 0x5f0ac1
  if ((fr==0)) goto L_005f0ac1;
  // 0x5f0a89: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f0a8a: push 0x698818
  { uint32_t v=0x698818u; esp-=4; W32(esp,v); }
  // 0x5f0a8f: push 0x69881c
  { uint32_t v=0x69881cu; esp-=4; W32(esp,v); }
  // 0x5f0a94: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f0a96: call 0x5f1200
  esp-=4; W32(esp,0x5f0a9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0a9b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0a9e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0a9f: call 0x6648ab
  esp-=4; W32(esp,0x5f0aa4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006648ab(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0aa4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f0aa6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0aa9: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0aab: je 0x5f0ac0
  if ((fr==0)) goto L_005f0ac0;
  // 0x5f0aad: call 0x5f08b0
  esp-=4; W32(esp,0x5f0ab2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f08b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0ab2: call 0x5efb00
  esp-=4; W32(esp,0x5f0ab7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005efb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0ab7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f0ab8: call 0x6647fe
  esp-=4; W32(esp,0x5f0abdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006647fe(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0abd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f0ac0:;
  // 0x5f0ac0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005f0ac1:;
  // 0x5f0ac1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f0b70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f0b70: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f0b71: mov al, byte ptr [esp + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x3u)))&0xffu);
  // 0x5f0b75: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f0b76: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5f0b78: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x5f0b7a: call 0x5ef910
  esp-=4; W32(esp,0x5f0b7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0b7f: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5f0b82: mov byte ptr [eax + 0x11], 1
  W8((uint32_t)(eax+0x11u),0x1u);
  // 0x5f0b86: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f0b89: mov dword ptr [eax + 4], eax
  W32((uint32_t)(eax+0x4u),eax);
  // 0x5f0b8c: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f0b8f: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
  // 0x5f0b91: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f0b94: mov dword ptr [eax + 8], eax
  W32((uint32_t)(eax+0x8u),eax);
  // 0x5f0b97: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x5f0b9e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5f0ba0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f0ba1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5f0ba2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f0bb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f0bb0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f0bb1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5f0bb3: cmp dword ptr [esi], 0
  { uint32_t a=R32((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f0bb6: je 0x5f0bcc
  if ((fa==fb)) goto L_005f0bcc;
  // 0x5f0bb8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f0bb9: mov edi, dword ptr [0x68a0f8]
  edi=(uint32_t)(R32((uint32_t)(0x68a0f8u)));
  // 0x5f0bbf: nop 
L_005f0bc0:;
  // 0x5f0bc0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f0bc2: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5f0bc4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0bc5: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x5f0bc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f0bc7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0bc9: jne 0x5f0bc0
  if ((fr!=0)) goto L_005f0bc0;
  // 0x5f0bcb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_005f0bcc:;
  // 0x5f0bcc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f0bcd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f0dd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f0dd0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0dd3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f0dd4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f0dd5: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f0dd7: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5f0ddb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0ddc: push 0x20019
  { uint32_t v=0x20019u; esp-=4; W32(esp,v); }
  // 0x5f0de1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f0de3: push 0x69884c
  { uint32_t v=0x69884cu; esp-=4; W32(esp,v); }
  // 0x5f0de8: push 0x80000002
  { uint32_t v=0x80000002u; esp-=4; W32(esp,v); }
  // 0x5f0ded: call dword ptr [0x68a000]
  esp-=4; W32(esp,0x5f0df3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_ADVAPI32_RegOpenKeyExA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0df3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0df5: je 0x5f0dff
  if ((fr==0)) goto L_005f0dff;
  // 0x5f0df7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f0df8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f0dfa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f0dfb: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0dfe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f0dff:;
  // 0x5f0dff: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f0e03: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f0e04: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f0e05: mov esi, dword ptr [0x68a004]
  esi=(uint32_t)(R32((uint32_t)(0x68a004u)));
  // 0x5f0e0b: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5f0e0f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f0e10: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f0e12: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5f0e16: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f0e17: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f0e19: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f0e1a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0e1b: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x5f0e1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f0e1d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0e1f: jne 0x5f0f64
  if ((fr!=0)) goto L_005f0f64;
  // 0x5f0e25: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5f0e29: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x5f0e2e: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f0e30: jne 0x5f0f64
  if ((fa!=fb)) goto L_005f0f64;
  // 0x5f0e36: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5f0e3a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f0e3b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f0e3c: call 0x662f9b
  esp-=4; W32(esp,0x5f0e41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0e41: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5f0e45: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5f0e47: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0e4a: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0e4c: je 0x5f0f53
  if ((fr==0)) goto L_005f0f53;
  // 0x5f0e52: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5f0e56: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0e57: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f0e58: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5f0e5c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f0e5d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f0e5f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f0e60: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f0e61: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x5f0e63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f0e63: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0e65: jne 0x5f0f4f
  if ((fr!=0)) goto L_005f0f4f;
  // 0x5f0e6b: cmp dword ptr [esp + 0x18], ebp
  { uint32_t a=R32((uint32_t)(esp+0x18u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f0e6f: jne 0x5f0f4f
  if ((fa!=fb)) goto L_005f0f4f;
  // 0x5f0e75: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f0e79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0e7a: call dword ptr [0x68a00c]
  esp-=4; W32(esp,0x5f0e80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_ADVAPI32_RegCloseKey(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0e80: push 0x68a7b4
  { uint32_t v=0x68a7b4u; esp-=4; W32(esp,v); }
  // 0x5f0e85: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f0e86: call 0x6648be
  esp-=4; W32(esp,0x5f0e8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006648be(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0e8b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0e8e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0e90: jmp 0x5f0ea7
  goto L_005f0ea7;
L_005f0ea7:;
  // 0x5f0ea7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5f0ea9: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x5f0eac: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005f0eb0:;
  // 0x5f0eb0: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5f0eb2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f0eb3: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f0eb5: jne 0x5f0eb0
  if ((fr!=0)) goto L_005f0eb0;
  // 0x5f0eb7: mov ebx, dword ptr [0x68a16c]
  ebx=(uint32_t)(R32((uint32_t)(0x68a16cu)));
  // 0x5f0ebd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f0ebf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f0ec1: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5f0ec3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f0ec4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f0ec6: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f0ec8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f0eca: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5f0ece: mov byte ptr [esp + 0x2b], cl
  W8((uint32_t)(esp+0x2bu),(ecx&0xffu));
  // 0x5f0ed2: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x5f0ed4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f0ed4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f0ed6: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f0ed8: jle 0x5f0f32
  if (((int32_t)fa<=(int32_t)fb)) goto L_005f0f32;
  // 0x5f0eda: lea ecx, [esi*4]
  ecx=(uint32_t)((uint32_t)(esi*4u));
  // 0x5f0ee1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f0ee2: call 0x662f9b
  esp-=4; W32(esp,0x5f0ee7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0ee7: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5f0ee9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0eec: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0eee: je 0x5f0f32
  if ((fr==0)) goto L_005f0f32;
  // 0x5f0ef0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f0ef1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f0ef2: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5f0ef4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f0ef5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f0ef7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f0ef9: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x5f0efbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f0efb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0efd: je 0x5f0f21
  if ((fr==0)) goto L_005f0f21;
  // 0x5f0eff: mov si, word ptr [ebp + esi*2 - 4]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+esi*2u+0xfffffffcu)))&0xffffu);
  // 0x5f0f04: cmp si, 0x2f
  { uint32_t a=(esi&0xffffu), b=0x2fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f0f08: je 0x5f0f1d
  if ((fa==fb)) goto L_005f0f1d;
  // 0x5f0f0a: cmp si, 0x5c
  { uint32_t a=(esi&0xffffu), b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f0f0e: je 0x5f0f1d
  if ((fa==fb)) goto L_005f0f1d;
  // 0x5f0f10: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5f0f14: mov byte ptr [eax + edi], 0x2f
  W8((uint32_t)(eax+edi),0x2fu);
  // 0x5f0f18: mov byte ptr [eax + edi + 1], 0
  W8((uint32_t)(eax+edi+0x1u),0x0u);
L_005f0f1d:;
  // 0x5f0f1d: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x5f0f1f: jmp 0x5f0f25
  goto L_005f0f25;
L_005f0f21:;
  // 0x5f0f21: mov bl, byte ptr [esp + 0x13]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x13u)))&0xffu);
L_005f0f25:;
  // 0x5f0f25: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f0f26: call 0x662832
  esp-=4; W32(esp,0x5f0f2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0f2b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0f2e: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f0f30: jne 0x5f0f45
  if ((fr!=0)) goto L_005f0f45;
L_005f0f32:;
  // 0x5f0f32: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f0f33: call 0x662832
  esp-=4; W32(esp,0x5f0f38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0f38: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0f3b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f0f3c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f0f3d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f0f3e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f0f40: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f0f41: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0f44: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f0f45:;
  // 0x5f0f45: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f0f46: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f0f47: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5f0f49: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f0f4a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f0f4b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0f4e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f0f4f:;
  // 0x5f0f4f: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_005f0f53:;
  // 0x5f0f53: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f0f54: call dword ptr [0x68a00c]
  esp-=4; W32(esp,0x5f0f5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_ADVAPI32_RegCloseKey(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0f5a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f0f5b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f0f5c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f0f5d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f0f5f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f0f60: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0f63: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f0f64:;
  // 0x5f0f64: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f0f68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0f69: call dword ptr [0x68a00c]
  esp-=4; W32(esp,0x5f0f6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_ADVAPI32_RegCloseKey(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0f6f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f0f70: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f0f71: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f0f72: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f0f74: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f0f75: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0f78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f0fc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f0fc0: mov eax, dword ptr [0xbcc628]
  eax=(uint32_t)(R32((uint32_t)(0xbcc628u)));
  // 0x5f0fc5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0fc7: je 0x5f0fdf
  if ((fr==0)) goto L_005f0fdf;
  // 0x5f0fc9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f0fca: mov esi, dword ptr [0x68a0f8]
  esi=(uint32_t)(R32((uint32_t)(0x68a0f8u)));
L_005f0fd0:;
  // 0x5f0fd0: mov eax, dword ptr [0xbcc628]
  eax=(uint32_t)(R32((uint32_t)(0xbcc628u)));
  // 0x5f0fd5: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5f0fd7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0fd8: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x5f0fdau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f0fda: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0fdc: jne 0x5f0fd0
  if ((fr!=0)) goto L_005f0fd0;
  // 0x5f0fde: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005f0fdf:;
  // 0x5f0fdf: mov eax, dword ptr [0xbcc610]
  eax=(uint32_t)(R32((uint32_t)(0xbcc610u)));
  // 0x5f0fe4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0fe6: jne 0x5f0ff7
  if ((fr!=0)) goto L_005f0ff7;
  // 0x5f0fe8: mov eax, 0x69886c
  eax=(uint32_t)(0x69886cu);
  // 0x5f0fed: call 0x5f0dd0
  esp-=4; W32(esp,0x5f0ff2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f0dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0ff2: mov dword ptr [0xbcc610], eax
  W32((uint32_t)(0xbcc610u),eax);
L_005f0ff7:;
  // 0x5f0ff7: mov ecx, dword ptr [0xbcc628]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc628u)));
  // 0x5f0ffd: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0fff: je 0x5f100d
  if ((fr==0)) goto L_005f100d;
  // 0x5f1001: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f1002: call dword ptr [0x68a0fc]
  esp-=4; W32(esp,0x5f1008u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ReleaseMutex(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1008: mov eax, dword ptr [0xbcc610]
  eax=(uint32_t)(R32((uint32_t)(0xbcc610u)));
L_005f100d:;
  // 0x5f100d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1010(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1010: mov eax, dword ptr [0xbcc628]
  eax=(uint32_t)(R32((uint32_t)(0xbcc628u)));
  // 0x5f1015: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1018: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f101a: je 0x5f1032
  if ((fr==0)) goto L_005f1032;
  // 0x5f101c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f101d: mov esi, dword ptr [0x68a0f8]
  esi=(uint32_t)(R32((uint32_t)(0x68a0f8u)));
L_005f1023:;
  // 0x5f1023: mov eax, dword ptr [0xbcc628]
  eax=(uint32_t)(R32((uint32_t)(0xbcc628u)));
  // 0x5f1028: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5f102a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f102b: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x5f102du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f102d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f102f: jne 0x5f1023
  if ((fr!=0)) goto L_005f1023;
  // 0x5f1031: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005f1032:;
  // 0x5f1032: mov eax, dword ptr [0xbcc614]
  eax=(uint32_t)(R32((uint32_t)(0xbcc614u)));
  // 0x5f1037: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1039: jne 0x5f1070
  if ((fr!=0)) goto L_005f1070;
  // 0x5f103b: mov eax, 0x69887c
  eax=(uint32_t)(0x69887cu);
  // 0x5f1040: call 0x5f0dd0
  esp-=4; W32(esp,0x5f1045u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f0dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1045: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1047: mov dword ptr [0xbcc614], eax
  W32((uint32_t)(0xbcc614u),eax);
  // 0x5f104c: je 0x5f1070
  if ((fr==0)) goto L_005f1070;
  // 0x5f104e: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x5f1052: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f1053: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f1054: call 0x664aa8
  esp-=4; W32(esp,0x5f1059u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664aa8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1059: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f105c: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f105f: jne 0x5f1070
  if ((fa!=fb)) goto L_005f1070;
  // 0x5f1061: mov edx, dword ptr [0xbcc614]
  edx=(uint32_t)(R32((uint32_t)(0xbcc614u)));
  // 0x5f1067: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f1068: call 0x664952
  esp-=4; W32(esp,0x5f106du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f106d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f1070:;
  // 0x5f1070: mov eax, dword ptr [0xbcc628]
  eax=(uint32_t)(R32((uint32_t)(0xbcc628u)));
  // 0x5f1075: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1077: je 0x5f1080
  if ((fr==0)) goto L_005f1080;
  // 0x5f1079: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f107a: call dword ptr [0x68a0fc]
  esp-=4; W32(esp,0x5f1080u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ReleaseMutex(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005f1080:;
  // 0x5f1080: mov eax, dword ptr [0xbcc614]
  eax=(uint32_t)(R32((uint32_t)(0xbcc614u)));
  // 0x5f1085: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1088: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1090(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1090: mov eax, dword ptr [0xbcc628]
  eax=(uint32_t)(R32((uint32_t)(0xbcc628u)));
  // 0x5f1095: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1097: je 0x5f10af
  if ((fr==0)) goto L_005f10af;
  // 0x5f1099: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f109a: mov esi, dword ptr [0x68a0f8]
  esi=(uint32_t)(R32((uint32_t)(0x68a0f8u)));
L_005f10a0:;
  // 0x5f10a0: mov eax, dword ptr [0xbcc628]
  eax=(uint32_t)(R32((uint32_t)(0xbcc628u)));
  // 0x5f10a5: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5f10a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f10a8: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x5f10aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f10aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f10ac: jne 0x5f10a0
  if ((fr!=0)) goto L_005f10a0;
  // 0x5f10ae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005f10af:;
  // 0x5f10af: mov eax, dword ptr [0xbcc618]
  eax=(uint32_t)(R32((uint32_t)(0xbcc618u)));
  // 0x5f10b4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f10b6: jne 0x5f10c7
  if ((fr!=0)) goto L_005f10c7;
  // 0x5f10b8: mov eax, 0x698874
  eax=(uint32_t)(0x698874u);
  // 0x5f10bd: call 0x5f0dd0
  esp-=4; W32(esp,0x5f10c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f0dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f10c2: mov dword ptr [0xbcc618], eax
  W32((uint32_t)(0xbcc618u),eax);
L_005f10c7:;
  // 0x5f10c7: mov ecx, dword ptr [0xbcc628]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc628u)));
  // 0x5f10cd: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f10cf: je 0x5f10dd
  if ((fr==0)) goto L_005f10dd;
  // 0x5f10d1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f10d2: call dword ptr [0x68a0fc]
  esp-=4; W32(esp,0x5f10d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ReleaseMutex(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f10d8: mov eax, dword ptr [0xbcc618]
  eax=(uint32_t)(R32((uint32_t)(0xbcc618u)));
L_005f10dd:;
  // 0x5f10dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f10e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f10e0: mov eax, dword ptr [0xbcc628]
  eax=(uint32_t)(R32((uint32_t)(0xbcc628u)));
  // 0x5f10e5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f10e7: je 0x5f10ff
  if ((fr==0)) goto L_005f10ff;
  // 0x5f10e9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f10ea: mov esi, dword ptr [0x68a0f8]
  esi=(uint32_t)(R32((uint32_t)(0x68a0f8u)));
L_005f10f0:;
  // 0x5f10f0: mov eax, dword ptr [0xbcc628]
  eax=(uint32_t)(R32((uint32_t)(0xbcc628u)));
  // 0x5f10f5: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5f10f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f10f8: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x5f10fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f10fa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f10fc: jne 0x5f10f0
  if ((fr!=0)) goto L_005f10f0;
  // 0x5f10fe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005f10ff:;
  // 0x5f10ff: mov eax, dword ptr [0xbcc61c]
  eax=(uint32_t)(R32((uint32_t)(0xbcc61cu)));
  // 0x5f1104: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1106: jne 0x5f1117
  if ((fr!=0)) goto L_005f1117;
  // 0x5f1108: mov eax, 0x69429c
  eax=(uint32_t)(0x69429cu);
  // 0x5f110d: call 0x5f0dd0
  esp-=4; W32(esp,0x5f1112u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f0dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1112: mov dword ptr [0xbcc61c], eax
  W32((uint32_t)(0xbcc61cu),eax);
L_005f1117:;
  // 0x5f1117: mov ecx, dword ptr [0xbcc628]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc628u)));
  // 0x5f111d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f111f: je 0x5f112d
  if ((fr==0)) goto L_005f112d;
  // 0x5f1121: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f1122: call dword ptr [0x68a0fc]
  esp-=4; W32(esp,0x5f1128u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ReleaseMutex(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1128: mov eax, dword ptr [0xbcc61c]
  eax=(uint32_t)(R32((uint32_t)(0xbcc61cu)));
L_005f112d:;
  // 0x5f112d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1130(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1130: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f1134: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f1137: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f1138: ja 0x5f1163
  if ((fa>fb)) goto L_005f1163;
  // 0x5f113a: jmp dword ptr [eax*4 + 0x5f11f0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5f11f0u)); switch (t) { case 0x5f1141u: goto L_005f1141; case 0x5f114eu: goto L_005f114e; case 0x5f1155u: goto L_005f1155; case 0x5f115cu: goto L_005f115c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005f1141:;
  // 0x5f1141: call 0x5f0fc0
  esp-=4; W32(esp,0x5f1146u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f0fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005f1146:;
  // 0x5f1146: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5f1148: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f114a: jne 0x5f1168
  if ((fr!=0)) goto L_005f1168;
  // 0x5f114c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f114d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f114e:;
  // 0x5f114e: call 0x5f1010
  esp-=4; W32(esp,0x5f1153u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1153: jmp 0x5f1146
  goto L_005f1146;
L_005f1155:;
  // 0x5f1155: call 0x5f1090
  esp-=4; W32(esp,0x5f115au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f115a: jmp 0x5f1146
  goto L_005f1146;
L_005f115c:;
  // 0x5f115c: call 0x5f10e0
  esp-=4; W32(esp,0x5f1161u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f10e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1161: jmp 0x5f1146
  goto L_005f1146;
L_005f1163:;
  // 0x5f1163: mov ebp, 0x68a7b4
  ebp=(uint32_t)(0x68a7b4u);
L_005f1168:;
  // 0x5f1168: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5f116a: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x5f116d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005f1170:;
  // 0x5f1170: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5f1172: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f1173: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f1175: jne 0x5f1170
  if ((fr!=0)) goto L_005f1170;
  // 0x5f1177: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f1178: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f117a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f117b: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f117f: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f1181: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5f1183: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_005f1186:;
  // 0x5f1186: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5f1188: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f1189: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f118b: jne 0x5f1186
  if ((fr!=0)) goto L_005f1186;
  // 0x5f118d: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f118f: lea eax, [eax + ebx + 1]
  eax=(uint32_t)((uint32_t)(eax+ebx+0x1u));
  // 0x5f1193: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f1194: call 0x662f9b
  esp-=4; W32(esp,0x5f1199u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1199: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f119c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f119e: jne 0x5f11a4
  if ((fr!=0)) goto L_005f11a4;
  // 0x5f11a0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f11a1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f11a2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f11a3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f11a4:;
  // 0x5f11a4: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f11a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f11a7: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f11a9: jne 0x5f11bf
  if ((fr!=0)) goto L_005f11bf;
  // 0x5f11ab: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5f11ad: sub esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f11af: nop 
L_005f11b0:;
  // 0x5f11b0: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x5f11b2: mov byte ptr [esi + ecx], dl
  W8((uint32_t)(esi+ecx),(edx&0xffu));
  // 0x5f11b5: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f11b6: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f11b8: jne 0x5f11b0
  if ((fr!=0)) goto L_005f11b0;
  // 0x5f11ba: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f11bb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f11bc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f11bd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f11be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f11bf:;
  // 0x5f11bf: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5f11c1: sub esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_005f11c3:;
  // 0x5f11c3: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x5f11c5: mov byte ptr [esi + ecx], dl
  W8((uint32_t)(esi+ecx),(edx&0xffu));
  // 0x5f11c8: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f11c9: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f11cb: jne 0x5f11c3
  if ((fr!=0)) goto L_005f11c3;
  // 0x5f11cd: mov cl, byte ptr [edi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x5f11cf: cmp cl, 0x2f
  { uint32_t a=(ecx&0xffu), b=0x2fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f11d2: je 0x5f11d9
  if ((fa==fb)) goto L_005f11d9;
  // 0x5f11d4: cmp cl, 0x5c
  { uint32_t a=(ecx&0xffu), b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f11d7: jne 0x5f11da
  if ((fa!=fb)) goto L_005f11da;
L_005f11d9:;
  // 0x5f11d9: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005f11da:;
  // 0x5f11da: lea esi, [eax + ebx]
  esi=(uint32_t)((uint32_t)(eax+ebx));
  // 0x5f11dd: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5f11df: sub esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_005f11e1:;
  // 0x5f11e1: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x5f11e3: mov byte ptr [esi + ecx], dl
  W8((uint32_t)(esi+ecx),(edx&0xffu));
  // 0x5f11e6: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f11e7: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f11e9: jne 0x5f11e1
  if ((fr!=0)) goto L_005f11e1;
  // 0x5f11eb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f11ec: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f11ed: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f11ee: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f11ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1200(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1200: mov eax, dword ptr [0xbcc620]
  eax=(uint32_t)(R32((uint32_t)(0xbcc620u)));
  // 0x5f1205: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1207: je 0x5f121c
  if ((fr==0)) goto L_005f121c;
  // 0x5f1209: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f120a: call 0x662832
  esp-=4; W32(esp,0x5f120fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f120f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1212: mov dword ptr [0xbcc620], 0
  W32((uint32_t)(0xbcc620u),0x0u);
L_005f121c:;
  // 0x5f121c: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f1220: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f1224: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f1225: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f1226: call 0x5f1130
  esp-=4; W32(esp,0x5f122bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f122b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f122e: mov dword ptr [0xbcc620], eax
  W32((uint32_t)(0xbcc620u),eax);
  // 0x5f1233: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f12c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f12c0: mov eax, dword ptr [0xbcc638]
  eax=(uint32_t)(R32((uint32_t)(0xbcc638u)));
  // 0x5f12c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f12d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f12d0: mov byte ptr [0xbcc63f], 1
  W8((uint32_t)(0xbcc63fu),0x1u);
  // 0x5f12d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f12e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f12e0: movsx eax, byte ptr [0xbcc63f]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc63fu)));
  // 0x5f12e7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f12f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f12f0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f12f2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f12f4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f12f6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f12f8: call 0x413490
  esp-=4; W32(esp,0x5f12fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f12fd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f12ff: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f1301: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f1303: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f1305: call 0x413490
  esp-=4; W32(esp,0x5f130au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f130a: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f130d: jmp 0x412d50
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00412d50(c); return;
}

void F_005f1320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1320: mov al, byte ptr [0xbcc63d]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc63du)))&0xffu);
  // 0x5f1325: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f1327: je 0x5f132f
  if ((fr==0)) goto L_005f132f;
L_005f1329:;
  // 0x5f1329: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5f132e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f132f:;
  // 0x5f132f: call 0x4b7400
  esp-=4; W32(esp,0x5f1334u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b7400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1334: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1336: jne 0x5f1329
  if ((fr!=0)) goto L_005f1329;
  // 0x5f1338: mov eax, dword ptr [0x715d0bc]
  eax=(uint32_t)(R32((uint32_t)(0x715d0bcu)));
  // 0x5f133d: test ah, 0x10
  { uint32_t r=((eax>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f1340: jne 0x5f1329
  if ((fr!=0)) goto L_005f1329;
  // 0x5f1342: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x5f1344: call 0x60b330
  esp-=4; W32(esp,0x5f1349u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1349: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f134c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f134e: jne 0x5f1329
  if ((fr!=0)) goto L_005f1329;
  // 0x5f1350: call 0x495cb0
  esp-=4; W32(esp,0x5f1355u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00495cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1355: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f1357: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f1359: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f135b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1360(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1360: mov al, byte ptr [0xbcc63c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc63cu)))&0xffu);
  // 0x5f1365: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1368: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f136a: jne 0x5f1448
  if ((fr!=0)) goto L_005f1448;
  // 0x5f1370: call 0x4b7400
  esp-=4; W32(esp,0x5f1375u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b7400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1375: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1377: jne 0x5f1448
  if ((fr!=0)) goto L_005f1448;
  // 0x5f137d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f137e: call 0x464480
  esp-=4; W32(esp,0x5f1383u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1383: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1386: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1388: je 0x5f1448
  if ((fr==0)) goto L_005f1448;
  // 0x5f138e: call 0x472f70
  esp-=4; W32(esp,0x5f1393u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1393: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1395: je 0x5f145b
  if ((fr==0)) goto L_005f145b;
  // 0x5f139b: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5f139f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f13a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f13a1: call 0x472fe0
  esp-=4; W32(esp,0x5f13a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f13a6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f13a9: call 0x464940
  esp-=4; W32(esp,0x5f13aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f13ae: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f13b0: cmp esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f13b3: jne 0x5f13c6
  if ((fa!=fb)) goto L_005f13c6;
  // 0x5f13b5: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f13b9: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f13bd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f13be: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f13bf: call 0x464c70
  esp-=4; W32(esp,0x5f13c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f13c4: jmp 0x5f13d5
  goto L_005f13d5;
L_005f13c6:;
  // 0x5f13c6: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f13ca: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f13ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f13cf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f13d0: call 0x464ae0
  esp-=4; W32(esp,0x5f13d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005f13d5:;
  // 0x5f13d5: lea ecx, [esi - 2]
  ecx=(uint32_t)((uint32_t)(esi+0xfffffffeu));
  // 0x5f13d8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f13db: cmp ecx, 0x12
  { uint32_t a=ecx, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f13de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f13df: ja 0x5f145b
  if ((fa>fb)) goto L_005f145b;
  // 0x5f13e1: movzx edx, byte ptr [ecx + 0x5f1484]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x5f1484u)));
  // 0x5f13e8: jmp dword ptr [edx*4 + 0x5f1464]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5f1464u)); switch (t) { case 0x5f13efu: goto L_005f13ef; case 0x5f1402u: goto L_005f1402; case 0x5f1412u: goto L_005f1412; case 0x5f1422u: goto L_005f1422; case 0x5f1430u: goto L_005f1430; case 0x5f1448u: goto L_005f1448; case 0x5f1451u: goto L_005f1451; case 0x5f145bu: goto L_005f145b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005f13ef:;
  // 0x5f13ef: cmp eax, 0x2d
  { uint32_t a=eax, b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f13f2: je 0x5f13f9
  if ((fa==fb)) goto L_005f13f9;
  // 0x5f13f4: cmp eax, 0x3f
  { uint32_t a=eax, b=0x3fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f13f7: jne 0x5f145b
  if ((fa!=fb)) goto L_005f145b;
L_005f13f9:;
  // 0x5f13f9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5f13fe: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1401: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f1402:;
  // 0x5f1402: cmp eax, 0xf1
  { uint32_t a=eax, b=0xf1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f1407: jne 0x5f145b
  if ((fa!=fb)) goto L_005f145b;
  // 0x5f1409: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5f140e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1411: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f1412:;
  // 0x5f1412: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f1417: jne 0x5f145b
  if ((fa!=fb)) goto L_005f145b;
  // 0x5f1419: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5f141e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1421: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f1422:;
  // 0x5f1422: cmp eax, 0x32
  { uint32_t a=eax, b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f1425: jne 0x5f145b
  if ((fa!=fb)) goto L_005f145b;
  // 0x5f1427: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5f142c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f142f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f1430:;
  // 0x5f1430: add eax, -0x13
  { uint32_t a=eax, b=0xffffffedu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f1433: cmp eax, 0xe0
  { uint32_t a=eax, b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f1438: ja 0x5f145b
  if ((fa>fb)) goto L_005f145b;
  // 0x5f143a: movzx eax, byte ptr [eax + 0x5f14a0]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5f14a0u)));
  // 0x5f1441: jmp dword ptr [eax*4 + 0x5f1498]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5f1498u)); switch (t) { case 0x5f1448u: goto L_005f1448; case 0x5f145bu: goto L_005f145b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005f1448:;
  // 0x5f1448: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5f144d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1450: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f1451:;
  // 0x5f1451: sub eax, 0x1d
  { uint32_t a=eax, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f1454: je 0x5f1448
  if ((fa==fb)) goto L_005f1448;
  // 0x5f1456: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f1459: je 0x5f1448
  if ((fa==fb)) goto L_005f1448;
L_005f145b:;
  // 0x5f145b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f145d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1460: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1590(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1590: mov dword ptr [0xbcc62c], 0
  W32((uint32_t)(0xbcc62cu),0x0u);
  // 0x5f159a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f15a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f15a0: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x5f15a2: mov byte ptr [0xbcc63d], al
  W8((uint32_t)(0xbcc63du),(eax&0xffu));
  // 0x5f15a7: mov byte ptr [0xbcc63c], al
  W8((uint32_t)(0xbcc63cu),(eax&0xffu));
  // 0x5f15ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f15b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f15b0: mov byte ptr [0xbcc63c], 1
  W8((uint32_t)(0xbcc63cu),0x1u);
  // 0x5f15b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f15c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f15c0: mov byte ptr [0xbcc63e], 1
  W8((uint32_t)(0xbcc63eu),0x1u);
  // 0x5f15c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f15e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f15e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f15e1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f15e2: call 0x41b250
  esp-=4; W32(esp,0x5f15e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f15e7: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5f15e9: call 0x41b240
  esp-=4; W32(esp,0x5f15eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f15ee: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5f15f0: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f15f2: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f15f4: call 0x60b330
  esp-=4; W32(esp,0x5f15f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f15f9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f15fc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f15fe: jne 0x5f1691
  if ((fr!=0)) goto L_005f1691;
  // 0x5f1604: mov al, byte ptr [0xbcc63e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc63eu)))&0xffu);
  // 0x5f1609: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f160b: jne 0x5f1691
  if ((fr!=0)) goto L_005f1691;
  // 0x5f1611: mov eax, dword ptr [0xbcc630]
  eax=(uint32_t)(R32((uint32_t)(0xbcc630u)));
  // 0x5f1616: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f1618: jge 0x5f163a
  if (((int32_t)fa>=(int32_t)fb)) goto L_005f163a;
  // 0x5f161a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5f161c: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f161e: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f1621: jle 0x5f1627
  if (((int32_t)fa<=(int32_t)fb)) goto L_005f1627;
L_005f1623:;
  // 0x5f1623: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5f1625: jmp 0x5f164d
  goto L_005f164d;
L_005f1627:;
  // 0x5f1627: mov ecx, dword ptr [0xbcc62c]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc62cu)));
  // 0x5f162d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f162f: jle 0x5f1623
  if (((fr==0||((fr>>31)&1u)))) goto L_005f1623;
  // 0x5f1631: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f1632: mov dword ptr [0xbcc62c], ecx
  W32((uint32_t)(0xbcc62cu),ecx);
  // 0x5f1638: jmp 0x5f165c
  goto L_005f165c;
L_005f163a:;
  // 0x5f163a: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f163d: jl 0x5f164b
  if (((int32_t)fa<(int32_t)fb)) goto L_005f164b;
  // 0x5f163f: mov dword ptr [0xbcc62c], 0
  W32((uint32_t)(0xbcc62cu),0x0u);
  // 0x5f1649: jmp 0x5f167b
  goto L_005f167b;
L_005f164b:;
  // 0x5f164b: mov eax, edi
  eax=(uint32_t)(edi);
L_005f164d:;
  // 0x5f164d: mov dword ptr [0xbcc62c], 0x3c
  W32((uint32_t)(0xbcc62cu),0x3cu);
  // 0x5f1657: mov dword ptr [0xbcc630], eax
  W32((uint32_t)(0xbcc630u),eax);
L_005f165c:;
  // 0x5f165c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f165e: jne 0x5f1676
  if ((fr!=0)) goto L_005f1676;
  // 0x5f1660: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5f1665: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f1666: mov dword ptr [0xbcc630], eax
  W32((uint32_t)(0xbcc630u),eax);
  // 0x5f166b: call 0x41b260
  esp-=4; W32(esp,0x5f1670u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1670: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1673: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f1674: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f1675: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f1676:;
  // 0x5f1676: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f1679: jle 0x5f1685
  if (((int32_t)fa<=(int32_t)fb)) goto L_005f1685;
L_005f167b:;
  // 0x5f167b: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x5f1680: mov dword ptr [0xbcc630], eax
  W32((uint32_t)(0xbcc630u),eax);
L_005f1685:;
  // 0x5f1685: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f1686: call 0x41b260
  esp-=4; W32(esp,0x5f168bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f168b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f168e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f168f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f1690: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f1691:;
  // 0x5f1691: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1693: jne 0x5f169a
  if ((fr!=0)) goto L_005f169a;
  // 0x5f1695: mov edi, 1
  edi=(uint32_t)(0x1u);
L_005f169a:;
  // 0x5f169a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f169c: call 0x41b260
  esp-=4; W32(esp,0x5f16a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f16a1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f16a4: mov dword ptr [0xbcc630], edi
  W32((uint32_t)(0xbcc630u),edi);
  // 0x5f16aa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f16ab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f16ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f16b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f16b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f16b1: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5f16b3: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f16b5: call 0x60b330
  esp-=4; W32(esp,0x5f16bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f16ba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f16bd: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f16bf: je 0x5f16cd
  if ((fa==fb)) goto L_005f16cd;
  // 0x5f16c1: mov dword ptr [0xbcc648], 1
  W32((uint32_t)(0xbcc648u),0x1u);
  // 0x5f16cb: jmp 0x5f16d5
  goto L_005f16d5;
L_005f16cd:;
  // 0x5f16cd: cmp dword ptr [0xbcc648], esi
  { uint32_t a=R32((uint32_t)(0xbcc648u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f16d3: je 0x5f16eb
  if ((fa==fb)) goto L_005f16eb;
L_005f16d5:;
  // 0x5f16d5: call 0x46b8b0
  esp-=4; W32(esp,0x5f16dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f16da: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f16dc: je 0x5f16eb
  if ((fr==0)) goto L_005f16eb;
  // 0x5f16de: mov dword ptr [0xbcc648], esi
  W32((uint32_t)(0xbcc648u),esi);
  // 0x5f16e4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5f16e9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f16ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f16eb:;
  // 0x5f16eb: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5f16ed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f16ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f16f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f16f0: call 0x5eef00
  esp-=4; W32(esp,0x5f16f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eef00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f16f5: mov dword ptr [0xbcc630], 1
  W32((uint32_t)(0xbcc630u),0x1u);
  // 0x5f16ff: call 0x6008f0
  esp-=4; W32(esp,0x5f1704u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006008f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1704: call dword ptr [0x68a1c8]
  esp-=4; W32(esp,0x5f170au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetUserDefaultLangID(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f170a: and eax, 0x7f
  { uint32_t r=eax&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f170d: add eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f1710: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f1713: ja 0x5f1777
  if ((fa>fb)) goto L_005f1777;
  // 0x5f1715: movzx eax, byte ptr [eax + 0x5f1824]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5f1824u)));
  // 0x5f171c: jmp dword ptr [eax*4 + 0x5f1804]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5f1804u)); switch (t) { case 0x5f1723u: goto L_005f1723; case 0x5f172fu: goto L_005f172f; case 0x5f173bu: goto L_005f173b; case 0x5f1747u: goto L_005f1747; case 0x5f1753u: goto L_005f1753; case 0x5f175fu: goto L_005f175f; case 0x5f176bu: goto L_005f176b; case 0x5f1777u: goto L_005f1777; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005f1723:;
  // 0x5f1723: mov dword ptr [0xbcc638], 0
  W32((uint32_t)(0xbcc638u),0x0u);
  // 0x5f172d: jmp 0x5f1781
  goto L_005f1781;
L_005f172f:;
  // 0x5f172f: mov dword ptr [0xbcc638], 2
  W32((uint32_t)(0xbcc638u),0x2u);
  // 0x5f1739: jmp 0x5f1781
  goto L_005f1781;
L_005f173b:;
  // 0x5f173b: mov dword ptr [0xbcc638], 3
  W32((uint32_t)(0xbcc638u),0x3u);
  // 0x5f1745: jmp 0x5f1781
  goto L_005f1781;
L_005f1747:;
  // 0x5f1747: mov dword ptr [0xbcc638], 4
  W32((uint32_t)(0xbcc638u),0x4u);
  // 0x5f1751: jmp 0x5f1781
  goto L_005f1781;
L_005f1753:;
  // 0x5f1753: mov dword ptr [0xbcc638], 5
  W32((uint32_t)(0xbcc638u),0x5u);
  // 0x5f175d: jmp 0x5f1781
  goto L_005f1781;
L_005f175f:;
  // 0x5f175f: mov dword ptr [0xbcc638], 6
  W32((uint32_t)(0xbcc638u),0x6u);
  // 0x5f1769: jmp 0x5f1781
  goto L_005f1781;
L_005f176b:;
  // 0x5f176b: mov dword ptr [0xbcc638], 7
  W32((uint32_t)(0xbcc638u),0x7u);
  // 0x5f1775: jmp 0x5f1781
  goto L_005f1781;
L_005f1777:;
  // 0x5f1777: mov dword ptr [0xbcc638], 1
  W32((uint32_t)(0xbcc638u),0x1u);
L_005f1781:;
  // 0x5f1781: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f1782: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f1784: call 0x664f9d
  esp-=4; W32(esp,0x5f1789u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664f9d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1789: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f178c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5f178e: call dword ptr [0x68a39c]
  esp-=4; W32(esp,0x5f1794u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeGetTime(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1794: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5f1796: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f1797: call 0x664051
  esp-=4; W32(esp,0x5f179cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664051(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f179c: call 0x4aa610
  esp-=4; W32(esp,0x5f17a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004aa610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f17a1: call 0x5f45d0
  esp-=4; W32(esp,0x5f17a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f45d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f17a6: call 0x5f4430
  esp-=4; W32(esp,0x5f17abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f17ab: call 0x5f4410
  esp-=4; W32(esp,0x5f17b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4410(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f17b0: call 0x6838c0
  esp-=4; W32(esp,0x5f17b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006838c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f17b5: call 0x6031a0
  esp-=4; W32(esp,0x5f17bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006031a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f17ba: call 0x5f4420
  esp-=4; W32(esp,0x5f17bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f17bf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f17c1: call 0x5f6080
  esp-=4; W32(esp,0x5f17c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f17c6: call 0x5f6090
  esp-=4; W32(esp,0x5f17cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f17cb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f17cd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f17cf: call 0x601c10
  esp-=4; W32(esp,0x5f17d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601c10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f17d4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f17d6: call 0x4a85c0
  esp-=4; W32(esp,0x5f17dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a85c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f17db: call 0x4a86e0
  esp-=4; W32(esp,0x5f17e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a86e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f17e0: call 0x4a81e0
  esp-=4; W32(esp,0x5f17e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a81e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f17e5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f17e7: call 0x601c40
  esp-=4; W32(esp,0x5f17ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f17ec: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f17ef: call 0x58eae0
  esp-=4; W32(esp,0x5f17f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058eae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f17f4: call 0x5f21f0
  esp-=4; W32(esp,0x5f17f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f21f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f17f9: call 0x5f43a0
  esp-=4; W32(esp,0x5f17feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f43a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f17fe: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f1800: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f1801: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1850(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1850: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1853: call 0x5f15e0
  esp-=4; W32(esp,0x5f1858u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f15e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1858: call 0x66405e
  esp-=4; W32(esp,0x5f185du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f185d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f185f: mov word ptr [0xbcc63c], ax
  W16((uint32_t)(0xbcc63cu),(eax&0xffffu));
  // 0x5f1865: mov byte ptr [0xbcc63e], al
  W8((uint32_t)(0xbcc63eu),(eax&0xffu));
  // 0x5f186a: mov byte ptr [0xbcc63f], al
  W8((uint32_t)(0xbcc63fu),(eax&0xffu));
  // 0x5f186f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f1870: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f1871: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f1872: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f1873: call 0x413490
  esp-=4; W32(esp,0x5f1878u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1878: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f187a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f187c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f187e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f1880: call 0x413490
  esp-=4; W32(esp,0x5f1885u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1885: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f1887: call 0x464480
  esp-=4; W32(esp,0x5f188cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f188c: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f188f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1891: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f1893: je 0x5f189c
  if ((fr==0)) goto L_005f189c;
  // 0x5f1895: call 0x412cc0
  esp-=4; W32(esp,0x5f189au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00412cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f189a: jmp 0x5f18a1
  goto L_005f18a1;
L_005f189c:;
  // 0x5f189c: call 0x412cf0
  esp-=4; W32(esp,0x5f18a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00412cf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005f18a1:;
  // 0x5f18a1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f18a4: call 0x416c90
  esp-=4; W32(esp,0x5f18a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f18a9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f18ab: jne 0x5f191a
  if ((fr!=0)) goto L_005f191a;
  // 0x5f18ad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f18ae: call 0x416920
  esp-=4; W32(esp,0x5f18b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f18b3: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f18b5: call dword ptr [0x68a330]
  esp-=4; W32(esp,0x5f18bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_GetForegroundWindow(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f18bb: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f18bd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f18be: jne 0x5f191a
  if ((fa!=fb)) goto L_005f191a;
  // 0x5f18c0: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x5f18c4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f18c5: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x5f18cd: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x5f18d5: call 0x416920
  esp-=4; W32(esp,0x5f18dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f18da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f18db: call dword ptr [0x68a370]
  esp-=4; W32(esp,0x5f18e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_ClientToScreen(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f18e1: mov edx, dword ptr [esp]
  edx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x5f18e5: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f18e9: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x5f18ed: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5f18f1: call 0x4168e0
  esp-=4; W32(esp,0x5f18f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004168e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f18f6: mov ecx, dword ptr [esp]
  ecx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x5f18fa: lea edx, [eax + ecx - 1]
  edx=(uint32_t)((uint32_t)(eax+ecx+0xffffffffu));
  // 0x5f18fe: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5f1902: call 0x4168f0
  esp-=4; W32(esp,0x5f1907u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004168f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1907: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f190b: lea edx, [eax + ecx - 1]
  edx=(uint32_t)((uint32_t)(eax+ecx+0xffffffffu));
  // 0x5f190f: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5f1913: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5f1917: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f1918: jmp 0x5f191c
  goto L_005f191c;
L_005f191a:;
  // 0x5f191a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
L_005f191c:;
  // 0x5f191c: call dword ptr [0x68a2cc]
  esp-=4; W32(esp,0x5f1922u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_ClipCursor(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1922: call 0x5f1bc0
  esp-=4; W32(esp,0x5f1927u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1927: sub eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f192a: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f192c: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f192e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f192f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1932: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1940(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1940: mov al, byte ptr [0xbcc634]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc634u)))&0xffu);
  // 0x5f1945: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f1947: je 0x5f1981
  if ((fr==0)) goto L_005f1981;
  // 0x5f1949: call 0x5f2f00
  esp-=4; W32(esp,0x5f194eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f2f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f194e: call 0x5e88b0
  esp-=4; W32(esp,0x5f1953u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e88b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1953: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1955: jne 0x5f1964
  if ((fr!=0)) goto L_005f1964;
  // 0x5f1957: call 0x4a81f0
  esp-=4; W32(esp,0x5f195cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a81f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f195c: call 0x600bf0
  esp-=4; W32(esp,0x5f1961u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600bf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1961: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f1963: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f1964:;
  // 0x5f1964: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f1967: mov byte ptr [0xbcc634], 0
  W8((uint32_t)(0xbcc634u),0x0u);
  // 0x5f196e: jne 0x5f197c
  if ((fa!=fb)) goto L_005f197c;
  // 0x5f1970: call 0x5f2ea0
  esp-=4; W32(esp,0x5f1975u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f2ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1975: call 0x402410
  esp-=4; W32(esp,0x5f197au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402410(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f197a: jmp 0x5f1981
  goto L_005f1981;
L_005f197c:;
  // 0x5f197c: call 0x5f2ec0
  esp-=4; W32(esp,0x5f1981u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f2ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005f1981:;
  // 0x5f1981: mov eax, dword ptr [0x72a68c]
  eax=(uint32_t)(R32((uint32_t)(0x72a68cu)));
  // 0x5f1986: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x5f198c: call 0x5f1bc0
  esp-=4; W32(esp,0x5f1991u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1991: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f1994: je 0x5f1abf
  if ((fa==fb)) goto L_005f1abf;
  // 0x5f199a: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f199d: je 0x5f1a04
  if ((fa==fb)) goto L_005f1a04;
  // 0x5f199f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f19a0: jne 0x5f1af2
  if (!zf) goto L_005f1af2;
  // 0x5f19a6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f19a8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f19aa: call 0x5ff1c0
  esp-=4; W32(esp,0x5f19afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f19af: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f19b2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f19b4: je 0x5f1af2
  if ((fr==0)) goto L_005f1af2;
  // 0x5f19ba: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f19bc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f19be: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f19c0: call 0x5f47a0
  esp-=4; W32(esp,0x5f19c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f47a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f19c5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f19c7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f19c9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f19cb: call 0x5f47a0
  esp-=4; W32(esp,0x5f19d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f47a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f19d0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f19d3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f19d5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f19d7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f19d9: call 0x678870
  esp-=4; W32(esp,0x5f19deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f19de: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f19e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f19e2: call 0x6788b0
  esp-=4; W32(esp,0x5f19e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f19e7: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5f19e9: call 0x60b300
  esp-=4; W32(esp,0x5f19eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f19ee: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f19f0: call 0x5f1b70
  esp-=4; W32(esp,0x5f19f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f19f5: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x5f19f7: call 0x60b330
  esp-=4; W32(esp,0x5f19fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f19fc: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f19ff: jmp 0x5f1af2
  goto L_005f1af2;
L_005f1a04:;
  // 0x5f1a04: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f1a06: call 0x6859a0
  esp-=4; W32(esp,0x5f1a0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006859a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1a0b: mov ecx, dword ptr [0x72a68c]
  ecx=(uint32_t)(R32((uint32_t)(0x72a68cu)));
  // 0x5f1a11: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1a14: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x5f1a1a: call 0x4a81f0
  esp-=4; W32(esp,0x5f1a1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a81f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1a1f: call 0x58edb0
  esp-=4; W32(esp,0x5f1a24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058edb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1a24: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1a26: je 0x5f1a37
  if ((fr==0)) goto L_005f1a37;
  // 0x5f1a28: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f1a2a: call 0x5f1b70
  esp-=4; W32(esp,0x5f1a2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1a2f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1a32: call 0x5f0a80
  esp-=4; W32(esp,0x5f1a37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f0a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005f1a37:;
  // 0x5f1a37: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f1a39: call 0x5f2850
  esp-=4; W32(esp,0x5f1a3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f2850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1a3e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f1a40: call 0x5f2850
  esp-=4; W32(esp,0x5f1a45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f2850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1a45: call 0x685780
  esp-=4; W32(esp,0x5f1a4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00685780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1a4a: call 0x601aa0
  esp-=4; W32(esp,0x5f1a4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601aa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1a4f: call 0x685800
  esp-=4; W32(esp,0x5f1a54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00685800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1a54: call 0x5f6760
  esp-=4; W32(esp,0x5f1a59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1a59: mov edx, dword ptr [0x72a68c]
  edx=(uint32_t)(R32((uint32_t)(0x72a68cu)));
  // 0x5f1a5f: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5f1a61: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f1a63: mov dword ptr [0xbcc640], eax
  W32((uint32_t)(0xbcc640u),eax);
  // 0x5f1a68: call 0x601b30
  esp-=4; W32(esp,0x5f1a6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1a6d: mov ecx, dword ptr [0xbcc630]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc630u)));
  // 0x5f1a73: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f1a74: call 0x60da50
  esp-=4; W32(esp,0x5f1a79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060da50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1a79: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1a7c: call 0x685820
  esp-=4; W32(esp,0x5f1a81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00685820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1a81: call 0x5fe830
  esp-=4; W32(esp,0x5f1a86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1a86: mov edx, dword ptr [0x72a68c]
  edx=(uint32_t)(R32((uint32_t)(0x72a68cu)));
  // 0x5f1a8c: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5f1a8e: mov dword ptr [0xbcc644], eax
  W32((uint32_t)(0xbcc644u),eax);
  // 0x5f1a93: call 0x5f16b0
  esp-=4; W32(esp,0x5f1a98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f16b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1a98: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1a9a: je 0x5f1aa8
  if ((fr==0)) goto L_005f1aa8;
  // 0x5f1a9c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5f1a9e: call 0x5f1b70
  esp-=4; W32(esp,0x5f1aa3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1aa3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1aa6: jmp 0x5f1af2
  goto L_005f1af2;
L_005f1aa8:;
  // 0x5f1aa8: call 0x5e88b0
  esp-=4; W32(esp,0x5f1aadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e88b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1aad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1aaf: jne 0x5f1af2
  if ((fr!=0)) goto L_005f1af2;
  // 0x5f1ab1: mov byte ptr [0xbcc634], 1
  W8((uint32_t)(0xbcc634u),0x1u);
  // 0x5f1ab8: call 0x5f2fc0
  esp-=4; W32(esp,0x5f1abdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f2fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1abd: jmp 0x5f1af2
  goto L_005f1af2;
L_005f1abf:;
  // 0x5f1abf: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f1ac1: call 0x60b300
  esp-=4; W32(esp,0x5f1ac6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1ac6: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f1ac8: call 0x60b300
  esp-=4; W32(esp,0x5f1acdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1acd: call 0x5f4610
  esp-=4; W32(esp,0x5f1ad2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1ad2: call 0x683700
  esp-=4; W32(esp,0x5f1ad7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1ad7: call 0x5f2220
  esp-=4; W32(esp,0x5f1adcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f2220(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1adc: call 0x58ebb0
  esp-=4; W32(esp,0x5f1ae1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058ebb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1ae1: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f1ae3: call 0x60b300
  esp-=4; W32(esp,0x5f1ae8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1ae8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f1aea: call 0x5f1b70
  esp-=4; W32(esp,0x5f1aefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1aef: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f1af2:;
  // 0x5f1af2: call 0x5f1c40
  esp-=4; W32(esp,0x5f1af7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1af7: call 0x600bf0
  esp-=4; W32(esp,0x5f1afcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600bf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1afc: call 0x601940
  esp-=4; W32(esp,0x5f1b01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1b01: call 0x600720
  esp-=4; W32(esp,0x5f1b06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1b06: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f1b08: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1b30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1b30: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f1b34: mov dword ptr [0xbcc658], eax
  W32((uint32_t)(0xbcc658u),eax);
  // 0x5f1b39: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1b40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1b40: mov eax, dword ptr [0xbcc658]
  eax=(uint32_t)(R32((uint32_t)(0xbcc658u)));
  // 0x5f1b45: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1b50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1b50: mov eax, dword ptr [0xbcc658]
  eax=(uint32_t)(R32((uint32_t)(0xbcc658u)));
  // 0x5f1b55: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f1b56: mov dword ptr [0xbcc658], eax
  W32((uint32_t)(0xbcc658u),eax);
  // 0x5f1b5b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1b60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1b60: mov eax, dword ptr [0xbcc658]
  eax=(uint32_t)(R32((uint32_t)(0xbcc658u)));
  // 0x5f1b65: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f1b66: mov dword ptr [0xbcc658], eax
  W32((uint32_t)(0xbcc658u),eax);
  // 0x5f1b6b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1b70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1b70: mov eax, dword ptr [0xbcc658]
  eax=(uint32_t)(R32((uint32_t)(0xbcc658u)));
  // 0x5f1b75: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f1b79: mov dword ptr [eax*4 + 0xbcc65c], ecx
  W32((uint32_t)(eax*4u+0xbcc65cu),ecx);
  // 0x5f1b80: mov edx, dword ptr [0xbcc658]
  edx=(uint32_t)(R32((uint32_t)(0xbcc658u)));
  // 0x5f1b86: lea eax, [edx + 1]
  eax=(uint32_t)((uint32_t)(edx+0x1u));
  // 0x5f1b89: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f1b8c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f1b8d: jge 0x5f1ba7
  if (((int32_t)fa>=(int32_t)fb)) goto L_005f1ba7;
  // 0x5f1b8f: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5f1b94: lea edi, [eax*4 + 0xbcc65c]
  edi=(uint32_t)((uint32_t)(eax*4u+0xbcc65cu));
  // 0x5f1b9b: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f1b9d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f1b9f: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5f1ba1: mov edx, dword ptr [0xbcc658]
  edx=(uint32_t)(R32((uint32_t)(0xbcc658u)));
L_005f1ba7:;
  // 0x5f1ba7: cmp edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f1baa: jge 0x5f1bbe
  if (((int32_t)fa>=(int32_t)fb)) goto L_005f1bbe;
  // 0x5f1bac: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5f1bb1: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f1bb3: lea edi, [edx*4 + 0xbcc69c]
  edi=(uint32_t)((uint32_t)(edx*4u+0xbcc69cu));
  // 0x5f1bba: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f1bbc: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
L_005f1bbe:;
  // 0x5f1bbe: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f1bbf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1bc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1bc0: mov eax, dword ptr [0xbcc658]
  eax=(uint32_t)(R32((uint32_t)(0xbcc658u)));
  // 0x5f1bc5: mov eax, dword ptr [eax*4 + 0xbcc65c]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0xbcc65cu)));
  // 0x5f1bcc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1bd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1bd0: mov eax, dword ptr [0xbcc658]
  eax=(uint32_t)(R32((uint32_t)(0xbcc658u)));
  // 0x5f1bd5: mov ecx, dword ptr [eax*4 + 0xbcc65c]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0xbcc65cu)));
  // 0x5f1bdc: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f1bdd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f1bde: call 0x5f1b70
  esp-=4; W32(esp,0x5f1be3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1be3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5f1be4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1c30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1c30: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f1c34: mov dword ptr [0xbcc6dc], eax
  W32((uint32_t)(0xbcc6dcu),eax);
  // 0x5f1c39: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1c40(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1c40: fld dword ptr [0xbcc6dc]
  y1=((double)rt_f32(R32((uint32_t)(0xbcc6dcu))));
  // 0x5f1c46: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1c49: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5f1c4f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5f1c51: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f1c54: jnp 0x5f1daa
  if (!pf) goto L_005f1daa;
  // 0x5f1c5a: call 0x60cbc0
  esp-=4; W32(esp,0x5f1c5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f1c5f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f1c61: jne 0x5f1c71
  if ((fr!=0)) goto L_005f1c71;
  // 0x5f1c63: mov dword ptr [0xbcc6dc], 0
  W32((uint32_t)(0xbcc6dcu),0x0u);
  // 0x5f1c6d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1c70: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005f1c71:;
  // 0x5f1c71: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f1c72: call dword ptr [0x68a39c]
  esp-=4; W32(esp,0x5f1c78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; imp_WINMM_timeGetTime(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f1c78: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1c7a: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5f1c7e: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x5f1c82: jge 0x5f1c8a
  if ((!((fr>>31)&1u))) goto L_005f1c8a;
  // 0x5f1c84: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_005f1c8a:;
  // 0x5f1c8a: fdiv dword ptr [0xbcc6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcc6dcu))); y1=y1/v; }
  // 0x5f1c90: fmul dword ptr [0x6988a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6988a4u))); y1=y1*v; }
  // 0x5f1c96: fsin 
  y1=sin(y1); c->fsw&=~FSW_C2;
  // 0x5f1c98: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5f1c9e: fmul dword ptr [0x68f128]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f128u))); y1=y1*v; }
  // 0x5f1ca4: call 0x662c40
  esp-=4; W32(esp,0x5f1ca9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f1ca9: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f1cab: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1cad: mov dword ptr [0xbcc6dc], 0
  W32((uint32_t)(0xbcc6dcu),0x0u);
  // 0x5f1cb7: jl 0x5f1da9
  if ((((fr>>31)&1u))) goto L_005f1da9;
  // 0x5f1cbd: cmp esi, 0xff
  { uint32_t a=esi, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f1cc3: jle 0x5f1cca
  if (((int32_t)fa<=(int32_t)fb)) goto L_005f1cca;
  // 0x5f1cc5: mov esi, 0xff
  esi=(uint32_t)(0xffu);
L_005f1cca:;
  // 0x5f1cca: call 0x4168e0
  esp-=4; W32(esp,0x5f1ccfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004168e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f1ccf: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5f1cd3: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5f1cd7: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5f1cdb: call 0x4168f0
  esp-=4; W32(esp,0x5f1ce0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004168f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f1ce0: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5f1ce4: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5f1ce8: shl esi, 0x18
  { uint32_t n=0x18u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5f1ceb: or esi, 0xff0000
  { uint32_t r=esi|0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f1cf1: mov ecx, 0x71fae4
  ecx=(uint32_t)(0x71fae4u);
  // 0x5f1cf6: mov eax, 0x71fa84
  eax=(uint32_t)(0x71fa84u);
  // 0x5f1cfb: jmp 0x5f1d00
  goto L_005f1d00;
L_005f1d00:;
  // 0x5f1d00: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5f1d04: mov dword ptr [ecx + 0xc], esi
  W32((uint32_t)(ecx+0xcu),esi);
  // 0x5f1d07: fmul dword ptr [eax - 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))); y2=y2*v; }
  // 0x5f1d0a: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f1d0d: add ecx, 0x14
  { uint32_t a=ecx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f1d10: cmp eax, 0x71fae4
  { uint32_t a=eax, b=0x71fae4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f1d15: fstp dword ptr [ecx - 0x18]
  W32((uint32_t)(ecx+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x5f1d18: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5f1d1a: fmul dword ptr [eax - 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xfffffff8u))); y2=y2*v; }
  // 0x5f1d1d: fstp dword ptr [ecx - 0x14]
  W32((uint32_t)(ecx+0xffffffecu), rt_u32f((float)y2)); (void)0;
  // 0x5f1d20: jl 0x5f1d00
  if (((int32_t)fa<(int32_t)fb)) goto L_005f1d00;
  // 0x5f1d22: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f1d24: fstp st(0)
  y1=y1; (void)0;
  // 0x5f1d26: call 0x413570
  esp-=4; W32(esp,0x5f1d2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f1d2b: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f1d2d: call 0x413570
  esp-=4; W32(esp,0x5f1d32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f1d32: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f1d37: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f1d39: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1d3c: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x5f1d3e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f1d3f: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x5f1d45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f1d45: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f1d4a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f1d4c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f1d4e: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f1d50: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f1d51: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f1d57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f1d57: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f1d5c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f1d5e: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f1d60: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f1d62: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f1d63: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f1d69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f1d69: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f1d6e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f1d70: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f1d72: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f1d74: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f1d75: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f1d7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f1d7b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f1d80: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f1d82: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f1d84: push 0x71fae0
  { uint32_t v=0x71fae0u; esp-=4; W32(esp,v); }
  // 0x5f1d89: push 0x65
  { uint32_t v=0x65u; esp-=4; W32(esp,v); }
  // 0x5f1d8b: push 0x71fa40
  { uint32_t v=0x71fa40u; esp-=4; W32(esp,v); }
  // 0x5f1d90: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5f1d92: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x5f1d94: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f1d96: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5f1d98: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f1d99: call dword ptr [ecx + 0x124]
  { uint32_t t=R32((uint32_t)(ecx+0x124u)); esp-=4; W32(esp,0x5f1d9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f1d9f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f1da1: call 0x413570
  esp-=4; W32(esp,0x5f1da6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f1da6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f1da9:;
  // 0x5f1da9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005f1daa:;
  // 0x5f1daa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1dad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005f1db0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1db0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1dc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1dc0: sub esp, 0x104
  { uint32_t a=esp, b=0x104u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1dc6: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5f1dca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f1dcb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f1dcd: call 0x5febb0
  esp-=4; W32(esp,0x5f1dd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005febb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1dd2: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f1dd6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1dd9: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f1ddc: jne 0x5f1e2c
  if ((fa!=fb)) goto L_005f1e2c;
  // 0x5f1dde: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f1de0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f1de2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f1de4: call 0x5fe940
  esp-=4; W32(esp,0x5f1de9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1de9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1dec: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1dee: je 0x5f1df7
  if ((fr==0)) goto L_005f1df7;
  // 0x5f1df0: xor dword ptr [0x71fda0], 1
  { uint32_t r=R32((uint32_t)(0x71fda0u))^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x71fda0u),r); }
L_005f1df7:;
  // 0x5f1df7: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x5f1dfc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f1dfe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f1e00: call 0x5fe940
  esp-=4; W32(esp,0x5f1e05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1e05: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1e08: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1e0a: je 0x5f1e13
  if ((fr==0)) goto L_005f1e13;
  // 0x5f1e0c: xor dword ptr [0x71fda4], 1
  { uint32_t r=R32((uint32_t)(0x71fda4u))^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x71fda4u),r); }
L_005f1e13:;
  // 0x5f1e13: mov ecx, dword ptr [0x71fda4]
  ecx=(uint32_t)(R32((uint32_t)(0x71fda4u)));
  // 0x5f1e19: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f1e1a: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5f1e1e: push 0x6988a8
  { uint32_t v=0x6988a8u; esp-=4; W32(esp,v); }
  // 0x5f1e23: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f1e24: call 0x663cc0
  esp-=4; W32(esp,0x5f1e29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1e29: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f1e2c:;
  // 0x5f1e2c: add esp, 0x104
  { uint32_t a=esp, b=0x104u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1e32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1e70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1e70: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f1e74: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1e77: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1e79: je 0x5f1ef7
  if ((fr==0)) goto L_005f1ef7;
  // 0x5f1e7b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f1e7c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f1e7e: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5f1e86: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
  // 0x5f1e8b: lea edi, [esp + 0x18]
  edi=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5f1e8f: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5f1e91: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5f1e95: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f1e96: call 0x472fe0
  esp-=4; W32(esp,0x5f1e9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1e9b: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5f1e9f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f1ea0: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5f1ea4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f1ea5: mov dword ptr [esp + 0x24], 0xd
  W32((uint32_t)(esp+0x24u),0xdu);
  // 0x5f1ead: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x5f1eb5: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x5f1ebd: call 0x678050
  esp-=4; W32(esp,0x5f1ec2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1ec2: mov eax, dword ptr [0xbcc704]
  eax=(uint32_t)(R32((uint32_t)(0xbcc704u)));
  // 0x5f1ec7: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x5f1ecb: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f1ecc: and eax, 0x80000007
  { uint32_t r=eax&0x80000007u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f1ed1: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x5f1ed9: jns 0x5f1ee0
  if ((!((fr>>31)&1u))) goto L_005f1ee0;
  // 0x5f1edb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f1edc: or eax, 0xfffffff8
  { uint32_t r=eax|0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f1edf: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005f1ee0:;
  // 0x5f1ee0: mov dword ptr [0xbcc704], eax
  W32((uint32_t)(0xbcc704u),eax);
  // 0x5f1ee5: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5f1ee9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f1eea: call 0x4e9960
  esp-=4; W32(esp,0x5f1eefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1eef: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1ef2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f1ef3: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1ef6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f1ef7:;
  // 0x5f1ef7: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x5f1ef9: call 0x4e9980
  esp-=4; W32(esp,0x5f1efeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1efe: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1f01: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1f04: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1f10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1f10: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f1f14: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1f17: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1f19: je 0x5f1fa3
  if ((fr==0)) goto L_005f1fa3;
  // 0x5f1f1f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f1f20: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f1f22: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5f1f2a: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
  // 0x5f1f2f: lea edi, [esp + 0x18]
  edi=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5f1f33: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5f1f35: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5f1f39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f1f3a: call 0x472fe0
  esp-=4; W32(esp,0x5f1f3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1f3f: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5f1f43: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f1f44: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5f1f48: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f1f49: mov dword ptr [esp + 0x24], 0xe
  W32((uint32_t)(esp+0x24u),0xeu);
  // 0x5f1f51: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x5f1f59: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x5f1f61: call 0x678050
  esp-=4; W32(esp,0x5f1f66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1f66: mov eax, dword ptr [0x71fdac]
  eax=(uint32_t)(R32((uint32_t)(0x71fdacu)));
  // 0x5f1f6b: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x5f1f6f: mov eax, dword ptr [0x71fda8]
  eax=(uint32_t)(R32((uint32_t)(0x71fda8u)));
  // 0x5f1f74: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x5f1f78: and eax, 0x80000007
  { uint32_t r=eax&0x80000007u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f1f7d: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x5f1f85: jns 0x5f1f8c
  if ((!((fr>>31)&1u))) goto L_005f1f8c;
  // 0x5f1f87: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f1f88: or eax, 0xfffffff8
  { uint32_t r=eax|0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f1f8b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005f1f8c:;
  // 0x5f1f8c: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5f1f90: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f1f91: mov dword ptr [0x71fda8], eax
  W32((uint32_t)(0x71fda8u),eax);
  // 0x5f1f96: call 0x4e9960
  esp-=4; W32(esp,0x5f1f9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1f9b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1f9e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f1f9f: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1fa2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f1fa3:;
  // 0x5f1fa3: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5f1fa5: call 0x4e9980
  esp-=4; W32(esp,0x5f1faau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f1faa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1fad: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f1fb0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f1fc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1fc0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f1fc4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f1fc6: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f1fc8: je 0x5f1fda
  if ((fa==fb)) goto L_005f1fda;
  // 0x5f1fca: mov dword ptr [0xbcc6f0], 1
  W32((uint32_t)(0xbcc6f0u),0x1u);
  // 0x5f1fd4: mov dword ptr [0xbcc6f4], eax
  W32((uint32_t)(0xbcc6f4u),eax);
  // 0x5f1fd9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f1fda:;
  // 0x5f1fda: mov dword ptr [0xbcc6f0], eax
  W32((uint32_t)(0xbcc6f0u),eax);
  // 0x5f1fdf: mov dword ptr [esp + 4], 0xf
  W32((uint32_t)(esp+0x4u),0xfu);
  // 0x5f1fe7: jmp 0x4e9980
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9980(c); return;
}

void F_005f1ff0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f1ff0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f1ff4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f1ff6: je 0x5f201b
  if ((fr==0)) goto L_005f201b;
  // 0x5f1ff8: mov eax, dword ptr [0x71fde8]
  eax=(uint32_t)(R32((uint32_t)(0x71fde8u)));
  // 0x5f1ffd: mov ecx, dword ptr [0x71fde4]
  ecx=(uint32_t)(R32((uint32_t)(0x71fde4u)));
  // 0x5f2003: mov edx, dword ptr [0x71fde0]
  edx=(uint32_t)(R32((uint32_t)(0x71fde0u)));
  // 0x5f2009: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f200a: mov eax, dword ptr [0xbcc718]
  eax=(uint32_t)(R32((uint32_t)(0xbcc718u)));
  // 0x5f200f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f2010: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f2011: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2012: call 0x4ed280
  esp-=4; W32(esp,0x5f2017u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ed280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2017: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f201a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f201b:;
  // 0x5f201b: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x5f201d: call 0x4e9980
  esp-=4; W32(esp,0x5f2022u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2022: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2025: mov dword ptr [esp + 4], 0xf
  W32((uint32_t)(esp+0x4u),0xfu);
  // 0x5f202d: jmp 0x4e9980
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9980(c); return;
}

void F_005f2040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f2040: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f2044: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f2046: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2049: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f204b: je 0x5f20a4
  if ((fa==fb)) goto L_005f20a4;
  // 0x5f204d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f204f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f2050: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5f2054: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
  // 0x5f2059: lea edi, [esp + 0x18]
  edi=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5f205d: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5f205f: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5f2063: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5f2067: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5f206b: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5f206f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2070: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5f2074: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f2075: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x5f207d: mov dword ptr [esp + 0x20], 0x13
  W32((uint32_t)(esp+0x20u),0x13u);
  // 0x5f2085: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5f2089: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x5f208d: call 0x678050
  esp-=4; W32(esp,0x5f2092u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2092: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5f2096: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f2097: call 0x4e9960
  esp-=4; W32(esp,0x5f209cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f209c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f209f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f20a0: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f20a3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f20a4:;
  // 0x5f20a4: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f20a6: call 0x4e9980
  esp-=4; W32(esp,0x5f20abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f20ab: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5f20ad: call 0x4e9980
  esp-=4; W32(esp,0x5f20b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f20b2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f20b5: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f20b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f20c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f20c0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f20c4: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f20c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f20c9: je 0x5f20e8
  if ((fr==0)) goto L_005f20e8;
  // 0x5f20cb: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5f20cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f20d0: call 0x472fe0
  esp-=4; W32(esp,0x5f20d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f20d5: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5f20d9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f20db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f20dc: call 0x4ed150
  esp-=4; W32(esp,0x5f20e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ed150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f20e1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f20e4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f20e7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f20e8:;
  // 0x5f20e8: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5f20ea: call 0x4e9980
  esp-=4; W32(esp,0x5f20efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f20ef: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x5f20f1: call 0x4e9980
  esp-=4; W32(esp,0x5f20f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f20f6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f20f9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f20fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f2100(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f2100: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f2104: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2107: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f2109: je 0x5f215c
  if ((fr==0)) goto L_005f215c;
  // 0x5f210b: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5f210f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2110: call 0x472fe0
  esp-=4; W32(esp,0x5f2115u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2115: push 0xffff
  { uint32_t v=0xffffu; esp-=4; W32(esp,v); }
  // 0x5f211a: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5f211e: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5f2123: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f2124: call 0x473600
  esp-=4; W32(esp,0x5f2129u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2129: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f212c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f212e: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5f2130: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5f2135: mov dword ptr [esp + 0x10], 0xc42f0000
  W32((uint32_t)(esp+0x10u),0xc42f0000u);
  // 0x5f213d: call 0x46a8f0
  esp-=4; W32(esp,0x5f2142u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2142: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2145: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2146: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5f214a: push 0x71fdf0
  { uint32_t v=0x71fdf0u; esp-=4; W32(esp,v); }
  // 0x5f214f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f2150: call 0x4ed1b0
  esp-=4; W32(esp,0x5f2155u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2155: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2158: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f215b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f215c:;
  // 0x5f215c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5f215e: call 0x4e9980
  esp-=4; W32(esp,0x5f2163u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2163: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2166: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2169: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f2170(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f2170: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f2174: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f2176: je 0x5f2182
  if ((fr==0)) goto L_005f2182;
  // 0x5f2178: call 0x5c0b40
  esp-=4; W32(esp,0x5f217du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005c0b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f217d: jmp 0x5bfef0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005bfef0(c); return;
L_005f2182:;
  // 0x5f2182: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f2190(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f2190: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f2194: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2197: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f2199: je 0x5f21ac
  if ((fr==0)) goto L_005f21ac;
  // 0x5f219b: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5f219f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f21a0: call 0x472fe0
  esp-=4; W32(esp,0x5f21a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f21a5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f21a8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f21ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f21ac:;
  // 0x5f21ac: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x5f21ae: call 0x4e9980
  esp-=4; W32(esp,0x5f21b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f21b3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f21b6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f21b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f21c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f21c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f21d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f21d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f21d1: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5f21d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f21d6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f21d8: call 0x5febb0
  esp-=4; W32(esp,0x5f21ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005febb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f21dd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f21e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f21f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f21f0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f21f2: call 0x60da50
  esp-=4; W32(esp,0x5f21f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060da50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f21f7: call 0x60d190
  esp-=4; W32(esp,0x5f21fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f21fc: call 0x4a1480
  esp-=4; W32(esp,0x5f2201u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a1480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2201: call 0x4aca10
  esp-=4; W32(esp,0x5f2206u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004aca10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2206: call 0x6861d0
  esp-=4; W32(esp,0x5f220bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006861d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f220b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f220d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f220f: call 0x4df210
  esp-=4; W32(esp,0x5f2214u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2214: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2217: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f2300(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f2300: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5f2304: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5f230a: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5f230e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5f2310: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f2313: jne 0x5f2334
  if ((fr!=0)) goto L_005f2334;
  // 0x5f2315: fld qword ptr [0x691268]
  y2=(rt_f64(R64((uint32_t)(0x691268u))));
  // 0x5f231b: call 0x6635da
  esp-=4; W32(esp,0x5f2320u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5f2320: fcom dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); rt_fcom(c, y2, v);  }
  // 0x5f2326: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5f2328: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f232b: jne 0x5f2352
  if ((fr!=0)) goto L_005f2352;
  // 0x5f232d: fsub dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y2=y2-v; }
  // 0x5f2333: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
L_005f2334:;
  // 0x5f2334: fld qword ptr [0x694888]
  y2=(rt_f64(R64((uint32_t)(0x694888u))));
  // 0x5f233a: call 0x6635da
  esp-=4; W32(esp,0x5f233fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5f233f: fcom dword ptr [0x691270]
  { double v=(double)rt_f32(R32((uint32_t)(0x691270u))); rt_fcom(c, y2, v);  }
  // 0x5f2345: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5f2347: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f234a: jp 0x5f2352
  if (pf) goto L_005f2352;
  // 0x5f234c: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y2=y2+v; }
L_005f2352:;
  // 0x5f2352: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005f2360(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f2360: call 0x4dd390
  esp-=4; W32(esp,0x5f2365u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2365: jmp 0x5f1dc0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1dc0(c); return;
}

void F_005f2370(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f2370: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f2371: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5f2373: and esp, 0xfffffff8
  { uint32_t r=esp&0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5f2376: sub esp, 0x130
  { uint32_t a=esp, b=0x130u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f237c: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f2380: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2381: call 0x472fe0
  esp-=4; W32(esp,0x5f2386u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f2386: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5f238a: fsub dword ptr [0x68f130]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f130u))); y1=y1-v; }
  // 0x5f2390: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5f2394: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5f2398: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f2399: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5f239d: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5f23a1: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5f23a5: fsub dword ptr [0x698914]
  { double v=(double)rt_f32(R32((uint32_t)(0x698914u))); y1=y1-v; }
  // 0x5f23ab: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5f23af: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5f23b3: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x5f23b9: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5f23bd: call 0x60bae0
  esp-=4; W32(esp,0x5f23c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5f23c2: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1));
  // 0x5f23c6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f23c9: fsub dword ptr [0x6979a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979a8u))); y1=y1-v; }
  // 0x5f23cf: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5f23d3: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5f23d7: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5f23dd: fsub dword ptr [0x6979a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979a8u))); y1=y1-v; }
  // 0x5f23e3: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5f23e7: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5f23eb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5f23f1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5f23f3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f23f6: jp 0x5f2406
  if (pf) goto L_005f2406;
  // 0x5f23f8: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5f23fc: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1+v; }
  // 0x5f2402: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
L_005f2406:;
  // 0x5f2406: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5f240a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5f2410: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5f2412: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f2415: jp 0x5f2425
  if (pf) goto L_005f2425;
  // 0x5f2417: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5f241b: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1+v; }
  // 0x5f2421: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
L_005f2425:;
  // 0x5f2425: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5f2429: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f242c: fstp qword ptr [esp + 0x10]
  W64((uint32_t)(esp+0x10u), rt_u64f(y1)); (void)0;
  // 0x5f2430: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5f2434: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5f2438: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(y1)); (void)0;
  // 0x5f243c: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5f2440: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5f2443: push 0x698900
  { uint32_t v=0x698900u; esp-=4; W32(esp,v); }
  // 0x5f2448: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2449: call 0x663cc0
  esp-=4; W32(esp,0x5f244eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f244e: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5f2452: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2455: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5f2458: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5f245c: push 0x6988f4
  { uint32_t v=0x6988f4u; esp-=4; W32(esp,v); }
  // 0x5f2461: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f2462: call 0x663cc0
  esp-=4; W32(esp,0x5f2467u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f2467: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5f246b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f246e: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5f2471: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5f2475: push 0x6988e4
  { uint32_t v=0x6988e4u; esp-=4; W32(esp,v); }
  // 0x5f247a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f247b: call 0x663cc0
  esp-=4; W32(esp,0x5f2480u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f2480: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5f2484: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2487: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5f248a: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5f248e: push 0x6988d4
  { uint32_t v=0x6988d4u; esp-=4; W32(esp,v); }
  // 0x5f2493: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2494: call 0x663cc0
  esp-=4; W32(esp,0x5f2499u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f2499: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f249c: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5f249e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f249f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005f24a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f24a0: mov eax, dword ptr [0xbcc6f4]
  eax=(uint32_t)(R32((uint32_t)(0xbcc6f4u)));
  // 0x5f24a5: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f24a7: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f24aa: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f24ac: je 0x5f25e4
  if ((fa==fb)) goto L_005f25e4;
  // 0x5f24b2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f24b3: jne 0x5f2616
  if (!zf) goto L_005f2616;
  // 0x5f24b9: fld dword ptr [0xbcc708]
  FPUSH((double)rt_f32(R32((uint32_t)(0xbcc708u))));
  // 0x5f24bf: fcomp dword ptr [0xbcc70c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcc70cu))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x5f24c5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5f24c7: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f24ca: jne 0x5f25bb
  if ((fr!=0)) goto L_005f25bb;
  // 0x5f24d0: fld dword ptr [0x71fdb8]
  FPUSH((double)rt_f32(R32((uint32_t)(0x71fdb8u))));
  // 0x5f24d6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f24d7: fadd dword ptr [0xbcc70c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcc70cu))); ST(0)=ST(0)+v; }
  // 0x5f24dd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f24df: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5f24e3: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
  // 0x5f24e8: fstp dword ptr [0xbcc70c]
  W32((uint32_t)(0xbcc70cu), rt_u32f((float)ST(0))); FPOP();
  // 0x5f24ee: lea edi, [esp + 8]
  edi=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5f24f2: fld dword ptr [0x71fdc0]
  FPUSH((double)rt_f32(R32((uint32_t)(0x71fdc0u))));
  // 0x5f24f8: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5f24fa: fadd dword ptr [0xbcc6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcc6e0u))); ST(0)=ST(0)+v; }
  // 0x5f2500: mov edi, dword ptr [0xbcc714]
  edi=(uint32_t)(R32((uint32_t)(0xbcc714u)));
  // 0x5f2506: fstp dword ptr [0xbcc6e0]
  W32((uint32_t)(0xbcc6e0u), rt_u32f((float)ST(0))); FPOP();
  // 0x5f250c: fld dword ptr [0x71fdc4]
  FPUSH((double)rt_f32(R32((uint32_t)(0x71fdc4u))));
  // 0x5f2512: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5f2516: fadd dword ptr [0xbcc6e4]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcc6e4u))); ST(0)=ST(0)+v; }
  // 0x5f251c: push 0xbcc6e0
  { uint32_t v=0xbcc6e0u; esp-=4; W32(esp,v); }
  // 0x5f2521: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f2522: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2523: fstp dword ptr [0xbcc6e4]
  W32((uint32_t)(0xbcc6e4u), rt_u32f((float)ST(0))); FPOP();
  // 0x5f2529: mov dword ptr [0xbcc714], edi
  W32((uint32_t)(0xbcc714u),edi);
  // 0x5f252f: fld dword ptr [0x71fdc8]
  FPUSH((double)rt_f32(R32((uint32_t)(0x71fdc8u))));
  // 0x5f2535: mov dword ptr [esp + 0x10], 0xf
  W32((uint32_t)(esp+0x10u),0xfu);
  // 0x5f253d: fadd dword ptr [0xbcc6e8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcc6e8u))); ST(0)=ST(0)+v; }
  // 0x5f2543: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5f2547: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5f254b: fstp dword ptr [0xbcc6e8]
  W32((uint32_t)(0xbcc6e8u), rt_u32f((float)ST(0))); FPOP();
  // 0x5f2551: fld dword ptr [0x71fdcc]
  FPUSH((double)rt_f32(R32((uint32_t)(0x71fdccu))));
  // 0x5f2557: fadd dword ptr [0xbcc6ec]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcc6ecu))); ST(0)=ST(0)+v; }
  // 0x5f255d: fstp dword ptr [0xbcc6ec]
  W32((uint32_t)(0xbcc6ecu), rt_u32f((float)ST(0))); FPOP();
  // 0x5f2563: call 0x678050
  esp-=4; W32(esp,0x5f2568u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2568: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5f256c: push 0x71fdd0
  { uint32_t v=0x71fdd0u; esp-=4; W32(esp,v); }
  // 0x5f2571: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f2572: call 0x678050
  esp-=4; W32(esp,0x5f2577u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2577: fld dword ptr [0xbcc710]
  FPUSH((double)rt_f32(R32((uint32_t)(0xbcc710u))));
  // 0x5f257d: fmul dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); ST(0)=ST(0)*v; }
  // 0x5f2583: mov edx, dword ptr [0x71fdb4]
  edx=(uint32_t)(R32((uint32_t)(0x71fdb4u)));
  // 0x5f2589: mov eax, dword ptr [0x71fdb0]
  eax=(uint32_t)(R32((uint32_t)(0x71fdb0u)));
  // 0x5f258e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2591: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x5f2594: mov dword ptr [esp + 0x38], 0
  W32((uint32_t)(esp+0x38u),0x0u);
  // 0x5f259c: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x5f25a0: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x5f25a4: call 0x5f2300
  esp-=4; W32(esp,0x5f25a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f2300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f25a9: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)ST(0))); FPOP();
  // 0x5f25ad: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5f25b1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f25b2: call 0x4e9960
  esp-=4; W32(esp,0x5f25b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f25b7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f25ba: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_005f25bb:;
  // 0x5f25bb: mov edx, dword ptr [0xbcc714]
  edx=(uint32_t)(R32((uint32_t)(0xbcc714u)));
  // 0x5f25c1: cmp edx, dword ptr [0x71fdbc]
  { uint32_t a=edx, b=R32((uint32_t)(0x71fdbcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f25c7: jb 0x5f25cf
  if ((fa<fb)) goto L_005f25cf;
  // 0x5f25c9: inc dword ptr [0xbcc6f4]
  { uint32_t r=(R32((uint32_t)(0xbcc6f4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcc6f4u),r); }
L_005f25cf:;
  // 0x5f25cf: call 0x60d8e0
  esp-=4; W32(esp,0x5f25d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f25d4: fadd dword ptr [0xbcc708]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcc708u))); ST(0)=ST(0)+v; }
  // 0x5f25da: fstp dword ptr [0xbcc708]
  W32((uint32_t)(0xbcc708u), rt_u32f((float)ST(0))); FPOP();
  // 0x5f25e0: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f25e3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f25e4:;
  // 0x5f25e4: push 0xbcc6e0
  { uint32_t v=0xbcc6e0u; esp-=4; W32(esp,v); }
  // 0x5f25e9: mov dword ptr [0xbcc708], 0
  W32((uint32_t)(0xbcc708u),0x0u);
  // 0x5f25f3: mov dword ptr [0xbcc70c], 0
  W32((uint32_t)(0xbcc70cu),0x0u);
  // 0x5f25fd: mov dword ptr [0xbcc714], edx
  W32((uint32_t)(0xbcc714u),edx);
  // 0x5f2603: call 0x472fe0
  esp-=4; W32(esp,0x5f2608u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2608: mov eax, dword ptr [0xbcc6f4]
  eax=(uint32_t)(R32((uint32_t)(0xbcc6f4u)));
  // 0x5f260d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2610: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f2611: mov dword ptr [0xbcc6f4], eax
  W32((uint32_t)(0xbcc6f4u),eax);
L_005f2616:;
  // 0x5f2616: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2619: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f2620(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f2620: sub esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2623: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f2624: mov dword ptr [esp + 4], 0x5f1e70
  W32((uint32_t)(esp+0x4u),0x5f1e70u);
  // 0x5f262c: mov dword ptr [esp + 8], 0x5f1f10
  W32((uint32_t)(esp+0x8u),0x5f1f10u);
  // 0x5f2634: mov dword ptr [esp + 0xc], 0x5f1fc0
  W32((uint32_t)(esp+0xcu),0x5f1fc0u);
  // 0x5f263c: mov dword ptr [esp + 0x10], 0x5f1ff0
  W32((uint32_t)(esp+0x10u),0x5f1ff0u);
  // 0x5f2644: mov dword ptr [esp + 0x14], 0x5f2040
  W32((uint32_t)(esp+0x14u),0x5f2040u);
  // 0x5f264c: mov dword ptr [esp + 0x18], 0x5f20c0
  W32((uint32_t)(esp+0x18u),0x5f20c0u);
  // 0x5f2654: mov dword ptr [esp + 0x1c], 0x5f2100
  W32((uint32_t)(esp+0x1cu),0x5f2100u);
  // 0x5f265c: mov dword ptr [esp + 0x20], 0x5f2170
  W32((uint32_t)(esp+0x20u),0x5f2170u);
  // 0x5f2664: mov dword ptr [esp + 0x24], 0x5f2190
  W32((uint32_t)(esp+0x24u),0x5f2190u);
  // 0x5f266c: mov dword ptr [esp + 0x28], 0x69897c
  W32((uint32_t)(esp+0x28u),0x69897cu);
  // 0x5f2674: mov dword ptr [esp + 0x2c], 0x698974
  W32((uint32_t)(esp+0x2cu),0x698974u);
  // 0x5f267c: mov dword ptr [esp + 0x30], 0x698960
  W32((uint32_t)(esp+0x30u),0x698960u);
  // 0x5f2684: mov dword ptr [esp + 0x34], 0x698950
  W32((uint32_t)(esp+0x34u),0x698950u);
  // 0x5f268c: mov dword ptr [esp + 0x38], 0x698940
  W32((uint32_t)(esp+0x38u),0x698940u);
  // 0x5f2694: mov dword ptr [esp + 0x3c], 0x698938
  W32((uint32_t)(esp+0x3cu),0x698938u);
  // 0x5f269c: mov dword ptr [esp + 0x40], 0x69892c
  W32((uint32_t)(esp+0x40u),0x69892cu);
  // 0x5f26a4: mov dword ptr [esp + 0x44], 0x698924
  W32((uint32_t)(esp+0x44u),0x698924u);
  // 0x5f26ac: mov dword ptr [esp + 0x48], 0x69891c
  W32((uint32_t)(esp+0x48u),0x69891cu);
  // 0x5f26b4: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005f26b6:;
  // 0x5f26b6: cmp dword ptr [0xbcc6fc], esi
  { uint32_t a=R32((uint32_t)(0xbcc6fcu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f26bc: jne 0x5f26ca
  if ((fa!=fb)) goto L_005f26ca;
  // 0x5f26be: push 0x698918
  { uint32_t v=0x698918u; esp-=4; W32(esp,v); }
  // 0x5f26c3: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5f26c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f26c8: jmp 0x5f26d4
  goto L_005f26d4;
L_005f26ca:;
  // 0x5f26ca: push 0x6952b8
  { uint32_t v=0x6952b8u; esp-=4; W32(esp,v); }
  // 0x5f26cf: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5f26d3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_005f26d4:;
  // 0x5f26d4: call 0x663cc0
  esp-=4; W32(esp,0x5f26d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f26d9: mov edx, dword ptr [esp + esi*4 + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+esi*4u+0x30u)));
  // 0x5f26dd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f26e0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f26e1: lea eax, [esp + 0x51]
  eax=(uint32_t)((uint32_t)(esp+0x51u));
  // 0x5f26e5: push 0x690384
  { uint32_t v=0x690384u; esp-=4; W32(esp,v); }
  // 0x5f26ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f26eb: call 0x663cc0
  esp-=4; W32(esp,0x5f26f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f26f0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f26f3: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f26f4: cmp esi, 9
  { uint32_t a=esi, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f26f7: jb 0x5f26b6
  if ((fa<fb)) goto L_005f26b6;
  // 0x5f26f9: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x5f26fb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f26fd: call 0x5fea10
  esp-=4; W32(esp,0x5f2702u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fea10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2702: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2705: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f2707: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f2708: je 0x5f2721
  if ((fr==0)) goto L_005f2721;
  // 0x5f270a: mov eax, dword ptr [0xbcc6fc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc6fcu)));
  // 0x5f270f: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f2712: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f2714: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x5f2719: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5f2719u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5f271b: mov dword ptr [0xbcc6fc], edx
  W32((uint32_t)(0xbcc6fcu),edx);
L_005f2721:;
  // 0x5f2721: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x5f2723: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f2725: call 0x5fea10
  esp-=4; W32(esp,0x5f272au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fea10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f272a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f272d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f272f: je 0x5f2748
  if ((fr==0)) goto L_005f2748;
  // 0x5f2731: mov eax, dword ptr [0xbcc6fc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc6fcu)));
  // 0x5f2736: add eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f2739: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f273b: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x5f2740: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5f2740u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5f2742: mov dword ptr [0xbcc6fc], edx
  W32((uint32_t)(0xbcc6fcu),edx);
L_005f2748:;
  // 0x5f2748: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5f274d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f274f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f2751: call 0x5fe940
  esp-=4; W32(esp,0x5f2756u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2756: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2759: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f275b: je 0x5f276c
  if ((fr==0)) goto L_005f276c;
  // 0x5f275d: mov edx, dword ptr [0xbcc6fc]
  edx=(uint32_t)(R32((uint32_t)(0xbcc6fcu)));
  // 0x5f2763: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f2765: call dword ptr [esp + edx*4 + 4]
  { uint32_t t=R32((uint32_t)(esp+edx*4u+0x4u)); esp-=4; W32(esp,0x5f2769u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f2769: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f276c:;
  // 0x5f276c: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x5f2771: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f2773: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f2775: call 0x5fe940
  esp-=4; W32(esp,0x5f277au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f277a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f277d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f277f: je 0x5f278f
  if ((fr==0)) goto L_005f278f;
  // 0x5f2781: mov eax, dword ptr [0xbcc6fc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc6fcu)));
  // 0x5f2786: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f2788: call dword ptr [esp + eax*4 + 4]
  { uint32_t t=R32((uint32_t)(esp+eax*4u+0x4u)); esp-=4; W32(esp,0x5f278cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f278c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f278f:;
  // 0x5f278f: mov eax, dword ptr [0xbcc6f0]
  eax=(uint32_t)(R32((uint32_t)(0xbcc6f0u)));
  // 0x5f2794: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f2796: je 0x5f27a2
  if ((fr==0)) goto L_005f27a2;
  // 0x5f2798: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f279a: call 0x5f24a0
  esp-=4; W32(esp,0x5f279fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f24a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f279f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f27a2:;
  // 0x5f27a2: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f27a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f2800(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f2800: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2803: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5f2807: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2808: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f280a: call 0x5febb0
  esp-=4; W32(esp,0x5f280fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005febb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f280f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2812: call 0x5ff1b0
  esp-=4; W32(esp,0x5f2817u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2817: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f2819: je 0x5f282e
  if ((fr==0)) goto L_005f282e;
  // 0x5f281b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f281c: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5f2820: push 0x6988c0
  { uint32_t v=0x6988c0u; esp-=4; W32(esp,v); }
  // 0x5f2825: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f2826: call 0x663cc0
  esp-=4; W32(esp,0x5f282bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f282b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f282e:;
  // 0x5f282e: cmp dword ptr [esp], 6
  { uint32_t a=R32((uint32_t)(esp)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f2833: jne 0x5f2842
  if ((fa!=fb)) goto L_005f2842;
  // 0x5f2835: call 0x5f2620
  esp-=4; W32(esp,0x5f283au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f2620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f283a: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f283d: jmp 0x5f2370
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f2370(c); return;
L_005f2842:;
  // 0x5f2842: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2845: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f2850(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f2850: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f2854: jmp dword ptr [eax*4 + 0x71fe00]
  { uint32_t t=R32((uint32_t)(eax*4u+0x71fe00u)); switch (t) {  default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
}

void F_005f2860(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f2860: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f2861: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5f2863: and esp, 0xfffffff8
  { uint32_t r=esp&0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5f2866: sub esp, 0x90c
  { uint32_t a=esp, b=0x90cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f286c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f286d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f286e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f286f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f2871: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f2872: push 0x698af8
  { uint32_t v=0x698af8u; esp-=4; W32(esp,v); }
  // 0x5f2877: call 0x41b6a0
  esp-=4; W32(esp,0x5f287cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f287c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f287e: mov byte ptr [esp + 0x20], 0
  W8((uint32_t)(esp+0x20u),0x0u);
  // 0x5f2883: mov ecx, 0x3f
  ecx=(uint32_t)(0x3fu);
  // 0x5f2888: lea edi, [esp + 0x21]
  edi=(uint32_t)((uint32_t)(esp+0x21u));
  // 0x5f288c: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5f288e: stosw word ptr es:[edi], ax
  { int32_t st=c->df?-2:2; W16(edi,(eax&0xffffu)); edi+=st; }
  // 0x5f2890: stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; W8(edi,(eax&0xffu)); edi+=st; }
  // 0x5f2891: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x5f2893: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2896: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f2898: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f289a: je 0x5f28b9
  if ((fr==0)) goto L_005f28b9;
  // 0x5f289c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005f28a0:;
  // 0x5f28a0: cmp al, 0x3a
  { uint32_t a=(eax&0xffu), b=0x3au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f28a2: jne 0x5f28b0
  if ((fa!=fb)) goto L_005f28b0;
  // 0x5f28a4: mov al, byte ptr [ebx + esi - 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+esi+0xffffffffu)))&0xffu);
  // 0x5f28a8: cmp al, 0x30
  { uint32_t a=(eax&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f28aa: jl 0x5f28b0
  if (((int8_t)fa<(int8_t)fb)) goto L_005f28b0;
  // 0x5f28ac: cmp al, 0x39
  { uint32_t a=(eax&0xffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f28ae: jle 0x5f28b9
  if (((int8_t)fa<=(int8_t)fb)) goto L_005f28b9;
L_005f28b0:;
  // 0x5f28b0: mov al, byte ptr [ebx + esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+esi+0x1u)))&0xffu);
  // 0x5f28b4: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f28b5: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f28b7: jne 0x5f28a0
  if ((fr!=0)) goto L_005f28a0;
L_005f28b9:;
  // 0x5f28b9: cmp byte ptr [ebx + esi], 0x3a
  { uint32_t a=R8((uint32_t)(ebx+esi)), b=0x3au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f28bd: jne 0x5f291e
  if ((fa!=fb)) goto L_005f291e;
  // 0x5f28bf: mov al, byte ptr [ebx + esi - 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+esi+0xffffffffu)))&0xffu);
  // 0x5f28c3: cmp al, 0x30
  { uint32_t a=(eax&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f28c5: jl 0x5f291e
  if (((int8_t)fa<(int8_t)fb)) goto L_005f291e;
  // 0x5f28c7: cmp al, 0x39
  { uint32_t a=(eax&0xffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f28c9: jg 0x5f291e
  if (((int8_t)fa>(int8_t)fb)) goto L_005f291e;
  // 0x5f28cb: push 0x698ae8
  { uint32_t v=0x698ae8u; esp-=4; W32(esp,v); }
  // 0x5f28d0: call 0x41b6a0
  esp-=4; W32(esp,0x5f28d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f28d5: mov al, byte ptr [ebx + esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+esi+0x1u)))&0xffu);
  // 0x5f28d9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f28dc: cmp al, 0x5c
  { uint32_t a=(eax&0xffu), b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f28de: jne 0x5f28f7
  if ((fa!=fb)) goto L_005f28f7;
  // 0x5f28e0: cmp byte ptr [ebx + esi + 2], 0x5c
  { uint32_t a=R8((uint32_t)(ebx+esi+0x2u)), b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f28e5: jne 0x5f28f7
  if ((fa!=fb)) goto L_005f28f7;
  // 0x5f28e7: push 0x698ac8
  { uint32_t v=0x698ac8u; esp-=4; W32(esp,v); }
  // 0x5f28ec: add ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5f28ef: call 0x41b6a0
  esp-=4; W32(esp,0x5f28f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f28f4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f28f7:;
  // 0x5f28f7: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5f28fb: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f28fc: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5f28fe: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_005f2900:;
  // 0x5f2900: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5f2902: mov byte ptr [edx + eax], cl
  W8((uint32_t)(edx+eax),(ecx&0xffu));
  // 0x5f2905: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f2906: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f2908: jne 0x5f2900
  if ((fr!=0)) goto L_005f2900;
  // 0x5f290a: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5f290e: push 0x698ac0
  { uint32_t v=0x698ac0u; esp-=4; W32(esp,v); }
  // 0x5f2913: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2914: call 0x664fe0
  esp-=4; W32(esp,0x5f2919u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2919: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f291c: jmp 0x5f298c
  goto L_005f298c;
L_005f291e:;
  // 0x5f291e: mov ecx, dword ptr [0x698ab8]
  ecx=(uint32_t)(R32((uint32_t)(0x698ab8u)));
  // 0x5f2924: mov dx, word ptr [0x698abc]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x698abcu)))&0xffffu);
  // 0x5f292b: mov al, byte ptr [0x698abe]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x698abeu)))&0xffu);
  // 0x5f2930: push 0x698aac
  { uint32_t v=0x698aacu; esp-=4; W32(esp,v); }
  // 0x5f2935: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5f2939: mov word ptr [esp + 0x18], dx
  W16((uint32_t)(esp+0x18u),(edx&0xffffu));
  // 0x5f293e: mov byte ptr [esp + 0x1a], al
  W8((uint32_t)(esp+0x1au),(eax&0xffu));
  // 0x5f2942: call 0x41b6a0
  esp-=4; W32(esp,0x5f2947u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2947: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f294a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f294c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005f2950:;
  // 0x5f2950: mov cl, byte ptr [esp + eax + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+eax+0x10u)))&0xffu);
  // 0x5f2954: mov byte ptr [esp + eax + 0x18], cl
  W8((uint32_t)(esp+eax+0x18u),(ecx&0xffu));
  // 0x5f2958: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f2959: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f295b: jne 0x5f2950
  if ((fr!=0)) goto L_005f2950;
  // 0x5f295d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5f295f: mov ebx, 7
  ebx=(uint32_t)(0x7u);
  // 0x5f2964: mov edx, eax
  edx=(uint32_t)(eax);
L_005f2966:;
  // 0x5f2966: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5f2968: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f2969: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f296b: jne 0x5f2966
  if ((fr!=0)) goto L_005f2966;
  // 0x5f296d: lea edi, [esp + 0x18]
  edi=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5f2971: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f2973: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005f2974:;
  // 0x5f2974: mov cl, byte ptr [edi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x5f2977: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f2978: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f297a: jne 0x5f2974
  if ((fr!=0)) goto L_005f2974;
  // 0x5f297c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5f297e: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f2981: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x5f2983: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5f2985: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5f2987: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f298a: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
L_005f298c:;
  // 0x5f298c: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5f2990: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f2991: push 0x698aa0
  { uint32_t v=0x698aa0u; esp-=4; W32(esp,v); }
  // 0x5f2996: call 0x41b6a0
  esp-=4; W32(esp,0x5f299bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f299b: mov cl, byte ptr [esp + ebx + 0x20]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+ebx+0x20u)))&0xffu);
  // 0x5f299f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f29a2: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f29a5: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f29a7: je 0x5f29d3
  if ((fr==0)) goto L_005f29d3;
  // 0x5f29a9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005f29b0:;
  // 0x5f29b0: cmp byte ptr [esp + ebx + 0x18], 0x5c
  { uint32_t a=R8((uint32_t)(esp+ebx+0x18u)), b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f29b5: jne 0x5f29bc
  if ((fa!=fb)) goto L_005f29bc;
  // 0x5f29b7: mov byte ptr [esp + ebx + 0x18], 0x2f
  W8((uint32_t)(esp+ebx+0x18u),0x2fu);
L_005f29bc:;
  // 0x5f29bc: cmp byte ptr [esp + ebx + 0x18], 0x2f
  { uint32_t a=R8((uint32_t)(esp+ebx+0x18u)), b=0x2fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f29c1: jne 0x5f29c5
  if ((fa!=fb)) goto L_005f29c5;
  // 0x5f29c3: mov eax, ebx
  eax=(uint32_t)(ebx);
L_005f29c5:;
  // 0x5f29c5: mov cl, byte ptr [esp + ebx + 0x19]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+ebx+0x19u)))&0xffu);
  // 0x5f29c9: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f29ca: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f29cc: jne 0x5f29b0
  if ((fr!=0)) goto L_005f29b0;
  // 0x5f29ce: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f29d1: jne 0x5f2a03
  if ((fa!=fb)) goto L_005f2a03;
L_005f29d3:;
  // 0x5f29d3: mov edi, 0x71fe18
  edi=(uint32_t)(0x71fe18u);
  // 0x5f29d8: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f29d9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005f29e0:;
  // 0x5f29e0: mov al, byte ptr [edi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x5f29e3: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f29e4: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f29e6: jne 0x5f29e0
  if ((fr!=0)) goto L_005f29e0;
  // 0x5f29e8: mov edx, dword ptr [0x698a94]
  edx=(uint32_t)(R32((uint32_t)(0x698a94u)));
  // 0x5f29ee: mov eax, dword ptr [0x698a98]
  eax=(uint32_t)(R32((uint32_t)(0x698a98u)));
  // 0x5f29f3: mov cl, byte ptr [0x698a9c]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x698a9cu)))&0xffu);
  // 0x5f29f9: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x5f29fb: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x5f29fe: mov byte ptr [edi + 8], cl
  W8((uint32_t)(edi+0x8u),(ecx&0xffu));
  // 0x5f2a01: jmp 0x5f2a47
  goto L_005f2a47;
L_005f2a03:;
  // 0x5f2a03: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5f2a07: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f2a08: push 0x698a88
  { uint32_t v=0x698a88u; esp-=4; W32(esp,v); }
  // 0x5f2a0d: mov byte ptr [esp + eax + 0x21], 0
  W8((uint32_t)(esp+eax+0x21u),0x0u);
  // 0x5f2a12: call 0x41b6a0
  esp-=4; W32(esp,0x5f2a17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2a17: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5f2a1b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2a1e: mov ecx, eax
  ecx=(uint32_t)(eax);
L_005f2a20:;
  // 0x5f2a20: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5f2a22: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f2a23: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f2a25: jne 0x5f2a20
  if ((fr!=0)) goto L_005f2a20;
  // 0x5f2a27: mov edi, 0x71fe18
  edi=(uint32_t)(0x71fe18u);
  // 0x5f2a2c: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f2a2e: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5f2a30: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005f2a31:;
  // 0x5f2a31: mov cl, byte ptr [edi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x5f2a34: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f2a35: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f2a37: jne 0x5f2a31
  if ((fr!=0)) goto L_005f2a31;
  // 0x5f2a39: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5f2a3b: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f2a3e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5f2a40: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5f2a42: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f2a45: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
L_005f2a47:;
  // 0x5f2a47: push 0x71fe18
  { uint32_t v=0x71fe18u; esp-=4; W32(esp,v); }
  // 0x5f2a4c: push 0x698a78
  { uint32_t v=0x698a78u; esp-=4; W32(esp,v); }
  // 0x5f2a51: call 0x41b6a0
  esp-=4; W32(esp,0x5f2a56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2a56: push 0x698a54
  { uint32_t v=0x698a54u; esp-=4; W32(esp,v); }
  // 0x5f2a5b: call 0x41b6a0
  esp-=4; W32(esp,0x5f2a60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2a60: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f2a62: call 0x67a520
  esp-=4; W32(esp,0x5f2a67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067a520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2a67: call 0x67a580
  esp-=4; W32(esp,0x5f2a6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067a580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2a6c: call 0x67a590
  esp-=4; W32(esp,0x5f2a71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067a590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2a71: push 0x71fe18
  { uint32_t v=0x71fe18u; esp-=4; W32(esp,v); }
  // 0x5f2a76: call 0x5ff310
  esp-=4; W32(esp,0x5f2a7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2a7b: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x5f2a7d: push 0x71ff18
  { uint32_t v=0x71ff18u; esp-=4; W32(esp,v); }
  // 0x5f2a82: call 0x5ff300
  esp-=4; W32(esp,0x5f2a87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2a87: push 0x698a40
  { uint32_t v=0x698a40u; esp-=4; W32(esp,v); }
  // 0x5f2a8c: call 0x5ff2e0
  esp-=4; W32(esp,0x5f2a91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2a91: push 0x698a0c
  { uint32_t v=0x698a0cu; esp-=4; W32(esp,v); }
  // 0x5f2a96: call 0x41b6a0
  esp-=4; W32(esp,0x5f2a9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2a9b: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2a9e: mov edi, edi
  edi=(uint32_t)(edi);
L_005f2aa0:;
  // 0x5f2aa0: call 0x67a570
  esp-=4; W32(esp,0x5f2aa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067a570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2aa5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f2aa7: je 0x5f2aa0
  if ((fr==0)) goto L_005f2aa0;
  // 0x5f2aa9: push 0x6989e8
  { uint32_t v=0x6989e8u; esp-=4; W32(esp,v); }
  // 0x5f2aae: call 0x41b6a0
  esp-=4; W32(esp,0x5f2ab3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2ab3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f2ab5: call 0x67a520
  esp-=4; W32(esp,0x5f2abau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067a520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2aba: call 0x67a580
  esp-=4; W32(esp,0x5f2abfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067a580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2abf: call 0x67a590
  esp-=4; W32(esp,0x5f2ac4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067a590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2ac4: call 0x5ff320
  esp-=4; W32(esp,0x5f2ac9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff320(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2ac9: push 0x6989d4
  { uint32_t v=0x6989d4u; esp-=4; W32(esp,v); }
  // 0x5f2ace: call 0x5fff60
  esp-=4; W32(esp,0x5f2ad3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fff60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2ad3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2ad6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f2ad8: jne 0x5f2b0b
  if ((fr!=0)) goto L_005f2b0b;
  // 0x5f2ada: push 0x6989d4
  { uint32_t v=0x6989d4u; esp-=4; W32(esp,v); }
  // 0x5f2adf: push 0x6989b8
  { uint32_t v=0x6989b8u; esp-=4; W32(esp,v); }
  // 0x5f2ae4: call 0x41b6a0
  esp-=4; W32(esp,0x5f2ae9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2ae9: mov eax, 0x71ff30
  eax=(uint32_t)(0x71ff30u);
  // 0x5f2aee: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2af1: mov byte ptr [0x720f2f], 0
  W8((uint32_t)(0x720f2fu),0x0u);
  // 0x5f2af8: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x5f2afb: jmp 0x5f2b00
  goto L_005f2b00;
L_005f2b00:;
  // 0x5f2b00: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5f2b02: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f2b03: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f2b05: jne 0x5f2b00
  if ((fr!=0)) goto L_005f2b00;
  // 0x5f2b07: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f2b09: jmp 0x5f2b32
  goto L_005f2b32;
L_005f2b0b:;
  // 0x5f2b0b: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x5f2b10: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f2b12: push 0x71ff30
  { uint32_t v=0x71ff30u; esp-=4; W32(esp,v); }
  // 0x5f2b17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2b18: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2b19: mov ecx, 0x400
  ecx=(uint32_t)(0x400u);
  // 0x5f2b1e: mov edi, 0x71ff30
  edi=(uint32_t)(0x71ff30u);
  // 0x5f2b23: push 0x6989d4
  { uint32_t v=0x6989d4u; esp-=4; W32(esp,v); }
  // 0x5f2b28: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5f2b2a: call 0x6000f0
  esp-=4; W32(esp,0x5f2b2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006000f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2b2f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f2b32:;
  // 0x5f2b32: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f2b34: mov byte ptr [esi + 0x71ff30], 0
  W8((uint32_t)(esi+0x71ff30u),0x0u);
  // 0x5f2b3b: call 0x5ff2f0
  esp-=4; W32(esp,0x5f2b40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff2f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2b40: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f2b41: push 0x71ff30
  { uint32_t v=0x71ff30u; esp-=4; W32(esp,v); }
  // 0x5f2b46: call 0x5ff300
  esp-=4; W32(esp,0x5f2b4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2b4b: push 0x698994
  { uint32_t v=0x698994u; esp-=4; W32(esp,v); }
  // 0x5f2b50: call 0x41b6a0
  esp-=4; W32(esp,0x5f2b55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2b55: push 0x71ff30
  { uint32_t v=0x71ff30u; esp-=4; W32(esp,v); }
  // 0x5f2b5a: push 0x6952dc
  { uint32_t v=0x6952dcu; esp-=4; W32(esp,v); }
  // 0x5f2b5f: call 0x41b6a0
  esp-=4; W32(esp,0x5f2b64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2b64: push 0x71fe18
  { uint32_t v=0x71fe18u; esp-=4; W32(esp,v); }
  // 0x5f2b69: call 0x5ff310
  esp-=4; W32(esp,0x5f2b6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2b6e: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x5f2b70: push 0x71ff18
  { uint32_t v=0x71ff18u; esp-=4; W32(esp,v); }
  // 0x5f2b75: call 0x5ff300
  esp-=4; W32(esp,0x5f2b7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2b7a: push 0x698984
  { uint32_t v=0x698984u; esp-=4; W32(esp,v); }
  // 0x5f2b7f: call 0x5fff60
  esp-=4; W32(esp,0x5f2b84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fff60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2b84: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2b87: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f2b89: je 0x5f2bcb
  if ((fr==0)) goto L_005f2bcb;
  // 0x5f2b8b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f2b8d: mov ecx, 0x200
  ecx=(uint32_t)(0x200u);
  // 0x5f2b92: lea edi, [esp + 0x118]
  edi=(uint32_t)((uint32_t)(esp+0x118u));
  // 0x5f2b99: push 0x800
  { uint32_t v=0x800u; esp-=4; W32(esp,v); }
  // 0x5f2b9e: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5f2ba0: lea eax, [esp + 0x11c]
  eax=(uint32_t)((uint32_t)(esp+0x11cu));
  // 0x5f2ba7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2ba8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f2baa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f2bac: push 0x698984
  { uint32_t v=0x698984u; esp-=4; W32(esp,v); }
  // 0x5f2bb1: call 0x6000f0
  esp-=4; W32(esp,0x5f2bb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006000f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2bb6: lea ecx, [esp + 0x12c]
  ecx=(uint32_t)((uint32_t)(esp+0x12cu));
  // 0x5f2bbd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f2bbe: push 0x6952dc
  { uint32_t v=0x6952dcu; esp-=4; W32(esp,v); }
  // 0x5f2bc3: call 0x41b6a0
  esp-=4; W32(esp,0x5f2bc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2bc8: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f2bcb:;
  // 0x5f2bcb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f2bcc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f2bcd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f2bce: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5f2bd0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f2bd1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f2be0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f2be0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5f2be5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f2d10(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f2d10: sub esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2d13: fild dword ptr [esp + 0x74]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x74u)));
  // 0x5f2d17: mov ecx, dword ptr [0xbcc728]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc728u)));
  // 0x5f2d1d: mov edx, dword ptr [0xbcc72c]
  edx=(uint32_t)(R32((uint32_t)(0xbcc72cu)));
  // 0x5f2d23: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f2d26: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5f2d2c: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5f2d30: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5f2d34: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x5f2d38: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x5f2d3c: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x5f2d40: fild dword ptr [esp + 0x78]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x78u)));
  // 0x5f2d44: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5f2d46: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x5f2d4a: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5f2d4c: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2-v; }
  // 0x5f2d52: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f2d54: mov dword ptr [esp + 4], 0xbf000000
  W32((uint32_t)(esp+0x4u),0xbf000000u);
  // 0x5f2d5c: mov dword ptr [esp + 8], 0xbf000000
  W32((uint32_t)(esp+0x8u),0xbf000000u);
  // 0x5f2d64: fst dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y2));
  // 0x5f2d68: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x5f2d70: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5f2d72: mov dword ptr [esp + 0x10], 0x3f800000
  W32((uint32_t)(esp+0x10u),0x3f800000u);
  // 0x5f2d7a: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x5f2d7e: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x5f2d86: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x5f2d8e: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5f2d92: mov dword ptr [esp + 0x24], 0xbf000000
  W32((uint32_t)(esp+0x24u),0xbf000000u);
  // 0x5f2d9a: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x5f2da2: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x5f2daa: mov dword ptr [esp + 0x38], 0
  W32((uint32_t)(esp+0x38u),0x0u);
  // 0x5f2db2: mov dword ptr [esp + 0x3c], 0xbf000000
  W32((uint32_t)(esp+0x3cu),0xbf000000u);
  // 0x5f2dba: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x5f2dc2: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x5f2dca: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x5f2dd2: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x5f2dd6: mov dword ptr [esp + 0x60], 0
  W32((uint32_t)(esp+0x60u),0x0u);
  // 0x5f2dde: mov dword ptr [esp + 0x64], 0x3f800000
  W32((uint32_t)(esp+0x64u),0x3f800000u);
  // 0x5f2de6: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x5f2dea: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x5f2dee: call 0x413570
  esp-=4; W32(esp,0x5f2df3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f2df3: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f2df5: call 0x413570
  esp-=4; W32(esp,0x5f2dfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f2dfa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f2dff: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f2e01: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2e04: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f2e06: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f2e08: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2e09: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f2e0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f2e0f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f2e14: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f2e16: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f2e18: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f2e1a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2e1b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f2e21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f2e21: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f2e26: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f2e28: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f2e2a: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f2e2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2e2d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f2e33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f2e33: mov edx, dword ptr [0xbcc71c]
  edx=(uint32_t)(R32((uint32_t)(0xbcc71cu)));
  // 0x5f2e39: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f2e3e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f2e40: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f2e41: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f2e43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2e44: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x5f2e4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f2e4a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f2e4f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f2e51: push 0x144
  { uint32_t v=0x144u; esp-=4; W32(esp,v); }
  // 0x5f2e56: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2e57: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x5f2e5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f2e5d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f2e62: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f2e64: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5f2e66: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5f2e6a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f2e6b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f2e6d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f2e6f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2e70: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x5f2e76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f2e76: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f2e7b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f2e7d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f2e7f: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f2e81: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2e82: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f2e88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f2e88: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f2e8a: call 0x413570
  esp-=4; W32(esp,0x5f2e8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f2e8f: add esp, 0x74
  { uint32_t a=esp, b=0x74u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2e92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005f2ea0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f2ea0: call 0x402a60
  esp-=4; W32(esp,0x5f2ea5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402a60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2ea5: mov eax, dword ptr [0xbcc71c]
  eax=(uint32_t)(R32((uint32_t)(0xbcc71cu)));
  // 0x5f2eaa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f2eac: je 0x5f2ebe
  if ((fr==0)) goto L_005f2ebe;
  // 0x5f2eae: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f2eb0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2eb1: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5f2eb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f2eb4: mov dword ptr [0xbcc71c], 0
  W32((uint32_t)(0xbcc71cu),0x0u);
L_005f2ebe:;
  // 0x5f2ebe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f2ec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f2ec0: call 0x402a60
  esp-=4; W32(esp,0x5f2ec5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402a60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2ec5: mov eax, dword ptr [0xbcc71c]
  eax=(uint32_t)(R32((uint32_t)(0xbcc71cu)));
  // 0x5f2eca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f2ecc: je 0x5f2ef7
  if ((fr==0)) goto L_005f2ef7;
  // 0x5f2ece: call 0x402b90
  esp-=4; W32(esp,0x5f2ed3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2ed3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2ed4: call 0x402b80
  esp-=4; W32(esp,0x5f2ed9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2ed9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2eda: call 0x5f2d10
  esp-=4; W32(esp,0x5f2edfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f2d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2edf: mov eax, dword ptr [0xbcc71c]
  eax=(uint32_t)(R32((uint32_t)(0xbcc71cu)));
  // 0x5f2ee4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f2ee6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2ee9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2eea: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5f2eedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f2eed: mov dword ptr [0xbcc71c], 0
  W32((uint32_t)(0xbcc71cu),0x0u);
L_005f2ef7:;
  // 0x5f2ef7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f2f00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f2f00: mov eax, dword ptr [0xbcc71c]
  eax=(uint32_t)(R32((uint32_t)(0xbcc71cu)));
  // 0x5f2f05: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f2f07: je 0x5f2f22
  if ((fr==0)) goto L_005f2f22;
  // 0x5f2f09: call 0x402be0
  esp-=4; W32(esp,0x5f2f0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2f0e: call 0x416910
  esp-=4; W32(esp,0x5f2f13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2f13: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2f14: call 0x416900
  esp-=4; W32(esp,0x5f2f19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2f19: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2f1a: call 0x5f2d10
  esp-=4; W32(esp,0x5f2f1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f2d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f2f1f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f2f22:;
  // 0x5f2f22: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f2f80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f2f80: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5f2f82: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f2f84: je 0x5f2f8c
  if ((fr==0)) goto L_005f2f8c;
  // 0x5f2f86: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f2f88: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2f89: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5f2f8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005f2f8c:;
  // 0x5f2f8c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f2fb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f2fb0: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5f2fb2: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x5f2fb8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f2fc0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f2fc0: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f2fc3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f2fc4: call 0x402b30
  esp-=4; W32(esp,0x5f2fc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f2fc9: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f2fcb: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f2fcd: je 0x5f3142
  if ((fr==0)) goto L_005f3142;
  // 0x5f2fd3: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5f2fd7: call 0x5f2fb0
  esp-=4; W32(esp,0x5f2fdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f2fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f2fdc: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f2fde: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5f2fe2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f2fe3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f2fe5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f2fe6: call dword ptr [eax + 0x3c]
  { uint32_t t=R32((uint32_t)(eax+0x3cu)); esp-=4; W32(esp,0x5f2fe9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f2fe9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f2feb: jl 0x5f3139
  if ((((fr>>31)&1u))) goto L_005f3139;
  // 0x5f2ff1: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f2ff5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f2ff7: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5f2ffb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f2ffc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f2ffd: call dword ptr [edx + 0x20]
  { uint32_t t=R32((uint32_t)(edx+0x20u)); esp-=4; W32(esp,0x5f3000u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f3000: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3002: jl 0x5f3139
  if ((((fr>>31)&1u))) goto L_005f3139;
  // 0x5f3008: mov eax, dword ptr [0xbcc71c]
  eax=(uint32_t)(R32((uint32_t)(0xbcc71cu)));
  // 0x5f300d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f300f: je 0x5f305e
  if ((fr==0)) goto L_005f305e;
  // 0x5f3011: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f3013: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5f3017: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3018: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f301a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f301b: call dword ptr [edx + 0x38]
  { uint32_t t=R32((uint32_t)(edx+0x38u)); esp-=4; W32(esp,0x5f301eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f301e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3020: jl 0x5f3139
  if ((((fr>>31)&1u))) goto L_005f3139;
  // 0x5f3026: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5f302a: cmp edx, dword ptr [esp + 0x24]
  { uint32_t a=edx, b=R32((uint32_t)(esp+0x24u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f302e: jne 0x5f303a
  if ((fa!=fb)) goto L_005f303a;
  // 0x5f3030: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5f3034: cmp eax, dword ptr [esp + 0x28]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x28u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f3038: je 0x5f3051
  if ((fa==fb)) goto L_005f3051;
L_005f303a:;
  // 0x5f303a: mov eax, dword ptr [0xbcc71c]
  eax=(uint32_t)(R32((uint32_t)(0xbcc71cu)));
  // 0x5f303f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f3041: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3042: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5f3045u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f3045: mov dword ptr [0xbcc71c], 0
  W32((uint32_t)(0xbcc71cu),0x0u);
  // 0x5f304f: jmp 0x5f305e
  goto L_005f305e;
L_005f3051:;
  // 0x5f3051: mov eax, dword ptr [0xbcc71c]
  eax=(uint32_t)(R32((uint32_t)(0xbcc71cu)));
  // 0x5f3056: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3058: jne 0x5f3103
  if ((fr!=0)) goto L_005f3103;
L_005f305e:;
  // 0x5f305e: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f3062: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5f3066: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5f306a: push 0xbcc71c
  { uint32_t v=0xbcc71cu; esp-=4; W32(esp,v); }
  // 0x5f306f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f3071: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f3072: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f3074: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f3076: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3077: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3078: call 0x416950
  esp-=4; W32(esp,0x5f307du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f307d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f307e: call 0x627186
  esp-=4; W32(esp,0x5f3083u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00627186(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f3083: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3085: jl 0x5f30fa
  if ((((fr>>31)&1u))) goto L_005f30fa;
  // 0x5f3087: mov eax, dword ptr [0xbcc71c]
  eax=(uint32_t)(R32((uint32_t)(0xbcc71cu)));
  // 0x5f308c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f308e: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5f3092: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3093: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f3095: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3096: call dword ptr [edx + 0x38]
  { uint32_t t=R32((uint32_t)(edx+0x38u)); esp-=4; W32(esp,0x5f3099u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f3099: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f309b: jge 0x5f30c0
  if ((!((fr>>31)&1u))) goto L_005f30c0;
  // 0x5f309d: mov eax, dword ptr [0xbcc71c]
  eax=(uint32_t)(R32((uint32_t)(0xbcc71cu)));
  // 0x5f30a2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f30a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f30a5: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x5f30a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f30a8: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5f30ac: mov dword ptr [0xbcc71c], 0
  W32((uint32_t)(0xbcc71cu),0x0u);
  // 0x5f30b6: call 0x5f2fa0
  esp-=4; W32(esp,0x5f30bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f2fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f30bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f30bc: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f30bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005f30c0:;
  // 0x5f30c0: call 0x416900
  esp-=4; W32(esp,0x5f30c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f30c5: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5f30c9: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x5f30cd: fstp dword ptr [0xbcc720]
  W32((uint32_t)(0xbcc720u), rt_u32f((float)y1)); (void)0;
  // 0x5f30d3: call 0x416910
  esp-=4; W32(esp,0x5f30d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f30d8: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5f30dc: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x5f30e0: mov dword ptr [0xbcc728], 0x3f800000
  W32((uint32_t)(0xbcc728u),0x3f800000u);
  // 0x5f30ea: mov dword ptr [0xbcc72c], 0x3f800000
  W32((uint32_t)(0xbcc72cu),0x3f800000u);
  // 0x5f30f4: fstp dword ptr [0xbcc724]
  W32((uint32_t)(0xbcc724u), rt_u32f((float)y1)); (void)0;
L_005f30fa:;
  // 0x5f30fa: mov eax, dword ptr [0xbcc71c]
  eax=(uint32_t)(R32((uint32_t)(0xbcc71cu)));
  // 0x5f30ff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3101: je 0x5f3139
  if ((fr==0)) goto L_005f3139;
L_005f3103:;
  // 0x5f3103: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f3105: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5f3109: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f310a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f310c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f310d: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x5f3110u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f3110: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3112: jl 0x5f3139
  if ((((fr>>31)&1u))) goto L_005f3139;
  // 0x5f3114: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f3118: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f311d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f311f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f3121: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f3122: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f3126: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f3128: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f312a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f312b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f312c: call dword ptr [ecx + 0x70]
  { uint32_t t=R32((uint32_t)(ecx+0x70u)); esp-=4; W32(esp,0x5f312fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f312f: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f3133: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f3135: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3136: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5f3139u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_005f3139:;
  // 0x5f3139: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5f313d: call 0x5f2fa0
  esp-=4; W32(esp,0x5f3142u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f2fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005f3142:;
  // 0x5f3142: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f3143: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3146: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005f3150(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f3150: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3153: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f3154: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f3155: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f3159: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f315b: jmp 0x5f3160
  goto L_005f3160;
L_005f3160:;
  // 0x5f3160: mov eax, dword ptr [esi*4 + 0x720f30]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x720f30u)));
  // 0x5f3167: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3169: je 0x5f3179
  if ((fr==0)) goto L_005f3179;
  // 0x5f316b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f316c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f316d: call 0x6753c8
  esp-=4; W32(esp,0x5f3172u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3172: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3175: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3177: je 0x5f31c6
  if ((fr==0)) goto L_005f31c6;
L_005f3179:;
  // 0x5f3179: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f317a: cmp esi, 0x100
  { uint32_t a=esi, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f3180: jb 0x5f3160
  if ((fa<fb)) goto L_005f3160;
  // 0x5f3182: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005f3184:;
  // 0x5f3184: mov eax, dword ptr [esi*8 + 0x721330]
  eax=(uint32_t)(R32((uint32_t)(esi*8u+0x721330u)));
  // 0x5f318b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f318c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f318d: call 0x6753c8
  esp-=4; W32(esp,0x5f3192u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3192: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3195: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3197: je 0x5f31ce
  if ((fr==0)) goto L_005f31ce;
  // 0x5f3199: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f319a: cmp esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f319d: jb 0x5f3184
  if ((fa<fb)) goto L_005f3184;
  // 0x5f319f: lea ecx, [esp + 0xb]
  ecx=(uint32_t)((uint32_t)(esp+0xbu));
  // 0x5f31a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f31a4: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f31a8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f31a9: push 0x6990fc
  { uint32_t v=0x6990fcu; esp-=4; W32(esp,v); }
  // 0x5f31ae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f31af: call 0x6628a3
  esp-=4; W32(esp,0x5f31b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006628a3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f31b4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f31b7: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f31ba: jne 0x5f31dc
  if ((fa!=fb)) goto L_005f31dc;
  // 0x5f31bc: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f31c0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f31c1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f31c2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f31c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f31c6:;
  // 0x5f31c6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f31c7: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5f31c9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f31ca: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f31cd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f31ce:;
  // 0x5f31ce: movzx eax, byte ptr [esi*8 + 0x721334]
  eax=(uint32_t)(R8((uint32_t)(esi*8u+0x721334u)));
  // 0x5f31d6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f31d7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f31d8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f31db: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f31dc:;
  // 0x5f31dc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f31dd: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f31e0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f31e1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f31e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f31f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f31f0: movzx ecx, byte ptr [esp + 4]
  ecx=(uint32_t)(R8((uint32_t)(esp+0x4u)));
  // 0x5f31f5: mov eax, dword ptr [ecx*4 + 0x720f30]
  eax=(uint32_t)(R32((uint32_t)(ecx*4u+0x720f30u)));
  // 0x5f31fc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f31fe: jne 0x5f3218
  if ((fr!=0)) goto L_005f3218;
  // 0x5f3200: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3201: push 0x699108
  { uint32_t v=0x699108u; esp-=4; W32(esp,v); }
  // 0x5f3206: push 0x7213b5
  { uint32_t v=0x7213b5u; esp-=4; W32(esp,v); }
  // 0x5f320b: call 0x663cc0
  esp-=4; W32(esp,0x5f3210u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3210: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3213: mov eax, 0x7213b0
  eax=(uint32_t)(0x7213b0u);
L_005f3218:;
  // 0x5f3218: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f3370(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f3370: mov eax, dword ptr [0xbcc744]
  eax=(uint32_t)(R32((uint32_t)(0xbcc744u)));
  // 0x5f3375: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3378: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f3379: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f337b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f337d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f337e: jle 0x5f33e6
  if (((fr==0||((fr>>31)&1u)))) goto L_005f33e6;
  // 0x5f3380: mov edx, dword ptr [0xbcc740]
  edx=(uint32_t)(R32((uint32_t)(0xbcc740u)));
  // 0x5f3386: jmp 0x5f3390
  goto L_005f3390;
L_005f3390:;
  // 0x5f3390: movzx ecx, byte ptr [edx + esi*2]
  ecx=(uint32_t)(R8((uint32_t)(edx+esi*2u)));
  // 0x5f3394: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005f3396:;
  // 0x5f3396: cmp dword ptr [eax*8 + 0x7213b8], ecx
  { uint32_t a=R32((uint32_t)(eax*8u+0x7213b8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f339d: je 0x5f33a7
  if ((fa==fb)) goto L_005f33a7;
  // 0x5f339f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f33a0: cmp eax, 0x1f
  { uint32_t a=eax, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f33a3: jb 0x5f3396
  if ((fa<fb)) goto L_005f3396;
  // 0x5f33a5: jmp 0x5f33dc
  goto L_005f33dc;
L_005f33a7:;
  // 0x5f33a7: mov edi, dword ptr [eax*8 + 0x7213bc]
  edi=(uint32_t)(R32((uint32_t)(eax*8u+0x7213bcu)));
  // 0x5f33ae: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f33b0: je 0x5f33dc
  if ((fr==0)) goto L_005f33dc;
  // 0x5f33b2: movzx eax, byte ptr [edx + esi*2 + 1]
  eax=(uint32_t)(R8((uint32_t)(edx+esi*2u+0x1u)));
  // 0x5f33b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f33b8: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5f33bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f33bd: call 0x5f4630
  esp-=4; W32(esp,0x5f33c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f33c2: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f33c6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f33c7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f33c8: push 0x6987f4
  { uint32_t v=0x6987f4u; esp-=4; W32(esp,v); }
  // 0x5f33cd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f33ce: call 0x6646ce
  esp-=4; W32(esp,0x5f33d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006646ce(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f33d3: mov edx, dword ptr [0xbcc740]
  edx=(uint32_t)(R32((uint32_t)(0xbcc740u)));
  // 0x5f33d9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f33dc:;
  // 0x5f33dc: mov eax, dword ptr [0xbcc744]
  eax=(uint32_t)(R32((uint32_t)(0xbcc744u)));
  // 0x5f33e1: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f33e2: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f33e4: jl 0x5f3390
  if (((int32_t)fa<(int32_t)fb)) goto L_005f3390;
L_005f33e6:;
  // 0x5f33e6: mov eax, dword ptr [0xbcc73c]
  eax=(uint32_t)(R32((uint32_t)(0xbcc73cu)));
  // 0x5f33eb: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f33ed: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f33ef: jle 0x5f344e
  if (((fr==0||((fr>>31)&1u)))) goto L_005f344e;
  // 0x5f33f1: mov edx, dword ptr [0xbcc738]
  edx=(uint32_t)(R32((uint32_t)(0xbcc738u)));
  // 0x5f33f7: jmp 0x5f3400
  goto L_005f3400;
L_005f3400:;
  // 0x5f3400: movzx ecx, byte ptr [edx + edi*2]
  ecx=(uint32_t)(R8((uint32_t)(edx+edi*2u)));
  // 0x5f3404: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005f3406:;
  // 0x5f3406: cmp dword ptr [eax*8 + 0x7213b8], ecx
  { uint32_t a=R32((uint32_t)(eax*8u+0x7213b8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f340d: je 0x5f3417
  if ((fa==fb)) goto L_005f3417;
  // 0x5f340f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f3410: cmp eax, 0x1f
  { uint32_t a=eax, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f3413: jb 0x5f3406
  if ((fa<fb)) goto L_005f3406;
  // 0x5f3415: jmp 0x5f3444
  goto L_005f3444;
L_005f3417:;
  // 0x5f3417: mov esi, dword ptr [eax*8 + 0x7213bc]
  esi=(uint32_t)(R32((uint32_t)(eax*8u+0x7213bcu)));
  // 0x5f341e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3420: je 0x5f3444
  if ((fr==0)) goto L_005f3444;
  // 0x5f3422: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f3424: mov al, byte ptr [edx + edi*2 + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+edi*2u+0x1u)))&0xffu);
  // 0x5f3428: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3429: call 0x5f31f0
  esp-=4; W32(esp,0x5f342eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f31f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f342e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f342f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f3430: push 0x6987f4
  { uint32_t v=0x6987f4u; esp-=4; W32(esp,v); }
  // 0x5f3435: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f3436: call 0x6646ce
  esp-=4; W32(esp,0x5f343bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006646ce(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f343b: mov edx, dword ptr [0xbcc738]
  edx=(uint32_t)(R32((uint32_t)(0xbcc738u)));
  // 0x5f3441: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f3444:;
  // 0x5f3444: mov eax, dword ptr [0xbcc73c]
  eax=(uint32_t)(R32((uint32_t)(0xbcc73cu)));
  // 0x5f3449: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f344a: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f344c: jl 0x5f3400
  if (((int32_t)fa<(int32_t)fb)) goto L_005f3400;
L_005f344e:;
  // 0x5f344e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f344f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f3450: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3453: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f3460(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f3460: mov eax, dword ptr [0xbcc740]
  eax=(uint32_t)(R32((uint32_t)(0xbcc740u)));
  // 0x5f3465: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f3466: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f3467: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3468: call 0x662832
  esp-=4; W32(esp,0x5f346du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f346d: mov ecx, dword ptr [0xbcc738]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc738u)));
  // 0x5f3473: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3474: call 0x662832
  esp-=4; W32(esp,0x5f3479u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3479: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f347b: push 0x32
  { uint32_t v=0x32u; esp-=4; W32(esp,v); }
  // 0x5f347d: mov dword ptr [0xbcc740], esi
  W32((uint32_t)(0xbcc740u),esi);
  // 0x5f3483: mov dword ptr [0xbcc738], esi
  W32((uint32_t)(0xbcc738u),esi);
  // 0x5f3489: call 0x662f9b
  esp-=4; W32(esp,0x5f348eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f348e: push 0x32
  { uint32_t v=0x32u; esp-=4; W32(esp,v); }
  // 0x5f3490: mov dword ptr [0xbcc740], eax
  W32((uint32_t)(0xbcc740u),eax);
  // 0x5f3495: call 0x662f9b
  esp-=4; W32(esp,0x5f349au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f349a: mov edi, dword ptr [0xbcc740]
  edi=(uint32_t)(R32((uint32_t)(0xbcc740u)));
  // 0x5f34a0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f34a3: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f34a5: mov dword ptr [0xbcc738], eax
  W32((uint32_t)(0xbcc738u),eax);
  // 0x5f34aa: je 0x5f34e4
  if ((fa==fb)) goto L_005f34e4;
  // 0x5f34ac: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f34ae: je 0x5f34e4
  if ((fa==fb)) goto L_005f34e4;
  // 0x5f34b0: mov ecx, 0xc
  ecx=(uint32_t)(0xcu);
  // 0x5f34b5: mov esi, 0x7214e4
  esi=(uint32_t)(0x7214e4u);
  // 0x5f34ba: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5f34bc: movsw word ptr es:[edi], word ptr [esi]
  { int32_t st=c->df?-2:2; W16(edi,R16(esi)); esi+=st; edi+=st; }
  // 0x5f34be: mov edi, dword ptr [0xbcc738]
  edi=(uint32_t)(R32((uint32_t)(0xbcc738u)));
  // 0x5f34c4: mov ecx, 0xc
  ecx=(uint32_t)(0xcu);
  // 0x5f34c9: mov esi, 0x7214b0
  esi=(uint32_t)(0x7214b0u);
  // 0x5f34ce: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5f34d0: movsw word ptr es:[edi], word ptr [esi]
  { int32_t st=c->df?-2:2; W16(edi,R16(esi)); esi+=st; edi+=st; }
  // 0x5f34d2: mov eax, 0x19
  eax=(uint32_t)(0x19u);
  // 0x5f34d7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f34d8: mov dword ptr [0xbcc744], eax
  W32((uint32_t)(0xbcc744u),eax);
  // 0x5f34dd: mov dword ptr [0xbcc73c], eax
  W32((uint32_t)(0xbcc73cu),eax);
  // 0x5f34e2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f34e3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f34e4:;
  // 0x5f34e4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f34e5: call 0x662832
  esp-=4; W32(esp,0x5f34eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f34ea: mov edx, dword ptr [0xbcc738]
  edx=(uint32_t)(R32((uint32_t)(0xbcc738u)));
  // 0x5f34f0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f34f1: call 0x662832
  esp-=4; W32(esp,0x5f34f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f34f6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f34f9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f34fa: mov dword ptr [0xbcc740], esi
  W32((uint32_t)(0xbcc740u),esi);
  // 0x5f3500: mov dword ptr [0xbcc738], esi
  W32((uint32_t)(0xbcc738u),esi);
  // 0x5f3506: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f3507: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f3510(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f3510: mov eax, dword ptr [0xbcc740]
  eax=(uint32_t)(R32((uint32_t)(0xbcc740u)));
  // 0x5f3515: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f3516: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3517: call 0x662832
  esp-=4; W32(esp,0x5f351cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f351c: mov ecx, dword ptr [0xbcc738]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc738u)));
  // 0x5f3522: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3523: call 0x662832
  esp-=4; W32(esp,0x5f3528u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3528: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f352a: mov dword ptr [0xbcc740], esi
  W32((uint32_t)(0xbcc740u),esi);
  // 0x5f3530: mov dword ptr [0xbcc738], esi
  W32((uint32_t)(0xbcc738u),esi);
  // 0x5f3536: call 0x412ac0
  esp-=4; W32(esp,0x5f353bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00412ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f353b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f353c: mov dword ptr [0xbcc73c], eax
  W32((uint32_t)(0xbcc73cu),eax);
  // 0x5f3541: call 0x413430
  esp-=4; W32(esp,0x5f3546u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3546: mov edx, dword ptr [0xbcc73c]
  edx=(uint32_t)(R32((uint32_t)(0xbcc73cu)));
  // 0x5f354c: mov dword ptr [0xbcc744], eax
  W32((uint32_t)(0xbcc744u),eax);
  // 0x5f3551: lea eax, [edx + edx]
  eax=(uint32_t)((uint32_t)(edx+edx));
  // 0x5f3554: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3555: call 0x662f9b
  esp-=4; W32(esp,0x5f355au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f355a: mov ecx, dword ptr [0xbcc744]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc744u)));
  // 0x5f3560: lea edx, [ecx + ecx]
  edx=(uint32_t)((uint32_t)(ecx+ecx));
  // 0x5f3563: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f3564: mov dword ptr [0xbcc738], eax
  W32((uint32_t)(0xbcc738u),eax);
  // 0x5f3569: call 0x662f9b
  esp-=4; W32(esp,0x5f356eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f356e: mov ecx, dword ptr [0xbcc73c]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc73cu)));
  // 0x5f3574: mov edx, dword ptr [0xbcc738]
  edx=(uint32_t)(R32((uint32_t)(0xbcc738u)));
  // 0x5f357a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f357d: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f357f: mov dword ptr [0xbcc740], eax
  W32((uint32_t)(0xbcc740u),eax);
  // 0x5f3584: je 0x5f358a
  if ((fa==fb)) goto L_005f358a;
  // 0x5f3586: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f3588: je 0x5f3596
  if ((fa==fb)) goto L_005f3596;
L_005f358a:;
  // 0x5f358a: cmp dword ptr [0xbcc744], esi
  { uint32_t a=R32((uint32_t)(0xbcc744u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f3590: je 0x5f35ba
  if ((fa==fb)) goto L_005f35ba;
  // 0x5f3592: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f3594: jne 0x5f35ba
  if ((fa!=fb)) goto L_005f35ba;
L_005f3596:;
  // 0x5f3596: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3597: call 0x662832
  esp-=4; W32(esp,0x5f359cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f359c: mov eax, dword ptr [0xbcc738]
  eax=(uint32_t)(R32((uint32_t)(0xbcc738u)));
  // 0x5f35a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f35a2: call 0x662832
  esp-=4; W32(esp,0x5f35a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f35a7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f35aa: mov dword ptr [0xbcc740], esi
  W32((uint32_t)(0xbcc740u),esi);
  // 0x5f35b0: mov dword ptr [0xbcc738], esi
  W32((uint32_t)(0xbcc738u),esi);
  // 0x5f35b6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f35b8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f35b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f35ba:;
  // 0x5f35ba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f35bb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f35bc: call 0x412ad0
  esp-=4; W32(esp,0x5f35c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00412ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f35c1: mov ecx, dword ptr [0xbcc744]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc744u)));
  // 0x5f35c7: mov edx, dword ptr [0xbcc740]
  edx=(uint32_t)(R32((uint32_t)(0xbcc740u)));
  // 0x5f35cd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f35ce: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f35cf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f35d0: call 0x413450
  esp-=4; W32(esp,0x5f35d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f35d5: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f35d8: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5f35dd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f35de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f35e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f35e0: mov eax, dword ptr [0xbcc738]
  eax=(uint32_t)(R32((uint32_t)(0xbcc738u)));
  // 0x5f35e5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f35e7: je 0x5f35f9
  if ((fr==0)) goto L_005f35f9;
  // 0x5f35e9: mov ecx, dword ptr [0xbcc73c]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc73cu)));
  // 0x5f35ef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f35f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f35f1: call 0x412a10
  esp-=4; W32(esp,0x5f35f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00412a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f35f6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f35f9:;
  // 0x5f35f9: mov eax, dword ptr [0xbcc740]
  eax=(uint32_t)(R32((uint32_t)(0xbcc740u)));
  // 0x5f35fe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3600: je 0x5f3614
  if ((fr==0)) goto L_005f3614;
  // 0x5f3602: mov edx, dword ptr [0xbcc744]
  edx=(uint32_t)(R32((uint32_t)(0xbcc744u)));
  // 0x5f3608: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f3609: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f360a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f360c: call 0x412f10
  esp-=4; W32(esp,0x5f3611u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00412f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3611: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f3614:;
  // 0x5f3614: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x5f3616: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f3618: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5f361a: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x5f361c: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x5f361e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f3620: call 0x4133e0
  esp-=4; W32(esp,0x5f3625u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004133e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3625: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x5f3627: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x5f3629: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x5f362b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f362d: call 0x4133b0
  esp-=4; W32(esp,0x5f3632u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004133b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3632: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3635: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f3640(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f3640: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f3641: call 0x5f3510
  esp-=4; W32(esp,0x5f3646u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3646: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3648: je 0x5f367b
  if ((fr==0)) goto L_005f367b;
  // 0x5f364a: push 0x698818
  { uint32_t v=0x698818u; esp-=4; W32(esp,v); }
  // 0x5f364f: push 0x699238
  { uint32_t v=0x699238u; esp-=4; W32(esp,v); }
  // 0x5f3654: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f3656: call 0x5f1200
  esp-=4; W32(esp,0x5f365bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f365b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f365e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f365f: call 0x6648ab
  esp-=4; W32(esp,0x5f3664u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006648ab(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3664: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f3666: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3669: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f366b: je 0x5f36a9
  if ((fr==0)) goto L_005f36a9;
  // 0x5f366d: call 0x5f3370
  esp-=4; W32(esp,0x5f3672u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3672: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f3673: call 0x6647fe
  esp-=4; W32(esp,0x5f3678u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006647fe(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3678: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f367b:;
  // 0x5f367b: mov eax, dword ptr [0xbcc740]
  eax=(uint32_t)(R32((uint32_t)(0xbcc740u)));
  // 0x5f3680: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3681: call 0x662832
  esp-=4; W32(esp,0x5f3686u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3686: mov ecx, dword ptr [0xbcc738]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc738u)));
  // 0x5f368c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f368d: call 0x662832
  esp-=4; W32(esp,0x5f3692u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3692: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3695: mov dword ptr [0xbcc740], 0
  W32((uint32_t)(0xbcc740u),0x0u);
  // 0x5f369f: mov dword ptr [0xbcc738], 0
  W32((uint32_t)(0xbcc738u),0x0u);
L_005f36a9:;
  // 0x5f36a9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f36aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f38f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f38f0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f38f4: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f38f8: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f38fa: je 0x5f3913
  if ((fa==fb)) goto L_005f3913;
  // 0x5f38fc: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f3900: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_005f3901:;
  // 0x5f3901: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5f3903: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x5f3905: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5f3908: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x5f390b: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f390e: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f3910: jne 0x5f3901
  if ((fa!=fb)) goto L_005f3901;
  // 0x5f3912: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005f3913:;
  // 0x5f3913: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f3990(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f3990: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f3994: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f3998: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f399a: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5f399e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f399f: je 0x5f39b6
  if ((fa==fb)) goto L_005f39b6;
L_005f39a1:;
  // 0x5f39a1: mov esi, dword ptr [eax - 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x5f39a4: sub eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f39a7: sub ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f39aa: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f39ac: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x5f39ae: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5f39b1: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x5f39b4: jne 0x5f39a1
  if ((fa!=fb)) goto L_005f39a1;
L_005f39b6:;
  // 0x5f39b6: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f39ba: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5f39bc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f39bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f39f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f39f0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f39f4: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f39f8: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f39fa: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f39fe: je 0x5f3a1a
  if ((fa==fb)) goto L_005f3a1a;
  // 0x5f3a00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_005f3a01:;
  // 0x5f3a01: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3a03: je 0x5f3a0f
  if ((fr==0)) goto L_005f3a0f;
  // 0x5f3a05: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5f3a07: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x5f3a09: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5f3a0c: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
L_005f3a0f:;
  // 0x5f3a0f: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f3a12: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f3a15: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f3a17: jne 0x5f3a01
  if ((fa!=fb)) goto L_005f3a01;
  // 0x5f3a19: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005f3a1a:;
  // 0x5f3a1a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f3a30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f3a30: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f3a34: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3a36: jbe 0x5f3a58
  if ((fr==0)) goto L_005f3a58;
  // 0x5f3a38: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f3a3c: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f3a3e: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f3a42: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_005f3a43:;
  // 0x5f3a43: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3a45: je 0x5f3a51
  if ((fr==0)) goto L_005f3a51;
  // 0x5f3a47: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5f3a49: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x5f3a4b: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5f3a4e: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
L_005f3a51:;
  // 0x5f3a51: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f3a54: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f3a55: jne 0x5f3a43
  if (!zf) goto L_005f3a43;
  // 0x5f3a57: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005f3a58:;
  // 0x5f3a58: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f3ad0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f3ad0: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f3ad4: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f3ad8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3ad9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3ada: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f3ade: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3adf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3ae0: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3ae2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3ae3: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5f3ae7: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5f3ae9: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3aeb: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5f3aed: call 0x5f39f0
  esp-=4; W32(esp,0x5f3af2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f39f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3af2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3af5: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f3b00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f3b00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f3b01: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5f3b03: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f3b06: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3b08: je 0x5f3b13
  if ((fr==0)) goto L_005f3b13;
  // 0x5f3b0a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3b0b: call 0x66205d
  esp-=4; W32(esp,0x5f3b10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3b10: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f3b13:;
  // 0x5f3b13: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x5f3b1a: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x5f3b21: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x5f3b28: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f3b29: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f3b30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f3b30: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f3b34: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f3b35: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f3b39: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f3b3a: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f3b3e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3b3f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3b40: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5f3b44: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3b45: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f3b46: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f3b47: call 0x5f3a30
  esp-=4; W32(esp,0x5f3b4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3b4c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3b4f: lea eax, [edi + esi*8]
  eax=(uint32_t)((uint32_t)(edi+esi*8u));
  // 0x5f3b52: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f3b53: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f3b54: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f3b60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f3b60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f3b61: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5f3b63: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f3b66: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3b68: je 0x5f3b73
  if ((fr==0)) goto L_005f3b73;
  // 0x5f3b6a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3b6b: call 0x66205d
  esp-=4; W32(esp,0x5f3b70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3b70: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f3b73:;
  // 0x5f3b73: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x5f3b7a: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x5f3b81: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x5f3b88: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f3b89: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f3b90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f3b90: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5f3b92: push 0x689288
  { uint32_t v=0x689288u; esp-=4; W32(esp,v); }
  // 0x5f3b97: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x5f3b9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3b9e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x5f3ba5: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3ba8: mov eax, 0x68e9a8
  eax=(uint32_t)(0x68e9a8u);
  // 0x5f3bad: mov dword ptr [esp + 0x18], 0xf
  W32((uint32_t)(esp+0x18u),0xfu);
  // 0x5f3bb5: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5f3bbd: mov byte ptr [esp + 4], 0
  W8((uint32_t)(esp+0x4u),0x0u);
  // 0x5f3bc2: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_005f3bc5:;
  // 0x5f3bc5: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5f3bc7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f3bc8: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f3bca: jne 0x5f3bc5
  if ((fr!=0)) goto L_005f3bc5;
  // 0x5f3bcc: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f3bce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3bcf: push 0x68e9a8
  { uint32_t v=0x68e9a8u; esp-=4; W32(esp,v); }
  // 0x5f3bd4: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5f3bd8: call 0x401a70
  esp-=4; W32(esp,0x5f3bddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3bdd: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5f3be1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3be2: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5f3be6: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x5f3bee: call 0x401b70
  esp-=4; W32(esp,0x5f3bf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3bf3: push 0x6acaac
  { uint32_t v=0x6acaacu; esp-=4; W32(esp,v); }
  // 0x5f3bf8: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5f3bfc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3bfd: mov dword ptr [esp + 0x24], 0x6aa264
  W32((uint32_t)(esp+0x24u),0x6aa264u);
  // 0x5f3c05: call 0x662070
  esp-=4; W32(esp,0x5f3c0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3c0a: int3 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x5f3c0au, "int3");
}

void F_005f3c70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f3c70: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f3c71: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5f3c73: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5f3c75: push 0x6892a0
  { uint32_t v=0x6892a0u; esp-=4; W32(esp,v); }
  // 0x5f3c7a: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x5f3c80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3c81: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x5f3c88: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3c8b: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5f3c8e: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5f3c91: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f3c92: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f3c93: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5f3c95: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f3c97: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x5f3c9a: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f3c9d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3c9f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f3ca0: mov dword ptr [ebp - 0x10], esp
  W32((uint32_t)(ebp+0xfffffff0u),esp);
  // 0x5f3ca3: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x5f3ca6: jne 0x5f3cac
  if ((fr!=0)) goto L_005f3cac;
  // 0x5f3ca8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f3caa: jmp 0x5f3cb4
  goto L_005f3cb4;
L_005f3cac:;
  // 0x5f3cac: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5f3caf: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f3cb1: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005f3cb4:;
  // 0x5f3cb4: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5f3cb7: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3cb9: je 0x5f3f00
  if ((fr==0)) goto L_005f3f00;
  // 0x5f3cbf: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3cc1: jne 0x5f3cc7
  if ((fr!=0)) goto L_005f3cc7;
  // 0x5f3cc3: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f3cc5: jmp 0x5f3ccf
  goto L_005f3ccf;
L_005f3cc7:;
  // 0x5f3cc7: mov edi, dword ptr [esi + 8]
  edi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5f3cca: sub edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5f3ccc: sar edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
L_005f3ccf:;
  // 0x5f3ccf: mov ebx, 0x1fffffff
  ebx=(uint32_t)(0x1fffffffu);
  // 0x5f3cd4: sub ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5f3cd6: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f3cd8: jae 0x5f3cf4
  if ((fa>=fb)) goto L_005f3cf4;
  // 0x5f3cda: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5f3cdc: call 0x5f3b90
  esp-=4; W32(esp,0x5f3ce1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3ce1: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5f3ce4: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x5f3ceb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f3cec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f3ced: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f3cee: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5f3cf0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f3cf1: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f3cf4:;
  // 0x5f3cf4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3cf6: jne 0x5f3cfc
  if ((fr!=0)) goto L_005f3cfc;
  // 0x5f3cf8: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f3cfa: jmp 0x5f3d04
  goto L_005f3d04;
L_005f3cfc:;
  // 0x5f3cfc: mov edi, dword ptr [esi + 8]
  edi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5f3cff: sub edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5f3d01: sar edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
L_005f3d04:;
  // 0x5f3d04: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5f3d06: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f3d08: jae 0x5f3e1e
  if ((fa>=fb)) goto L_005f3e1e;
  // 0x5f3d0e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5f3d10: shr edi, 1
  { uint32_t n=0x1u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5f3d12: mov ebx, 0x1fffffff
  ebx=(uint32_t)(0x1fffffffu);
  // 0x5f3d17: sub ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5f3d19: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f3d1b: jae 0x5f3d21
  if ((fa>=fb)) goto L_005f3d21;
  // 0x5f3d1d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f3d1f: jmp 0x5f3d23
  goto L_005f3d23;
L_005f3d21:;
  // 0x5f3d21: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_005f3d23:;
  // 0x5f3d23: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3d25: jne 0x5f3d2b
  if ((fr!=0)) goto L_005f3d2b;
  // 0x5f3d27: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f3d29: jmp 0x5f3d33
  goto L_005f3d33;
L_005f3d2b:;
  // 0x5f3d2b: mov edi, dword ptr [esi + 8]
  edi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5f3d2e: sub edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5f3d30: sar edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
L_005f3d33:;
  // 0x5f3d33: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5f3d35: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f3d37: jae 0x5f3d4b
  if ((fa>=fb)) goto L_005f3d4b;
  // 0x5f3d39: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3d3b: jne 0x5f3d41
  if ((fr!=0)) goto L_005f3d41;
  // 0x5f3d3d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f3d3f: jmp 0x5f3d49
  goto L_005f3d49;
L_005f3d41:;
  // 0x5f3d41: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5f3d44: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f3d46: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005f3d49:;
  // 0x5f3d49: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_005f3d4b:;
  // 0x5f3d4b: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f3d4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3d4f: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x5f3d52: call 0x662062
  esp-=4; W32(esp,0x5f3d57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3d57: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5f3d5a: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5f3d5d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3d60: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3d61: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f3d63: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f3d66: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f3d67: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f3d68: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3d69: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x5f3d6b: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5f3d6d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3d6e: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x5f3d70: mov dword ptr [ebp - 0x14], ebx
  W32((uint32_t)(ebp+0xffffffecu),ebx);
  // 0x5f3d73: mov dword ptr [ebp - 4], 0
  W32((uint32_t)(ebp+0xfffffffcu),0x0u);
  // 0x5f3d7a: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5f3d7c: call 0x5f39f0
  esp-=4; W32(esp,0x5f3d81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f39f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3d81: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5f3d84: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3d87: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5f3d89: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5f3d8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3d8d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f3d8e: lea ecx, [ebp - 0x1c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x5f3d91: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3d92: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f3d93: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f3d94: call 0x5f3a30
  esp-=4; W32(esp,0x5f3d99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3d99: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5f3d9c: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5f3d9f: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5f3da2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3da5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f3da6: lea eax, [edi + eax*8]
  eax=(uint32_t)((uint32_t)(edi+eax*8u));
  // 0x5f3da9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f3daa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3dab: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3dac: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3dae: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5f3db0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3db1: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5f3db4: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3db6: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5f3db8: call 0x5f39f0
  esp-=4; W32(esp,0x5f3dbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f39f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3dbd: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f3dc0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3dc3: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3dc5: jne 0x5f3dcb
  if ((fr!=0)) goto L_005f3dcb;
  // 0x5f3dc7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f3dc9: jmp 0x5f3dd3
  goto L_005f3dd3;
L_005f3dcb:;
  // 0x5f3dcb: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5f3dce: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f3dd0: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005f3dd3:;
  // 0x5f3dd3: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5f3dd6: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5f3dd8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3dda: je 0x5f3de5
  if ((fr==0)) goto L_005f3de5;
  // 0x5f3ddc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3ddd: call 0x66205d
  esp-=4; W32(esp,0x5f3de2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3de2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f3de5:;
  // 0x5f3de5: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5f3de8: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5f3dea: lea eax, [ebx + edi*8]
  eax=(uint32_t)((uint32_t)(ebx+edi*8u));
  // 0x5f3ded: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x5f3df0: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5f3df3: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x5f3df6: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5f3df9: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x5f3e00: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f3e01: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f3e02: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f3e03: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5f3e05: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f3e06: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f3e1e:;
  // 0x5f3e1e: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5f3e21: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5f3e24: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5f3e26: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f3e28: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f3e2b: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f3e2d: jae 0x5f3e90
  if ((fa>=fb)) goto L_005f3e90;
  // 0x5f3e2f: lea eax, [edx*8]
  eax=(uint32_t)((uint32_t)(edx*8u));
  // 0x5f3e36: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x5f3e39: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f3e3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3e3c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3e3d: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3e3f: mov dword ptr [ebp + 0x10], esp
  W32((uint32_t)(ebp+0x10u),esp);
  // 0x5f3e42: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3e43: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x5f3e45: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3e47: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5f3e49: mov dword ptr [ebp + 0x10], esp
  W32((uint32_t)(ebp+0x10u),esp);
  // 0x5f3e4c: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x5f3e4e: call 0x5f3ad0
  esp-=4; W32(esp,0x5f3e53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3e53: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5f3e56: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5f3e59: lea edx, [ebp - 0x1c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x5f3e5c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f3e5d: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5f3e5f: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5f3e61: sar edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f3e64: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f3e66: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3e67: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3e68: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5f3e6a: mov dword ptr [ebp - 4], 2
  W32((uint32_t)(ebp+0xfffffffcu),0x2u);
  // 0x5f3e71: call 0x5f3b30
  esp-=4; W32(esp,0x5f3e76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3e76: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5f3e79: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5f3e7c: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5f3e7e: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x5f3e81: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x5f3e84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3e85: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5f3e87: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3e88: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3e8a: sub esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f3e8c: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x5f3e8e: jmp 0x5f3eed
  goto L_005f3eed;
L_005f3e90:;
  // 0x5f3e90: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f3e91: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3e92: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3e94: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x5f3e96: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x5f3e99: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3e9a: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f3e9d: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x5f3e9f: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5f3ea1: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f3ea3: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5f3ea5: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x5f3ea8: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5f3eaa: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x5f3ead: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x5f3eb0: call 0x5f3ad0
  esp-=4; W32(esp,0x5f3eb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3eb5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3eb6: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5f3eb9: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3ebb: mov dword ptr [ebp + 0x10], esp
  W32((uint32_t)(ebp+0x10u),esp);
  // 0x5f3ebe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3ebf: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5f3ec2: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x5f3ec4: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3ec6: mov dword ptr [ebp + 0x10], esp
  W32((uint32_t)(ebp+0x10u),esp);
  // 0x5f3ec9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3eca: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5f3ecc: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3ece: lea edx, [ebp + 0xc]
  edx=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x5f3ed1: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x5f3ed4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f3ed5: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x5f3ed7: call 0x5f3990
  esp-=4; W32(esp,0x5f3edcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3edc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3edf: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x5f3ee2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3ee3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3ee4: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5f3ee7: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3ee9: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f3eeb: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_005f3eed:;
  // 0x5f3eed: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x5f3ef0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3ef1: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3ef3: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x5f3ef5: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x5f3ef8: call 0x5f38f0
  esp-=4; W32(esp,0x5f3efdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f38f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3efd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f3f00:;
  // 0x5f3f00: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5f3f03: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f3f04: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f3f05: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x5f3f0c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f3f0d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5f3f0f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f3f10: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
