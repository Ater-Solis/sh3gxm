#include "x86rt.h"
#include "x86_funcs.h"

void F_00401000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x401000: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x401004: sub esp, 0x400
  { uint32_t a=esp, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40100a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40100c: jl 0x401013
  if ((((fr>>31)&1u))) goto L_00401013;
  // 0x40100e: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401011: jl 0x401015
  if (((int32_t)fa<(int32_t)fb)) goto L_00401015;
L_00401013:;
  // 0x401013: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00401015:;
  // 0x401015: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x401016: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x401019: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x40101e: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x401022: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x401025: mov ecx, dword ptr [esi + 0x6b008c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x6b008cu)));
  // 0x40102b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40102c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40102d: call 0x416930
  esp-=4; W32(esp,0x401032u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401032: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x401033: call dword ptr [0x68a2b4]
  esp-=4; W32(esp,0x401039u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_LoadStringA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401039: mov edx, dword ptr [esi + 0x6b0090]
  edx=(uint32_t)(R32((uint32_t)(esi+0x6b0090u)));
  // 0x40103f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x401040: push 0x68a6dc
  { uint32_t v=0x68a6dcu; esp-=4; W32(esp,v); }
  // 0x401045: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x401049: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40104a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40104c: call dword ptr [0x68a2b0]
  esp-=4; W32(esp,0x401052u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_MessageBoxA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401052: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x401053: add esp, 0x400
  { uint32_t a=esp, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x401059: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00401090(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x401090: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x401093: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x401094: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x401096: call dword ptr [0x68a070]
  esp-=4; W32(esp,0x40109cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetThreadLocale(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40109c: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x40109e: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4010a2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4010a3: push 0x1004
  { uint32_t v=0x1004u; esp-=4; W32(esp,v); }
  // 0x4010a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4010a9: call dword ptr [0x68a0a0]
  esp-=4; W32(esp,0x4010afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLocaleInfoA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4010af: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4010b1: je 0x4010d5
  if ((fr==0)) goto L_004010d5;
  // 0x4010b3: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x4010b7: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4010b9: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4010bd: je 0x4010d5
  if ((fr==0)) goto L_004010d5;
  // 0x4010bf: nop 
L_004010c0:;
  // 0x4010c0: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x4010c3: lea edx, [esi + esi*4]
  edx=(uint32_t)((uint32_t)(esi+esi*4u));
  // 0x4010c6: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4010c7: lea esi, [eax + edx*2 - 0x30]
  esi=(uint32_t)((uint32_t)(eax+edx*2u+0xffffffd0u));
  // 0x4010cb: mov al, byte ptr [ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x4010cd: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4010cf: jne 0x4010c0
  if ((fr!=0)) goto L_004010c0;
  // 0x4010d1: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4010d3: jne 0x4010df
  if ((fr!=0)) goto L_004010df;
L_004010d5:;
  // 0x4010d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4010d6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4010d9: jmp dword ptr [0x68a0a4]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetACP(c); return;
L_004010df:;
  // 0x4010df: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4010e1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4010e2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4010e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004010f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4010f0: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x4010f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00401100(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x401100: sub esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x401106: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x40110a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40110b: mov dword ptr [esp + 4], 0x94
  W32((uint32_t)(esp+0x4u),0x94u);
  // 0x401113: call dword ptr [0x68a06c]
  esp-=4; W32(esp,0x401119u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetVersionExA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401119: cmp dword ptr [esp + 0x10], 2
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40111e: jne 0x40112c
  if ((fa!=fb)) goto L_0040112c;
  // 0x401120: cmp dword ptr [esp + 4], 5
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401125: mov eax, 0x4010f0
  eax=(uint32_t)(0x4010f0u);
  // 0x40112a: jae 0x401131
  if ((fa>=fb)) goto L_00401131;
L_0040112c:;
  // 0x40112c: mov eax, 0x401090
  eax=(uint32_t)(0x401090u);
L_00401131:;
  // 0x401131: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x401132: push 0x6b0080
  { uint32_t v=0x6b0080u; esp-=4; W32(esp,v); }
  // 0x401137: call dword ptr [0x68a0a8]
  esp-=4; W32(esp,0x40113du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_InterlockedExchange(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40113d: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x401143: jmp dword ptr [0x6b0080]
  { uint32_t t=R32((uint32_t)(0x6b0080u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_004015b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4015b0: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4015b2: call 0x662062
  esp-=4; W32(esp,0x4015b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4015b7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4015ba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4015bc: je 0x4015c0
  if ((fr==0)) goto L_004015c0;
  // 0x4015be: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
L_004015c0:;
  // 0x4015c0: lea ecx, [eax + 4]
  ecx=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x4015c3: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4015c5: je 0x4015c9
  if ((fr==0)) goto L_004015c9;
  // 0x4015c7: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_004015c9:;
  // 0x4015c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00401610(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x401610: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x401611: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x401613: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x401615: push 0x6882e0
  { uint32_t v=0x6882e0u; esp-=4; W32(esp,v); }
  // 0x40161a: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x401620: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x401621: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x401628: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40162b: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x40162e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40162f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x401630: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x401632: or esi, 0xf
  { uint32_t r=esi|0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x401635: cmp esi, -2
  { uint32_t a=esi, b=0xfffffffeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401638: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x401639: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x40163b: mov dword ptr [ebp - 0x10], esp
  W32((uint32_t)(ebp+0xfffffff0u),esp);
  // 0x40163e: mov dword ptr [ebp - 0x18], ebx
  W32((uint32_t)(ebp+0xffffffe8u),ebx);
  // 0x401641: mov dword ptr [ebp - 0x14], esi
  W32((uint32_t)(ebp+0xffffffecu),esi);
  // 0x401644: jbe 0x40164b
  if ((fa<=fb)) goto L_0040164b;
  // 0x401646: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x401649: mov esi, eax
  esi=(uint32_t)(eax);
L_0040164b:;
  // 0x40164b: lea eax, [esi + 1]
  eax=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x40164e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40164f: mov dword ptr [ebp - 4], 0
  W32((uint32_t)(ebp+0xfffffffcu),0x0u);
  // 0x401656: call 0x662062
  esp-=4; W32(esp,0x40165bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40165b: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x40165d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x401660: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x401663: jmp 0x40168e
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040168e(c); return;
}

void F_00401665(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x401665: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x401668: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x40166b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40166c: mov dword ptr [ebp - 0x10], esp
  W32((uint32_t)(ebp+0xfffffff0u),esp);
  // 0x40166f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x401670: mov byte ptr [ebp - 4], 2
  W8((uint32_t)(ebp+0xfffffffcu),0x2u);
  // 0x401674: call 0x662062
  esp-=4; W32(esp,0x401679u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401679: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x40167c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40167f: mov eax, 0x401685
  eax=(uint32_t)(0x401685u);
  // 0x401684: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00401685(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x401685: mov ebx, dword ptr [ebp - 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x401688: mov esi, dword ptr [ebp - 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x40168b: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040168e(c); return;
}

void F_0040168e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40168e: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x401691: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x401693: jbe 0x4016b9
  if ((fr==0)) goto L_004016b9;
  // 0x401695: cmp dword ptr [ebx + 0x18], 0x10
  { uint32_t a=R32((uint32_t)(ebx+0x18u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401699: jb 0x4016a0
  if ((fa<fb)) goto L_004016a0;
  // 0x40169b: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x40169e: jmp 0x4016a3
  goto L_004016a3;
L_004016a0:;
  // 0x4016a0: lea esi, [ebx + 4]
  esi=(uint32_t)((uint32_t)(ebx+0x4u));
L_004016a3:;
  // 0x4016a3: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4016a5: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4016a8: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x4016aa: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4016ac: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4016ae: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4016b1: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x4016b3: mov esi, dword ptr [ebp - 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x4016b6: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_004016b9:;
  // 0x4016b9: cmp dword ptr [ebx + 0x18], 0x10
  { uint32_t a=R32((uint32_t)(ebx+0x18u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4016bd: jb 0x4016d1
  if ((fa<fb)) goto L_004016d1;
  // 0x4016bf: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4016c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4016c3: call 0x66205d
  esp-=4; W32(esp,0x4016c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4016c8: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4016cb: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4016ce: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004016d1:;
  // 0x4016d1: cmp esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4016d4: lea eax, [ebx + 4]
  eax=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x4016d7: mov byte ptr [eax], 0
  W8((uint32_t)(eax),0x0u);
  // 0x4016da: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4016dc: mov dword ptr [ebx + 0x18], esi
  W32((uint32_t)(ebx+0x18u),esi);
  // 0x4016df: mov dword ptr [ebx + 0x14], ecx
  W32((uint32_t)(ebx+0x14u),ecx);
  // 0x4016e2: jb 0x4016e6
  if ((fa<fb)) goto L_004016e6;
  // 0x4016e4: mov eax, edx
  eax=(uint32_t)(edx);
L_004016e6:;
  // 0x4016e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4016e7: mov byte ptr [eax + ecx], 0
  W8((uint32_t)(eax+ecx),0x0u);
  // 0x4016eb: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x4016ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4016ef: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x4016f6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4016f7: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4016f9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4016fa: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004016fd(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4016fd: mov esi, dword ptr [ebp - 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x401700: cmp dword ptr [esi + 0x18], 0x10
  { uint32_t a=R32((uint32_t)(esi+0x18u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401704: jb 0x401712
  if ((fa<fb)) goto L_00401712;
  // 0x401706: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x401709: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40170a: call 0x66205d
  esp-=4; W32(esp,0x40170fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40170f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00401712:;
  // 0x401712: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x401714: mov dword ptr [esi + 0x18], 0xf
  W32((uint32_t)(esi+0x18u),0xfu);
  // 0x40171b: mov dword ptr [esi + 0x14], 0
  W32((uint32_t)(esi+0x14u),0x0u);
  // 0x401722: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x401724: mov byte ptr [esi + 4], 0
  W8((uint32_t)(esi+0x4u),0x0u);
  // 0x401728: call 0x662070
  esp-=4; W32(esp,0x40172du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40172d: int3 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x40172du, "int3");
}

void F_00401730(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x401730: mov eax, dword ptr [0x72bfac]
  eax=(uint32_t)(R32((uint32_t)(0x72bfacu)));
  // 0x401735: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x401737: je 0x40175b
  if ((fr==0)) goto L_0040175b;
  // 0x401739: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40173a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40173b: lea edi, [eax + 4]
  edi=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x40173e: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x401740: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x401742: jne 0x401748
  if ((fr!=0)) goto L_00401748;
  // 0x401744: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x401746: jmp 0x40174a
  goto L_0040174a;
L_00401748:;
  // 0x401748: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
L_0040174a:;
  // 0x40174a: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40174c: je 0x401759
  if ((fa==fb)) goto L_00401759;
  // 0x40174e: mov edi, edi
  edi=(uint32_t)(edi);
L_00401750:;
  // 0x401750: call dword ptr [esi + 8]
  { uint32_t t=R32((uint32_t)(esi+0x8u)); esp-=4; W32(esp,0x401753u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x401753: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x401755: cmp esi, dword ptr [edi]
  { uint32_t a=esi, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401757: jne 0x401750
  if ((fa!=fb)) goto L_00401750;
L_00401759:;
  // 0x401759: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40175a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0040175b:;
  // 0x40175b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00401760(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x401760: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x401761: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x401763: cmp dword ptr [esi + 0x18], 0x10
  { uint32_t a=R32((uint32_t)(esi+0x18u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401767: jb 0x401775
  if ((fa<fb)) goto L_00401775;
  // 0x401769: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x40176c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40176d: call 0x66205d
  esp-=4; W32(esp,0x401772u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401772: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00401775:;
  // 0x401775: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x401777: mov dword ptr [esi + 0x18], 0xf
  W32((uint32_t)(esi+0x18u),0xfu);
  // 0x40177e: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x401781: mov byte ptr [esi + 4], al
  W8((uint32_t)(esi+0x4u),(eax&0xffu));
  // 0x401784: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x401785: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004017a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4017a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4017a1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4017a2: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4017a6: cmp edi, -2
  { uint32_t a=edi, b=0xfffffffeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4017a9: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4017ab: jbe 0x4017b2
  if ((fa<=fb)) goto L_004017b2;
  // 0x4017ad: call 0x677ca0
  esp-=4; W32(esp,0x4017b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00677ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004017b2:;
  // 0x4017b2: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x4017b5: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4017b7: jae 0x4017f2
  if ((fa>=fb)) goto L_004017f2;
  // 0x4017b9: mov al, byte ptr [esp + 0x10]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x4017bd: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4017bf: je 0x4017d9
  if ((fr==0)) goto L_004017d9;
  // 0x4017c1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4017c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4017c4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4017c5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4017c7: call 0x401610
  esp-=4; W32(esp,0x4017ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4017cc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4017ce: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4017d0: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4017d2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4017d3: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4017d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4017d6: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004017d9:;
  // 0x4017d9: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4017dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4017dd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4017de: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4017e0: call 0x401610
  esp-=4; W32(esp,0x4017e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4017e5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4017e7: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4017e9: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4017eb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4017ec: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4017ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4017ef: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004017f2:;
  // 0x4017f2: mov cl, byte ptr [esp + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x4017f6: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4017f8: je 0x40182f
  if ((fr==0)) goto L_0040182f;
  // 0x4017fa: cmp edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4017fd: jae 0x40182f
  if ((fa>=fb)) goto L_0040182f;
  // 0x4017ff: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401802: jb 0x401810
  if ((fa<fb)) goto L_00401810;
  // 0x401804: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x401807: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x401808: call 0x66205d
  esp-=4; W32(esp,0x40180du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40180d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00401810:;
  // 0x401810: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x401812: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401814: mov dword ptr [esi + 0x18], 0xf
  W32((uint32_t)(esi+0x18u),0xfu);
  // 0x40181b: mov dword ptr [esi + 0x14], 0
  W32((uint32_t)(esi+0x14u),0x0u);
  // 0x401822: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x401824: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x401825: mov byte ptr [esi + 4], 0
  W8((uint32_t)(esi+0x4u),0x0u);
  // 0x401829: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40182b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40182c: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040182f:;
  // 0x40182f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x401831: jne 0x401854
  if ((fr!=0)) goto L_00401854;
  // 0x401833: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401836: mov dword ptr [esi + 0x14], edi
  W32((uint32_t)(esi+0x14u),edi);
  // 0x401839: jb 0x40184e
  if ((fa<fb)) goto L_0040184e;
  // 0x40183b: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x40183e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x401840: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401842: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x401844: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x401845: mov byte ptr [esi], 0
  W8((uint32_t)(esi),0x0u);
  // 0x401848: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40184a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40184b: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040184e:;
  // 0x40184e: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x401851: mov byte ptr [esi], 0
  W8((uint32_t)(esi),0x0u);
L_00401854:;
  // 0x401854: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x401856: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401858: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40185a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40185b: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40185d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40185e: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00401870(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x401870: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x401871: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x401873: mov dword ptr [esi], 0x6aa258
  W32((uint32_t)(esi),0x6aa258u);
  // 0x401879: cmp dword ptr [esi + 0x24], 0x10
  { uint32_t a=R32((uint32_t)(esi+0x24u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40187d: jb 0x40188b
  if ((fa<fb)) goto L_0040188b;
  // 0x40187f: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x401882: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x401883: call 0x66205d
  esp-=4; W32(esp,0x401888u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401888: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0040188b:;
  // 0x40188b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40188d: mov dword ptr [esi + 0x24], 0xf
  W32((uint32_t)(esi+0x24u),0xfu);
  // 0x401894: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x401897: mov byte ptr [esi + 0x10], al
  W8((uint32_t)(esi+0x10u),(eax&0xffu));
  // 0x40189a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40189c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40189d: jmp 0x6625be
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006625be(c); return;
}

void F_004018b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4018b0: cmp dword ptr [ecx + 0x24], 0x10
  { uint32_t a=R32((uint32_t)(ecx+0x24u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4018b4: jb 0x4018ba
  if ((fa<fb)) goto L_004018ba;
  // 0x4018b6: mov eax, dword ptr [ecx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x4018b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004018ba:;
  // 0x4018ba: lea eax, [ecx + 0x10]
  eax=(uint32_t)((uint32_t)(ecx+0x10u));
  // 0x4018bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004018c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4018c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4018c1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4018c3: call 0x401870
  esp-=4; W32(esp,0x4018c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4018c8: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4018cd: je 0x4018d8
  if ((fr==0)) goto L_004018d8;
  // 0x4018cf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4018d0: call 0x66205d
  esp-=4; W32(esp,0x4018d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4018d5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004018d8:;
  // 0x4018d8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4018da: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4018db: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004018e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4018e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4018e1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4018e3: call 0x4015b0
  esp-=4; W32(esp,0x4018e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004015b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4018e8: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x4018eb: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x4018f2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4018f4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4018f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00401900(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x401900: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x401901: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x401902: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x401903: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x401907: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x401908: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x40190a: cmp dword ptr [edi + 0x14], esi
  { uint32_t a=R32((uint32_t)(edi+0x14u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40190d: jae 0x401914
  if ((fa>=fb)) goto L_00401914;
  // 0x40190f: call 0x677c60
  esp-=4; W32(esp,0x401914u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00677c60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00401914:;
  // 0x401914: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x401917: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40191b: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40191d: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40191f: jae 0x401923
  if ((fa>=fb)) goto L_00401923;
  // 0x401921: mov ebx, eax
  ebx=(uint32_t)(eax);
L_00401923:;
  // 0x401923: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x401925: jbe 0x401990
  if ((fr==0)) goto L_00401990;
  // 0x401927: mov ecx, dword ptr [edi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x40192a: cmp ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40192d: lea ebp, [edi + 4]
  ebp=(uint32_t)((uint32_t)(edi+0x4u));
  // 0x401930: jb 0x401937
  if ((fa<fb)) goto L_00401937;
  // 0x401932: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x401935: jmp 0x401939
  goto L_00401939;
L_00401937:;
  // 0x401937: mov edx, ebp
  edx=(uint32_t)(ebp);
L_00401939:;
  // 0x401939: cmp ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40193c: jb 0x401943
  if ((fa<fb)) goto L_00401943;
  // 0x40193e: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x401941: jmp 0x401945
  goto L_00401945;
L_00401943:;
  // 0x401943: mov ecx, ebp
  ecx=(uint32_t)(ebp);
L_00401945:;
  // 0x401945: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x401947: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x401949: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40194a: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40194c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40194d: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40194f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x401950: call 0x661d20
  esp-=4; W32(esp,0x401955u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00661d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401955: mov esi, dword ptr [edi + 0x14]
  esi=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x401958: sub esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x40195a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40195d: cmp esi, -2
  { uint32_t a=esi, b=0xfffffffeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401960: jbe 0x401969
  if ((fa<=fb)) goto L_00401969;
  // 0x401962: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x401964: call 0x677ca0
  esp-=4; W32(esp,0x401969u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00677ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00401969:;
  // 0x401969: mov eax, dword ptr [edi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x40196c: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40196e: jae 0x401999
  if ((fa>=fb)) goto L_00401999;
  // 0x401970: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x401973: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x401974: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x401975: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x401977: call 0x401610
  esp-=4; W32(esp,0x40197cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40197c: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
L_0040197e:;
  // 0x40197e: jbe 0x401990
  if ((cf|zf)) goto L_00401990;
  // 0x401980: cmp dword ptr [edi + 0x18], 0x10
  { uint32_t a=R32((uint32_t)(edi+0x18u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401984: mov dword ptr [edi + 0x14], esi
  W32((uint32_t)(edi+0x14u),esi);
  // 0x401987: jb 0x40198c
  if ((fa<fb)) goto L_0040198c;
  // 0x401989: mov ebp, dword ptr [ebp]
  ebp=(uint32_t)(R32((uint32_t)(ebp)));
L_0040198c:;
  // 0x40198c: mov byte ptr [esi + ebp], 0
  W8((uint32_t)(esi+ebp),0x0u);
L_00401990:;
  // 0x401990: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x401992: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x401993: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x401994: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x401995: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x401996: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00401999:;
  // 0x401999: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40199b: jne 0x40197e
  if ((fr!=0)) goto L_0040197e;
  // 0x40199d: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4019a0: mov dword ptr [edi + 0x14], esi
  W32((uint32_t)(edi+0x14u),esi);
  // 0x4019a3: jb 0x4019a8
  if ((fa<fb)) goto L_004019a8;
  // 0x4019a5: mov ebp, dword ptr [ebp]
  ebp=(uint32_t)(R32((uint32_t)(ebp)));
L_004019a8:;
  // 0x4019a8: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4019aa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4019ab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4019ac: mov byte ptr [ebp], 0
  W8((uint32_t)(ebp),0x0u);
  // 0x4019b0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4019b1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4019b2: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004019c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4019c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4019c1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4019c2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4019c3: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4019c7: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4019ca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4019cb: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4019cf: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4019d1: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4019d3: jae 0x4019da
  if ((fa>=fb)) goto L_004019da;
  // 0x4019d5: call 0x677c60
  esp-=4; W32(esp,0x4019dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00677c60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004019da:;
  // 0x4019da: mov ebp, dword ptr [esi + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4019dd: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4019e1: sub ebp, edi
  { uint32_t a=ebp, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4019e3: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4019e5: jae 0x4019e9
  if ((fa>=fb)) goto L_004019e9;
  // 0x4019e7: mov ebp, eax
  ebp=(uint32_t)(eax);
L_004019e9:;
  // 0x4019e9: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4019eb: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x4019ed: jne 0x401a0c
  if ((fa!=fb)) goto L_00401a0c;
  // 0x4019ef: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4019f1: add ebp, edi
  { uint32_t a=ebp, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4019f3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4019f4: call 0x401900
  esp-=4; W32(esp,0x4019f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4019f9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4019fa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4019fc: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x4019fe: call 0x401900
  esp-=4; W32(esp,0x401a03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401a03: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x401a04: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x401a05: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x401a06: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x401a08: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x401a09: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00401a0c:;
  // 0x401a0c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x401a0e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x401a0f: call 0x4017a0
  esp-=4; W32(esp,0x401a14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004017a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401a14: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x401a16: je 0x401a5d
  if ((fr==0)) goto L_00401a5d;
  // 0x401a18: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x401a1b: mov eax, 0x10
  eax=(uint32_t)(0x10u);
  // 0x401a20: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401a22: jb 0x401a29
  if ((fa<fb)) goto L_00401a29;
  // 0x401a24: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x401a27: jmp 0x401a2c
  goto L_00401a2c;
L_00401a29:;
  // 0x401a29: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_00401a2c:;
  // 0x401a2c: cmp dword ptr [ebx + 0x18], eax
  { uint32_t a=R32((uint32_t)(ebx+0x18u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401a2f: lea eax, [ebx + 4]
  eax=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x401a32: jb 0x401a38
  if ((fa<fb)) goto L_00401a38;
  // 0x401a34: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x401a36: jmp 0x401a3a
  goto L_00401a3a;
L_00401a38:;
  // 0x401a38: mov edx, eax
  edx=(uint32_t)(eax);
L_00401a3a:;
  // 0x401a3a: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x401a3c: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x401a3e: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x401a40: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x401a42: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x401a45: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x401a47: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x401a49: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x401a4c: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x401a4e: cmp dword ptr [ebx + 0x18], 0x10
  { uint32_t a=R32((uint32_t)(ebx+0x18u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401a52: mov dword ptr [ebx + 0x14], ebp
  W32((uint32_t)(ebx+0x14u),ebp);
  // 0x401a55: jb 0x401a59
  if ((fa<fb)) goto L_00401a59;
  // 0x401a57: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
L_00401a59:;
  // 0x401a59: mov byte ptr [eax + ebp], 0
  W8((uint32_t)(eax+ebp),0x0u);
L_00401a5d:;
  // 0x401a5d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x401a5e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x401a5f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x401a60: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x401a62: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x401a63: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00401a70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x401a70: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x401a71: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x401a73: mov ecx, dword ptr [ebx + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x401a76: cmp ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401a79: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x401a7a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x401a7b: lea ebp, [ebx + 4]
  ebp=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x401a7e: jb 0x401a85
  if ((fa<fb)) goto L_00401a85;
  // 0x401a80: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x401a83: jmp 0x401a87
  goto L_00401a87;
L_00401a85:;
  // 0x401a85: mov eax, ebp
  eax=(uint32_t)(ebp);
L_00401a87:;
  // 0x401a87: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x401a8b: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401a8d: ja 0x401ac2
  if ((fa>fb)) goto L_00401ac2;
  // 0x401a8f: cmp ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401a92: jb 0x401a99
  if ((fa<fb)) goto L_00401a99;
  // 0x401a94: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x401a97: jmp 0x401a9b
  goto L_00401a9b;
L_00401a99:;
  // 0x401a99: mov eax, ebp
  eax=(uint32_t)(ebp);
L_00401a9b:;
  // 0x401a9b: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x401a9e: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x401aa0: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401aa2: jae 0x401ac2
  if ((fa>=fb)) goto L_00401ac2;
  // 0x401aa4: cmp ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401aa7: jb 0x401aac
  if ((fa<fb)) goto L_00401aac;
  // 0x401aa9: mov ebp, dword ptr [ebp]
  ebp=(uint32_t)(R32((uint32_t)(ebp)));
L_00401aac:;
  // 0x401aac: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x401ab0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x401ab1: sub esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x401ab3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x401ab4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x401ab5: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x401ab7: call 0x4019c0
  esp-=4; W32(esp,0x401abcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004019c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401abc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x401abd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x401abe: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x401abf: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00401ac2:;
  // 0x401ac2: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x401ac6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x401ac8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x401ac9: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x401acb: call 0x4017a0
  esp-=4; W32(esp,0x401ad0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004017a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401ad0: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x401ad2: je 0x401b07
  if ((fr==0)) goto L_00401b07;
  // 0x401ad4: cmp dword ptr [ebx + 0x18], 0x10
  { uint32_t a=R32((uint32_t)(ebx+0x18u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401ad8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x401ad9: jb 0x401ae0
  if ((fa<fb)) goto L_00401ae0;
  // 0x401adb: mov edi, dword ptr [ebp]
  edi=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x401ade: jmp 0x401ae2
  goto L_00401ae2;
L_00401ae0:;
  // 0x401ae0: mov edi, ebp
  edi=(uint32_t)(ebp);
L_00401ae2:;
  // 0x401ae2: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x401ae6: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x401ae8: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x401aeb: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x401aed: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x401aef: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x401af2: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x401af4: cmp dword ptr [ebx + 0x18], 0x10
  { uint32_t a=R32((uint32_t)(ebx+0x18u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401af8: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x401afa: mov dword ptr [ebx + 0x14], eax
  W32((uint32_t)(ebx+0x14u),eax);
  // 0x401afd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x401afe: jb 0x401b03
  if ((fa<fb)) goto L_00401b03;
  // 0x401b00: mov ebp, dword ptr [ebp]
  ebp=(uint32_t)(R32((uint32_t)(ebp)));
L_00401b03:;
  // 0x401b03: mov byte ptr [eax + ebp], 0
  W8((uint32_t)(eax+ebp),0x0u);
L_00401b07:;
  // 0x401b07: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x401b08: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x401b09: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x401b0b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x401b0c: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00401b70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x401b70: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x401b72: push 0x6882f8
  { uint32_t v=0x6882f8u; esp-=4; W32(esp,v); }
  // 0x401b77: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x401b7d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x401b7e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x401b85: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x401b86: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x401b87: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x401b89: mov dword ptr [esp + 4], esi
  W32((uint32_t)(esp+0x4u),esi);
  // 0x401b8d: call 0x662526
  esp-=4; W32(esp,0x401b92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662526(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401b92: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x401b94: lea ecx, [esi + 0xc]
  ecx=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x401b97: mov dword ptr [esi], 0x6aa258
  W32((uint32_t)(esi),0x6aa258u);
  // 0x401b9d: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x401b9f: mov dword ptr [ecx + 0x14], eax
  W32((uint32_t)(ecx+0x14u),eax);
  // 0x401ba2: mov dword ptr [ecx + 0x18], 0xf
  W32((uint32_t)(ecx+0x18u),0xfu);
  // 0x401ba9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x401baa: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x401bae: mov byte ptr [ecx + 4], al
  W8((uint32_t)(ecx+0x4u),(eax&0xffu));
  // 0x401bb1: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x401bb5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x401bb6: call 0x4019c0
  esp-=4; W32(esp,0x401bbbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004019c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401bbb: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x401bbf: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x401bc1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x401bc2: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x401bc9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x401bcc: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00401bf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x401bf0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x401bf1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x401bf3: call 0x401c10
  esp-=4; W32(esp,0x401bf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401c10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401bf8: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x401bfd: je 0x401c08
  if ((fr==0)) goto L_00401c08;
  // 0x401bff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x401c00: call 0x66205d
  esp-=4; W32(esp,0x401c05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401c05: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00401c08:;
  // 0x401c08: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x401c0a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x401c0b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00401c10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x401c10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x401c11: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x401c13: mov dword ptr [esi], 0x6aa258
  W32((uint32_t)(esi),0x6aa258u);
  // 0x401c19: cmp dword ptr [esi + 0x24], 0x10
  { uint32_t a=R32((uint32_t)(esi+0x24u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x401c1d: jb 0x401c2b
  if ((fa<fb)) goto L_00401c2b;
  // 0x401c1f: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x401c22: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x401c23: call 0x66205d
  esp-=4; W32(esp,0x401c28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401c28: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00401c2b:;
  // 0x401c2b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x401c2d: mov dword ptr [esi + 0x24], 0xf
  W32((uint32_t)(esi+0x24u),0xfu);
  // 0x401c34: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x401c37: mov byte ptr [esi + 0x10], al
  W8((uint32_t)(esi+0x10u),(eax&0xffu));
  // 0x401c3a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x401c3c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x401c3d: jmp 0x6625be
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006625be(c); return;
}

void F_00401c50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x401c50: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x401c54: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x401c55: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x401c57: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x401c59: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x401c5a: mov dword ptr [esi + 0x18], 0xf
  W32((uint32_t)(esi+0x18u),0xfu);
  // 0x401c61: mov dword ptr [esi + 0x14], 0
  W32((uint32_t)(esi+0x14u),0x0u);
  // 0x401c68: mov byte ptr [esi + 4], 0
  W8((uint32_t)(esi+0x4u),0x0u);
  // 0x401c6c: lea edi, [eax + 1]
  edi=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x401c6f: nop 
L_00401c70:;
  // 0x401c70: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x401c72: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x401c73: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x401c75: jne 0x401c70
  if ((fr!=0)) goto L_00401c70;
  // 0x401c77: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x401c79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x401c7a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x401c7b: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x401c7d: call 0x401a70
  esp-=4; W32(esp,0x401c82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401c82: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x401c83: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x401c85: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x401c86: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00401d40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x401d40: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x401d42: push 0x688338
  { uint32_t v=0x688338u; esp-=4; W32(esp,v); }
  // 0x401d47: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x401d4d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x401d4e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x401d55: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x401d56: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x401d57: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x401d58: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x401d5c: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x401d5e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x401d5f: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
  // 0x401d63: call 0x662574
  esp-=4; W32(esp,0x401d68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662574(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401d68: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x401d6a: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x401d6c: lea ecx, [esi + 0xc]
  ecx=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x401d6f: mov dword ptr [esi], 0x6aa258
  W32((uint32_t)(esi),0x6aa258u);
  // 0x401d75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x401d76: add edi, 0xc
  { uint32_t a=edi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x401d79: mov dword ptr [ecx + 0x18], 0xf
  W32((uint32_t)(ecx+0x18u),0xfu);
  // 0x401d80: mov dword ptr [ecx + 0x14], eax
  W32((uint32_t)(ecx+0x14u),eax);
  // 0x401d83: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x401d84: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x401d88: mov byte ptr [ecx + 4], al
  W8((uint32_t)(ecx+0x4u),(eax&0xffu));
  // 0x401d8b: call 0x4019c0
  esp-=4; W32(esp,0x401d90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004019c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401d90: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x401d94: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x401d95: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x401d97: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x401d98: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x401d9f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x401da2: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00401db0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x401db0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x401db4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x401db5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x401db6: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x401db8: call 0x401d40
  esp-=4; W32(esp,0x401dbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x401dbd: mov dword ptr [esi], 0x6aa264
  W32((uint32_t)(esi),0x6aa264u);
  // 0x401dc3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x401dc5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x401dc6: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00401ed0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x401ed0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00402390(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402390: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x402395: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004023a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4023a0: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x4023a4: mov cl, byte ptr [esp + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x4023a8: mov dl, byte ptr [esp + 0xc]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xcu)))&0xffu);
  // 0x4023ac: mov byte ptr [0x72bfb0], al
  W8((uint32_t)(0x72bfb0u),(eax&0xffu));
  // 0x4023b1: mov al, byte ptr [esp + 0x10]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x4023b5: mov byte ptr [0x72bfb1], cl
  W8((uint32_t)(0x72bfb1u),(ecx&0xffu));
  // 0x4023bb: mov byte ptr [0x72bfb2], dl
  W8((uint32_t)(0x72bfb2u),(edx&0xffu));
  // 0x4023c1: mov byte ptr [0x72bfb3], al
  W8((uint32_t)(0x72bfb3u),(eax&0xffu));
  // 0x4023c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004023d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4023d0: mov byte ptr [0x72bfb4], 2
  W8((uint32_t)(0x72bfb4u),0x2u);
  // 0x4023d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004023e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4023e0: mov byte ptr [0x72bfb4], 3
  W8((uint32_t)(0x72bfb4u),0x3u);
  // 0x4023e7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004023f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4023f0: mov byte ptr [0x72bfb4], 1
  W8((uint32_t)(0x72bfb4u),0x1u);
  // 0x4023f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00402400(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402400: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00402410(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402410: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x402411: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x402412: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x402413: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x402418: call 0x416d30
  esp-=4; W32(esp,0x40241du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40241d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40241f: je 0x402426
  if ((fr==0)) goto L_00402426;
  // 0x402421: mov esi, 7
  esi=(uint32_t)(0x7u);
L_00402426:;
  // 0x402426: movzx edi, byte ptr [0x72bfb3]
  edi=(uint32_t)(R8((uint32_t)(0x72bfb3u)));
  // 0x40242d: movzx ecx, byte ptr [0x72bfb0]
  ecx=(uint32_t)(R8((uint32_t)(0x72bfb0u)));
  // 0x402434: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x402439: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40243b: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x40243e: or edi, ecx
  { uint32_t r=edi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x402440: mov ecx, dword ptr [0x72bfb1]
  ecx=(uint32_t)(R32((uint32_t)(0x72bfb1u)));
  // 0x402446: movzx ebx, cl
  ebx=(uint32_t)((ecx&0xffu));
  // 0x402449: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x40244b: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x40244e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x402453: or edi, ebx
  { uint32_t r=edi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x402455: movzx ecx, ch
  ecx=(uint32_t)(((ecx>>8)&0xffu));
  // 0x402458: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x40245b: or edi, ecx
  { uint32_t r=edi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x40245d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40245e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40245f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402461: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402463: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402464: call dword ptr [edx + 0x90]
  { uint32_t t=R32((uint32_t)(edx+0x90u)); esp-=4; W32(esp,0x40246au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40246a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40246b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40246c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40246d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00402470(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402470: movsx eax, byte ptr [0x72bfb4]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x72bfb4u)));
  // 0x402477: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40247a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40247b: je 0x402487
  if (zf) goto L_00402487;
  // 0x40247d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40247e: je 0x402494
  if (zf) goto L_00402494;
  // 0x402480: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x402481: jne 0x40249e
  if (!zf) goto L_0040249e;
  // 0x402483: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402485: jmp 0x402496
  goto L_00402496;
L_00402487:;
  // 0x402487: call 0x416c90
  esp-=4; W32(esp,0x40248cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40248c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40248e: je 0x402494
  if ((fr==0)) goto L_00402494;
  // 0x402490: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402492: jmp 0x402496
  goto L_00402496;
L_00402494:;
  // 0x402494: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_00402496:;
  // 0x402496: call 0x416bc0
  esp-=4; W32(esp,0x40249bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40249b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0040249e:;
  // 0x40249e: mov byte ptr [0x72bfb4], 0
  W8((uint32_t)(0x72bfb4u),0x0u);
  // 0x4024a5: call 0x419920
  esp-=4; W32(esp,0x4024aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4024aa: call 0x416ca0
  esp-=4; W32(esp,0x4024afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4024af: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4024b1: je 0x402581
  if ((fr==0)) goto L_00402581;
  // 0x4024b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4024b8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4024b9: call 0x402a50
  esp-=4; W32(esp,0x4024beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4024be: push 0x68a748
  { uint32_t v=0x68a748u; esp-=4; W32(esp,v); }
  // 0x4024c3: call 0x5efa70
  esp-=4; W32(esp,0x4024c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005efa70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4024c8: mov esi, dword ptr [0x72bfb8]
  esi=(uint32_t)(R32((uint32_t)(0x72bfb8u)));
  // 0x4024ce: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4024d1: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4024d3: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4024d5: jne 0x4024f4
  if ((fr!=0)) goto L_004024f4;
  // 0x4024d7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4024d8: call 0x66573b
  esp-=4; W32(esp,0x4024ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066573b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4024dd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4024e0: mov dword ptr [0x72bfb8], eax
  W32((uint32_t)(0x72bfb8u),eax);
  // 0x4024e5: call 0x402a60
  esp-=4; W32(esp,0x4024eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402a60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4024ea: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4024eb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4024ec: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4024ef: jmp 0x402410
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402410(c); return;
L_004024f4:;
  // 0x4024f4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4024f6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_004024f7:;
  // 0x4024f7: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x4024f9: mov bl, byte ptr [esi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x4024fb: mov cl, dl
  ecx=(ecx&0xffffff00u)|((uint32_t)((edx&0xffu))&0xffu);
  // 0x4024fd: cmp dl, bl
  { uint32_t a=(edx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4024ff: jne 0x40251f
  if ((fa!=fb)) goto L_0040251f;
  // 0x402501: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x402503: je 0x40251b
  if ((fr==0)) goto L_0040251b;
  // 0x402505: mov dl, byte ptr [eax + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x402508: mov bl, byte ptr [esi + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x40250b: mov cl, dl
  ecx=(ecx&0xffffff00u)|((uint32_t)((edx&0xffu))&0xffu);
  // 0x40250d: cmp dl, bl
  { uint32_t a=(edx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40250f: jne 0x40251f
  if ((fa!=fb)) goto L_0040251f;
  // 0x402511: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x402514: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x402517: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x402519: jne 0x4024f7
  if ((fr!=0)) goto L_004024f7;
L_0040251b:;
  // 0x40251b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40251d: jmp 0x402524
  goto L_00402524;
L_0040251f:;
  // 0x40251f: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x402521: sbb eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00402524:;
  // 0x402524: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x402526: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x402527: je 0x402572
  if ((fr==0)) goto L_00402572;
  // 0x402529: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x40252d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40252e: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x402532: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x402533: push 0x68a740
  { uint32_t v=0x68a740u; esp-=4; W32(esp,v); }
  // 0x402538: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x402539: call 0x6628a3
  esp-=4; W32(esp,0x40253eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006628a3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40253e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x402541: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402544: jne 0x402558
  if ((fa!=fb)) goto L_00402558;
  // 0x402546: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40254a: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40254e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40254f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402550: call 0x402e00
  esp-=4; W32(esp,0x402555u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x402555: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00402558:;
  // 0x402558: mov ecx, dword ptr [0x72bfb8]
  ecx=(uint32_t)(R32((uint32_t)(0x72bfb8u)));
  // 0x40255e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40255f: call 0x662832
  esp-=4; W32(esp,0x402564u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x402564: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x402565: call 0x66573b
  esp-=4; W32(esp,0x40256au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066573b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40256a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40256d: mov dword ptr [0x72bfb8], eax
  W32((uint32_t)(0x72bfb8u),eax);
L_00402572:;
  // 0x402572: call 0x402a60
  esp-=4; W32(esp,0x402577u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402a60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x402577: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x402578: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x402579: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40257c: jmp 0x402410
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402410(c); return;
L_00402581:;
  // 0x402581: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x402584: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004025b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4025b0: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4025b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004025c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4025c0: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4025c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004025e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4025e0: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4025e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4025e4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4025e5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4025e7: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x4025ec: lea edi, [esp + 8]
  edi=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4025f0: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4025f2: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4025f6: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4025fa: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4025fe: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x402603: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x402607: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x402608: mov dword ptr [esp + 0x28], 0x3f800000
  W32((uint32_t)(esp+0x28u),0x3f800000u);
  // 0x402610: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
  // 0x402618: mov dword ptr [esp + 0x10], 0x3f800000
  W32((uint32_t)(esp+0x10u),0x3f800000u);
  // 0x402620: mov dword ptr [esp + 0x14], 0x3f800000
  W32((uint32_t)(esp+0x14u),0x3f800000u);
  // 0x402628: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x402630: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x402638: mov dword ptr [esp + 0x30], 0x3f800000
  W32((uint32_t)(esp+0x30u),0x3f800000u);
  // 0x402640: mov dword ptr [esp + 0x34], 0x3f800000
  W32((uint32_t)(esp+0x34u),0x3f800000u);
  // 0x402648: mov dword ptr [esp + 0x38], 0x3f800000
  W32((uint32_t)(esp+0x38u),0x3f800000u);
  // 0x402650: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402652: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402653: call dword ptr [ecx + 0xa8]
  { uint32_t t=R32((uint32_t)(ecx+0xa8u)); esp-=4; W32(esp,0x402659u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402659: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x40265b: jmp 0x402660
  goto L_00402660;
L_00402660:;
  // 0x402660: mov edx, dword ptr [esi + 0x6b0604]
  edx=(uint32_t)(R32((uint32_t)(esi+0x6b0604u)));
  // 0x402666: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x40266b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40266d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40266e: mov edx, dword ptr [esi + 0x6b0600]
  edx=(uint32_t)(R32((uint32_t)(esi+0x6b0600u)));
  // 0x402674: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x402675: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402676: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x40267cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40267c: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x40267f: cmp esi, 0x78
  { uint32_t a=esi, b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402682: jb 0x402660
  if ((fa<fb)) goto L_00402660;
  // 0x402684: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x402686: jmp 0x402690
  goto L_00402690;
L_00402690:;
  // 0x402690: mov edx, dword ptr [esi + 0x6b06cc]
  edx=(uint32_t)(R32((uint32_t)(esi+0x6b06ccu)));
  // 0x402696: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x40269b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40269d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40269e: mov edx, dword ptr [esi + 0x6b06c8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x6b06c8u)));
  // 0x4026a4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4026a5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4026a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4026a8: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4026aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4026ae: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4026b1: cmp esi, 0x58
  { uint32_t a=esi, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4026b4: jb 0x402690
  if ((fa<fb)) goto L_00402690;
  // 0x4026b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4026b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4026b8: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4026bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004026c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4026c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4026c1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4026c2: mov edi, dword ptr [0x68a068]
  edi=(uint32_t)(R32((uint32_t)(0x68a068u)));
  // 0x4026c8: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4026ca: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004026d0:;
  // 0x4026d0: mov eax, dword ptr [esi + 0x6b07a4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6b07a4u)));
  // 0x4026d6: movsx ecx, byte ptr [esi + 0x6b07a0]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x6b07a0u)));
  // 0x4026dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4026de: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4026df: call 0x5f1200
  esp-=4; W32(esp,0x4026e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4026e4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4026e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4026e8: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x4026eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4026ea: test al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4026ec: jne 0x402716
  if ((fr!=0)) goto L_00402716;
  // 0x4026ee: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4026f1: cmp esi, 0x18
  { uint32_t a=esi, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4026f4: jb 0x4026d0
  if ((fa<fb)) goto L_004026d0;
  // 0x4026f6: push 0x68a7b4
  { uint32_t v=0x68a7b4u; esp-=4; W32(esp,v); }
  // 0x4026fb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4026fd: call 0x5f1200
  esp-=4; W32(esp,0x402702u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x402702: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x402705: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402706: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x402708u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402708: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40270b: je 0x402716
  if ((fa==fb)) goto L_00402716;
  // 0x40270d: test al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x40270f: je 0x402716
  if ((fr==0)) goto L_00402716;
  // 0x402711: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x402712: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x402714: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x402715: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00402716:;
  // 0x402716: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402718: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x40271a: call 0x401000
  esp-=4; W32(esp,0x40271fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40271f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x402722: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x402723: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x402728: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x402729: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00402730(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402730: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x402733: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x402734: call 0x416960
  esp-=4; W32(esp,0x402739u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x402739: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40273b: cmp dword ptr [esi + 0x98], 4
  { uint32_t a=R32((uint32_t)(esi+0x98u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402742: jae 0x40274e
  if ((fa>=fb)) goto L_0040274e;
L_00402744:;
  // 0x402744: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x402749: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40274a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40274d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040274e:;
  // 0x40274e: cmp dword ptr [esi + 0xcc], 0xffff0101
  { uint32_t a=R32((uint32_t)(esi+0xccu)), b=0xffff0101u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402758: jb 0x402744
  if ((fa<fb)) goto L_00402744;
  // 0x40275a: cmp dword ptr [esi + 0xc4], 0xfffe0101
  { uint32_t a=R32((uint32_t)(esi+0xc4u)), b=0xfffe0101u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402764: jae 0x40277b
  if ((fa>=fb)) goto L_0040277b;
  // 0x402766: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x40276b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40276d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40276f: push 0x99
  { uint32_t v=0x99u; esp-=4; W32(esp,v); }
  // 0x402774: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402775: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x40277bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0040277b:;
  // 0x40277b: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x40277e: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x402781: je 0x402744
  if ((fr==0)) goto L_00402744;
  // 0x402783: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x402784: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x402785: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x402786: call 0x416940
  esp-=4; W32(esp,0x40278bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40278b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40278d: call 0x416970
  esp-=4; W32(esp,0x402792u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x402792: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x402794: call 0x416d00
  esp-=4; W32(esp,0x402799u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x402799: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x40279b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x40279d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004027a0:;
  // 0x4027a0: mov eax, dword ptr [esi + 0x6b07cc]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6b07ccu)));
  // 0x4027a6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4027a8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4027ad: je 0x4027ec
  if ((fr==0)) goto L_004027ec;
  // 0x4027af: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4027b1: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4027b5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4027b6: mov ecx, dword ptr [esi + 0x6b07c8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x6b07c8u)));
  // 0x4027bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4027bd: mov ecx, dword ptr [esi + 0x6b07c4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x6b07c4u)));
  // 0x4027c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4027c4: mov ecx, dword ptr [esi + 0x6b07c0]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x6b07c0u)));
  // 0x4027ca: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4027cb: mov ecx, dword ptr [esi + 0x6b07b8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x6b07b8u)));
  // 0x4027d1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4027d3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4027d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4027d5: call dword ptr [edx + 0x58]
  { uint32_t t=R32((uint32_t)(edx+0x58u)); esp-=4; W32(esp,0x4027d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4027d8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4027da: jne 0x40288c
  if ((fr!=0)) goto L_0040288c;
  // 0x4027e0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4027e4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4027e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4027e7: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x4027eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4027ea: jmp 0x40284d
  goto L_0040284d;
L_004027ec:;
  // 0x4027ec: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4027ee: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4027f2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4027f3: mov edx, dword ptr [esi + 0x6b07c8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x6b07c8u)));
  // 0x4027f9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4027fa: mov edx, dword ptr [esi + 0x6b07c4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x6b07c4u)));
  // 0x402800: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x402801: mov edx, dword ptr [esi + 0x6b07c0]
  edx=(uint32_t)(R32((uint32_t)(esi+0x6b07c0u)));
  // 0x402807: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x402808: mov edx, dword ptr [esi + 0x6b07bc]
  edx=(uint32_t)(R32((uint32_t)(esi+0x6b07bcu)));
  // 0x40280e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x402810: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x402811: mov edx, dword ptr [esi + 0x6b07b8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x6b07b8u)));
  // 0x402817: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x402818: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402819: call dword ptr [ecx + 0x50]
  { uint32_t t=R32((uint32_t)(ecx+0x50u)); esp-=4; W32(esp,0x40281cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40281c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40281e: jne 0x40288c
  if ((fr!=0)) goto L_0040288c;
  // 0x402820: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x402824: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402826: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402827: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x40282au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40282a: mov eax, dword ptr [esi + 0x6b07c0]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6b07c0u)));
  // 0x402830: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402833: jne 0x40284d
  if ((fa!=fb)) goto L_0040284d;
  // 0x402835: mov ecx, dword ptr [esi + 0x6b07c4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x6b07c4u)));
  // 0x40283b: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x40283d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40283e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x402840: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402841: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x402842: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x402843: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402845: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x402846: call dword ptr [edx + 0x28]
  { uint32_t t=R32((uint32_t)(edx+0x28u)); esp-=4; W32(esp,0x402849u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402849: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40284b: jne 0x40288c
  if ((fr!=0)) goto L_0040288c;
L_0040284d:;
  // 0x40284d: add esi, 0x18
  { uint32_t a=esi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x402850: cmp esi, 0xf0
  { uint32_t a=esi, b=0xf0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402856: jb 0x4027a0
  if ((fa<fb)) goto L_004027a0;
  // 0x40285c: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x40285e: push 0x4b
  { uint32_t v=0x4bu; esp-=4; W32(esp,v); }
  // 0x402860: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x402862: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x402864: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x402865: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x402866: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402868: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x402869: call dword ptr [edx + 0x28]
  { uint32_t t=R32((uint32_t)(edx+0x28u)); esp-=4; W32(esp,0x40286cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40286c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40286e: jne 0x40288c
  if ((fr!=0)) goto L_0040288c;
  // 0x402870: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x402872: push 0x4b
  { uint32_t v=0x4bu; esp-=4; W32(esp,v); }
  // 0x402874: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x402876: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x402877: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x402878: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40287a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40287b: call dword ptr [eax + 0x30]
  { uint32_t t=R32((uint32_t)(eax+0x30u)); esp-=4; W32(esp,0x40287eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40287e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40287f: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x402881: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x402882: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x402884: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x402885: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x402887: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x402888: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40288b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040288c:;
  // 0x40288c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40288d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40288e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40288f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x402894: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x402895: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x402898: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004028a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4028a0: call 0x4043f0
  esp-=4; W32(esp,0x4028a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004043f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4028a5: call 0x412740
  esp-=4; W32(esp,0x4028aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00412740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4028aa: jmp 0x401730
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401730(c); return;
}

void F_004028c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4028c0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4028c3: call 0x4026c0
  esp-=4; W32(esp,0x4028c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004026c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4028c8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4028ca: jne 0x40296e
  if ((fr!=0)) goto L_0040296e;
  // 0x4028d0: call 0x5f09f0
  esp-=4; W32(esp,0x4028d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f09f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4028d5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4028d7: je 0x4028e5
  if ((fr==0)) goto L_004028e5;
  // 0x4028d9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4028db: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4028dd: call 0x401000
  esp-=4; W32(esp,0x4028e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00401000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4028e2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004028e5:;
  // 0x4028e5: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4028e9: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4028ed: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4028ef: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x4028f3: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4028f7: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4028fb: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4028ff: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x402903: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x402907: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x40290b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40290c: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x402910: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x402914: call 0x412690
  esp-=4; W32(esp,0x402919u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00412690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x402919: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40291c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40291e: je 0x40293e
  if ((fr==0)) goto L_0040293e;
  // 0x402920: call 0x416940
  esp-=4; W32(esp,0x402925u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x402925: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x402927: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402929: jne 0x402964
  if ((fr!=0)) goto L_00402964;
  // 0x40292b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40292d: call 0x401000
  esp-=4; W32(esp,0x402932u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00401000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x402932: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x402935: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40293a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40293d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0040293e:;
  // 0x40293e: push 0x1e0
  { uint32_t v=0x1e0u; esp-=4; W32(esp,v); }
  // 0x402943: push 0x280
  { uint32_t v=0x280u; esp-=4; W32(esp,v); }
  // 0x402948: call 0x416ae0
  esp-=4; W32(esp,0x40294du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x40294d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x402950: call 0x4193a0
  esp-=4; W32(esp,0x402955u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004193a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x402955: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x402957: jne 0x402962
  if ((fr!=0)) goto L_00402962;
  // 0x402959: call 0x402730
  esp-=4; W32(esp,0x40295eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x40295e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x402960: je 0x402977
  if ((fr==0)) goto L_00402977;
L_00402962:;
  // 0x402962: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
L_00402964:;
  // 0x402964: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x402966: call 0x401000
  esp-=4; W32(esp,0x40296bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00401000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x40296b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0040296e:;
  // 0x40296e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x402973: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x402976: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00402977:;
  // 0x402977: call 0x414130
  esp-=4; W32(esp,0x40297cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00414130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x40297c: call 0x4168f0
  esp-=4; W32(esp,0x402981u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004168f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x402981: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402982: call 0x4168e0
  esp-=4; W32(esp,0x402987u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004168e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x402987: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402988: call 0x413f50
  esp-=4; W32(esp,0x40298du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x40298d: call 0x4168f0
  esp-=4; W32(esp,0x402992u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004168f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x402992: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x402996: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x40299a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40299d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4029a0: call 0x4168e0
  esp-=4; W32(esp,0x4029a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004168e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4029a5: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x4029a9: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x4029ad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4029ae: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4029b1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4029b3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4029b5: call 0x414040
  esp-=4; W32(esp,0x4029bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00414040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4029ba: push 0x3faaaaab
  { uint32_t v=0x3faaaaabu; esp-=4; W32(esp,v); }
  // 0x4029bf: call 0x414020
  esp-=4; W32(esp,0x4029c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00414020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4029c4: push 0x47c35000
  { uint32_t v=0x47c35000u; esp-=4; W32(esp,v); }
  // 0x4029c9: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4029ce: call 0x413ed0
  esp-=4; W32(esp,0x4029d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4029d3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4029d5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4029da: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4029dc: call 0x413e40
  esp-=4; W32(esp,0x4029e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4029e1: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x4029e6: call 0x413f70
  esp-=4; W32(esp,0x4029ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4029eb: push 0x47c35000
  { uint32_t v=0x47c35000u; esp-=4; W32(esp,v); }
  // 0x4029f0: call 0x413f90
  esp-=4; W32(esp,0x4029f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4029f5: call 0x413bb0
  esp-=4; W32(esp,0x4029fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4029fa: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4029fc: call 0x413420
  esp-=4; W32(esp,0x402a01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x402a01: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402a03: call 0x4025e0
  esp-=4; W32(esp,0x402a08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004025e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x402a08: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402a0a: push 0x4025e0
  { uint32_t v=0x4025e0u; esp-=4; W32(esp,v); }
  // 0x402a0f: call 0x41a2b0
  esp-=4; W32(esp,0x402a14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041a2b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x402a14: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x402a17: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x402a1c: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x402a21: call 0x402b60
  esp-=4; W32(esp,0x402a26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x402a26: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402a28: call 0x402cb0
  esp-=4; W32(esp,0x402a2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x402a2d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402a2f: push 0x402ab0
  { uint32_t v=0x402ab0u; esp-=4; W32(esp,v); }
  // 0x402a34: call 0x41a300
  esp-=4; W32(esp,0x402a39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041a300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x402a39: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402a3b: push 0x402cb0
  { uint32_t v=0x402cb0u; esp-=4; W32(esp,v); }
  // 0x402a40: call 0x41a2b0
  esp-=4; W32(esp,0x402a45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041a2b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x402a45: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x402a48: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x402a4a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x402a4d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00402a50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402a50: xor dword ptr [0x72bfbc], 1
  { uint32_t r=R32((uint32_t)(0x72bfbcu))^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x72bfbcu),r); }
  // 0x402a57: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00402a60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402a60: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x402a61: mov eax, dword ptr [0x72bfbc]
  eax=(uint32_t)(R32((uint32_t)(0x72bfbcu)));
  // 0x402a66: mov eax, dword ptr [eax*4 + 0x72bfc0]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x72bfc0u)));
  // 0x402a6d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402a6f: lea edx, [esp]
  edx=(uint32_t)((uint32_t)(esp));
  // 0x402a73: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x402a74: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402a76: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402a77: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x402a7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402a7a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x402a7c: jl 0x402aa9
  if ((((fr>>31)&1u))) goto L_00402aa9;
  // 0x402a7e: mov edx, dword ptr [0x72bfcc]
  edx=(uint32_t)(R32((uint32_t)(0x72bfccu)));
  // 0x402a84: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x402a89: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402a8b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x402a8c: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x402a90: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x402a91: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402a92: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x402a95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402a95: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x402a99: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402a9b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402a9c: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x402a9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402a9f: mov dword ptr [0x72bfd8], 1
  W32((uint32_t)(0x72bfd8u),0x1u);
L_00402aa9:;
  // 0x402aa9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x402aaa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00402ab0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402ab0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x402ab1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x402ab6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402ab8: lea edx, [esp]
  edx=(uint32_t)((uint32_t)(esp));
  // 0x402abc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x402abd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402abf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402ac1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402ac2: call dword ptr [ecx + 0x40]
  { uint32_t t=R32((uint32_t)(ecx+0x40u)); esp-=4; W32(esp,0x402ac5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402ac5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x402ac7: jl 0x402b27
  if ((((fr>>31)&1u))) goto L_00402b27;
  // 0x402ac9: mov edx, dword ptr [esp]
  edx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x402acd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x402ad2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402ad4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x402ad5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402ad7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x402ad8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402ad9: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x402adcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402adc: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x402ae0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402ae2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402ae3: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x402ae6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402ae6: mov esi, 0x72bfc0
  esi=(uint32_t)(0x72bfc0u);
  // 0x402aeb: jmp 0x402af0
  goto L_00402af0;
L_00402af0:;
  // 0x402af0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x402af2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x402af4: je 0x402b02
  if ((fr==0)) goto L_00402b02;
  // 0x402af6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402af8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402af9: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x402afcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402afc: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_00402b02:;
  // 0x402b02: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x402b05: cmp esi, 0x72bfcc
  { uint32_t a=esi, b=0x72bfccu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402b0b: jl 0x402af0
  if (((int32_t)fa<(int32_t)fb)) goto L_00402af0;
  // 0x402b0d: mov eax, dword ptr [0x72bfcc]
  eax=(uint32_t)(R32((uint32_t)(0x72bfccu)));
  // 0x402b12: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x402b14: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x402b15: je 0x402b27
  if ((fr==0)) goto L_00402b27;
  // 0x402b17: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402b19: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402b1a: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x402b1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402b1d: mov dword ptr [0x72bfcc], 0
  W32((uint32_t)(0x72bfccu),0x0u);
L_00402b27:;
  // 0x402b27: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x402b28: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00402b30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402b30: mov eax, dword ptr [0x72bfbc]
  eax=(uint32_t)(R32((uint32_t)(0x72bfbcu)));
  // 0x402b35: mov eax, dword ptr [eax*4 + 0x72bfc0]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x72bfc0u)));
  // 0x402b3c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00402b40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402b40: mov eax, dword ptr [0x72bfbc]
  eax=(uint32_t)(R32((uint32_t)(0x72bfbcu)));
  // 0x402b45: xor eax, 1
  { uint32_t r=eax^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x402b48: mov eax, dword ptr [eax*4 + 0x72bfc0]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x72bfc0u)));
  // 0x402b4f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00402b50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402b50: mov eax, dword ptr [0x72bfc8]
  eax=(uint32_t)(R32((uint32_t)(0x72bfc8u)));
  // 0x402b55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void diag_wide_render_setter(CPU *c);
void F_00402b60_orig(CPU *c);
void F_00402b60(CPU *c) { diag_wide_render_setter(c); }
void F_00402b60_orig(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402b60: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x402b64: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x402b68: mov dword ptr [0x72bfd0], eax
  W32((uint32_t)(0x72bfd0u),eax);
  // 0x402b6d: mov dword ptr [0x72bfd4], ecx
  W32((uint32_t)(0x72bfd4u),ecx);
  // 0x402b73: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x402b75: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00402b80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402b80: mov eax, dword ptr [0x72bfd0]
  eax=(uint32_t)(R32((uint32_t)(0x72bfd0u)));
  // 0x402b85: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00402b90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402b90: mov eax, dword ptr [0x72bfd4]
  eax=(uint32_t)(R32((uint32_t)(0x72bfd4u)));
  // 0x402b95: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00402ba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402ba0: mov eax, dword ptr [0x72bfd8]
  eax=(uint32_t)(R32((uint32_t)(0x72bfd8u)));
  // 0x402ba5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x402ba7: je 0x402baf
  if ((fr==0)) goto L_00402baf;
  // 0x402ba9: mov eax, dword ptr [0x72bfd0]
  eax=(uint32_t)(R32((uint32_t)(0x72bfd0u)));
  // 0x402bae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00402baf:;
  // 0x402baf: jmp 0x416900
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416900(c); return;
}

void F_00402bc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402bc0: mov eax, dword ptr [0x72bfd8]
  eax=(uint32_t)(R32((uint32_t)(0x72bfd8u)));
  // 0x402bc5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x402bc7: je 0x402bcf
  if ((fr==0)) goto L_00402bcf;
  // 0x402bc9: mov eax, dword ptr [0x72bfd4]
  eax=(uint32_t)(R32((uint32_t)(0x72bfd4u)));
  // 0x402bce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00402bcf:;
  // 0x402bcf: jmp 0x416910
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416910(c); return;
}

void F_00402be0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402be0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x402be1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x402be6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402be8: lea edx, [esp]
  edx=(uint32_t)((uint32_t)(esp));
  // 0x402bec: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x402bed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402bef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402bf1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402bf2: call dword ptr [ecx + 0x40]
  { uint32_t t=R32((uint32_t)(ecx+0x40u)); esp-=4; W32(esp,0x402bf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402bf5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x402bf7: jl 0x402c1f
  if ((((fr>>31)&1u))) goto L_00402c1f;
  // 0x402bf9: mov edx, dword ptr [esp]
  edx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x402bfd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x402c02: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402c04: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402c06: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x402c07: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402c08: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x402c0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402c0b: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x402c0f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402c11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402c12: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x402c15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402c15: mov dword ptr [0x72bfd8], 0
  W32((uint32_t)(0x72bfd8u),0x0u);
L_00402c1f:;
  // 0x402c1f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x402c20: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00402ca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402ca0: mov eax, dword ptr [0x72bfcc]
  eax=(uint32_t)(R32((uint32_t)(0x72bfccu)));
  // 0x402ca5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00402cb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402cb0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x402cb1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x402cb2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x402cb3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x402cb4: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x402cb6: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x402cb8: mov esi, 0x72bfc0
  esi=(uint32_t)(0x72bfc0u);
  // 0x402cbd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00402cc0:;
  // 0x402cc0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x402cc2: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402cc4: je 0x402cce
  if ((fa==fb)) goto L_00402cce;
  // 0x402cc6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402cc8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402cc9: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x402cccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402ccc: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
L_00402cce:;
  // 0x402cce: mov ecx, dword ptr [0x72bfd4]
  ecx=(uint32_t)(R32((uint32_t)(0x72bfd4u)));
  // 0x402cd4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x402cd9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402cdb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x402cdc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x402cdd: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x402cdf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x402ce1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x402ce3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x402ce4: mov ecx, dword ptr [0x72bfd0]
  ecx=(uint32_t)(R32((uint32_t)(0x72bfd0u)));
  // 0x402cea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x402ceb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402cec: call dword ptr [edx + 0x50]
  { uint32_t t=R32((uint32_t)(edx+0x50u)); esp-=4; W32(esp,0x402cefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402cef: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x402cf1: jl 0x402d6c
  if ((((fr>>31)&1u))) goto L_00402d6c;
  // 0x402cf3: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x402cf6: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x402cf7: cmp esi, 0x72bfcc
  { uint32_t a=esi, b=0x72bfccu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402cfd: jl 0x402cc0
  if (((int32_t)fa<(int32_t)fb)) goto L_00402cc0;
  // 0x402cff: mov eax, dword ptr [0x72bfcc]
  eax=(uint32_t)(R32((uint32_t)(0x72bfccu)));
  // 0x402d04: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402d06: je 0x402d14
  if ((fa==fb)) goto L_00402d14;
  // 0x402d08: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402d0a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402d0b: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x402d0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402d0e: mov dword ptr [0x72bfcc], ebx
  W32((uint32_t)(0x72bfccu),ebx);
L_00402d14:;
  // 0x402d14: mov ecx, dword ptr [0x72bfd4]
  ecx=(uint32_t)(R32((uint32_t)(0x72bfd4u)));
  // 0x402d1a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x402d1f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402d21: push 0x72bfcc
  { uint32_t v=0x72bfccu; esp-=4; W32(esp,v); }
  // 0x402d26: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x402d27: push 0x4b
  { uint32_t v=0x4bu; esp-=4; W32(esp,v); }
  // 0x402d29: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x402d2a: mov ecx, dword ptr [0x72bfd0]
  ecx=(uint32_t)(R32((uint32_t)(0x72bfd0u)));
  // 0x402d30: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x402d31: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402d32: call dword ptr [edx + 0x68]
  { uint32_t t=R32((uint32_t)(edx+0x68u)); esp-=4; W32(esp,0x402d35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402d35: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x402d37: jge 0x402da2
  if ((!((fr>>31)&1u))) goto L_00402da2;
  // 0x402d39: mov esi, 0x72bfc0
  esi=(uint32_t)(0x72bfc0u);
  // 0x402d3e: mov edi, edi
  edi=(uint32_t)(edi);
L_00402d40:;
  // 0x402d40: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x402d42: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402d44: je 0x402d4e
  if ((fa==fb)) goto L_00402d4e;
  // 0x402d46: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402d48: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402d49: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x402d4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402d4c: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
L_00402d4e:;
  // 0x402d4e: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x402d51: cmp esi, 0x72bfcc
  { uint32_t a=esi, b=0x72bfccu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402d57: jl 0x402d40
  if (((int32_t)fa<(int32_t)fb)) goto L_00402d40;
  // 0x402d59: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x402d5d: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402d5f: je 0x402d67
  if ((fa==fb)) goto L_00402d67;
  // 0x402d61: mov dword ptr [eax], 2
  W32((uint32_t)(eax),0x2u);
L_00402d67:;
  // 0x402d67: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x402d68: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x402d69: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x402d6a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x402d6b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00402d6c:;
  // 0x402d6c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x402d6e: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402d70: jle 0x402d8f
  if (((int32_t)fa<=(int32_t)fb)) goto L_00402d8f;
L_00402d72:;
  // 0x402d72: mov eax, dword ptr [esi*4 + 0x72bfc0]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x72bfc0u)));
  // 0x402d79: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402d7b: je 0x402d8a
  if ((fa==fb)) goto L_00402d8a;
  // 0x402d7d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402d7f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402d80: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x402d83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402d83: mov dword ptr [esi*4 + 0x72bfc0], ebx
  W32((uint32_t)(esi*4u+0x72bfc0u),ebx);
L_00402d8a:;
  // 0x402d8a: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x402d8b: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402d8d: jl 0x402d72
  if (((int32_t)fa<(int32_t)fb)) goto L_00402d72;
L_00402d8f:;
  // 0x402d8f: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x402d93: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402d95: je 0x402d67
  if ((fa==fb)) goto L_00402d67;
  // 0x402d97: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x402d98: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x402d99: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x402d9f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x402da0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x402da1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00402da2:;
  // 0x402da2: mov eax, dword ptr [0x72bfc0]
  eax=(uint32_t)(R32((uint32_t)(0x72bfc0u)));
  // 0x402da7: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x402dab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x402dac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x402dad: mov dword ptr [0x72bfbc], ebx
  W32((uint32_t)(0x72bfbcu),ebx);
  // 0x402db3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402db5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402db6: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x402db9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402db9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x402dbb: jl 0x402de8
  if ((((fr>>31)&1u))) goto L_00402de8;
  // 0x402dbd: mov edx, dword ptr [0x72bfcc]
  edx=(uint32_t)(R32((uint32_t)(0x72bfccu)));
  // 0x402dc3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x402dc8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402dca: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x402dcb: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x402dcf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x402dd0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402dd1: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x402dd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402dd4: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x402dd8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x402dda: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402ddb: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x402ddeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x402dde: mov dword ptr [0x72bfd8], 1
  W32((uint32_t)(0x72bfd8u),0x1u);
L_00402de8:;
  // 0x402de8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x402de9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x402dea: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x402deb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x402dee: jmp 0x402410
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402410(c); return;
}

void diag_wide_render_reset(CPU *c);
void F_00402e00_orig(CPU *c);
void F_00402e00(CPU *c) { diag_wide_render_reset(c); }
void F_00402e00_orig(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402e00: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x402e01: mov eax, dword ptr [0x72bfd0]
  eax=(uint32_t)(R32((uint32_t)(0x72bfd0u)));
  // 0x402e06: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x402e07: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x402e0b: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402e0d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x402e0e: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x402e12: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x402e13: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x402e14: mov edi, dword ptr [0x72bfd4]
  edi=(uint32_t)(R32((uint32_t)(0x72bfd4u)));
  // 0x402e1a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x402e1c: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x402e24: jne 0x402e2e
  if ((fa!=fb)) goto L_00402e2e;
  // 0x402e26: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402e28: je 0x402eb6
  if ((fa==fb)) goto L_00402eb6;
L_00402e2e:;
  // 0x402e2e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402e30: call 0x402ab0
  esp-=4; W32(esp,0x402e35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x402e35: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x402e39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x402e3a: mov dword ptr [0x72bfd0], ebx
  W32((uint32_t)(0x72bfd0u),ebx);
  // 0x402e40: mov dword ptr [0x72bfd4], ebp
  W32((uint32_t)(0x72bfd4u),ebp);
  // 0x402e46: call 0x402cb0
  esp-=4; W32(esp,0x402e4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x402e4b: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x402e4f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x402e51: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x402e54: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402e56: je 0x402eb6
  if ((fa==fb)) goto L_00402eb6;
  // 0x402e58: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x402e5c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x402e5d: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x402e61: mov dword ptr [0x72bfd0], esi
  W32((uint32_t)(0x72bfd0u),esi);
  // 0x402e67: mov dword ptr [0x72bfd4], edi
  W32((uint32_t)(0x72bfd4u),edi);
  // 0x402e6d: call 0x402cb0
  esp-=4; W32(esp,0x402e72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x402e72: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x402e76: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x402e79: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402e7b: je 0x402eb6
  if ((fa==fb)) goto L_00402eb6;
  // 0x402e7d: mov eax, 0x100
  eax=(uint32_t)(0x100u);
  // 0x402e82: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402e84: jg 0x402e8a
  if (((int32_t)fa>(int32_t)fb)) goto L_00402e8a;
  // 0x402e86: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402e88: jle 0x402ea5
  if (((int32_t)fa<=(int32_t)fb)) goto L_00402ea5;
L_00402e8a:;
  // 0x402e8a: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x402e8e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x402e8f: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x402e93: mov dword ptr [0x72bfd0], eax
  W32((uint32_t)(0x72bfd0u),eax);
  // 0x402e98: mov dword ptr [0x72bfd4], eax
  W32((uint32_t)(0x72bfd4u),eax);
  // 0x402e9d: call 0x402cb0
  esp-=4; W32(esp,0x402ea2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x402ea2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00402ea5:;
  // 0x402ea5: cmp dword ptr [esp + 0x10], ebx
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402ea9: je 0x402eb6
  if ((fa==fb)) goto L_00402eb6;
  // 0x402eab: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x402eac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x402ead: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x402eae: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x402eb3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x402eb4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x402eb5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00402eb6:;
  // 0x402eb6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x402eb7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x402eb8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x402eb9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x402ebb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x402ebc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x402ebd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00402ec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402ec0: movsx eax, word ptr [0x72c03c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x72c03cu)));
  // 0x402ec7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00402ed0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402ed0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x402ed2: mov dword ptr [0x72c048], eax
  W32((uint32_t)(0x72c048u),eax);
  // 0x402ed7: mov dword ptr [0x72c044], eax
  W32((uint32_t)(0x72c044u),eax);
  // 0x402edc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00402ee0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402ee0: mov ecx, dword ptr [0x72c048]
  ecx=(uint32_t)(R32((uint32_t)(0x72c048u)));
  // 0x402ee6: cmp dword ptr [0x72c044], ecx
  { uint32_t a=R32((uint32_t)(0x72c044u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402eec: jne 0x402ef1
  if ((fa!=fb)) goto L_00402ef1;
  // 0x402eee: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x402ef0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00402ef1:;
  // 0x402ef1: movzx eax, byte ptr [ecx + 0x72c040]
  eax=(uint32_t)(R8((uint32_t)(ecx+0x72c040u)));
  // 0x402ef8: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x402ef9: and ecx, 0x80000003
  { uint32_t r=ecx&0x80000003u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x402eff: jns 0x402f06
  if ((!((fr>>31)&1u))) goto L_00402f06;
  // 0x402f01: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x402f02: or ecx, 0xfffffffc
  { uint32_t r=ecx|0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x402f05: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00402f06:;
  // 0x402f06: mov dword ptr [0x72c048], ecx
  W32((uint32_t)(0x72c048u),ecx);
  // 0x402f0c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00402f30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402f30: call 0x401ed0
  esp-=4; W32(esp,0x402f35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x402f35: call 0x412d50
  esp-=4; W32(esp,0x402f3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00412d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x402f3a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x402f3c: call 0x4129d0
  esp-=4; W32(esp,0x402f41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004129d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x402f41: mov ax, word ptr [0x72c03e]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x72c03eu)))&0xffffu);
  // 0x402f47: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x402f4a: mov word ptr [0x72c03c], ax
  W16((uint32_t)(0x72c03cu),(eax&0xffffu));
  // 0x402f50: mov word ptr [0x72c03e], 0
  W16((uint32_t)(0x72c03eu),0x0u);
  // 0x402f59: call 0x5f1850
  esp-=4; W32(esp,0x402f5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x402f5e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x402f60: je 0x402f69
  if ((fr==0)) goto L_00402f69;
  // 0x402f62: mov byte ptr [0x72bff1], 1
  W8((uint32_t)(0x72bff1u),0x1u);
L_00402f69:;
  // 0x402f69: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x402f6b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00402fb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x402fb0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x402fb3: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x402fb6: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x402fb9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x402fba: mov esi, 0x2cb0000
  esi=(uint32_t)(0x2cb0000u);
  // 0x402fbf: ja 0x402fdb
  if ((fa>fb)) goto L_00402fdb;
  // 0x402fc1: jmp dword ptr [eax*4 + 0x403054]
  { uint32_t t=R32((uint32_t)(eax*4u+0x403054u)); switch (t) { case 0x402fc8u: goto L_00402fc8; case 0x402fcfu: goto L_00402fcf; case 0x402fd6u: goto L_00402fd6; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00402fc8:;
  // 0x402fc8: mov esi, 0x12cb0000
  esi=(uint32_t)(0x12cb0000u);
  // 0x402fcd: jmp 0x402fdb
  goto L_00402fdb;
L_00402fcf:;
  // 0x402fcf: mov esi, 0x13cb0000
  esi=(uint32_t)(0x13cb0000u);
  // 0x402fd4: jmp 0x402fdb
  goto L_00402fdb;
L_00402fd6:;
  // 0x402fd6: mov esi, 0x22cb0000
  esi=(uint32_t)(0x22cb0000u);
L_00402fdb:;
  // 0x402fdb: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x402fdf: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x402fe3: push 0x300
  { uint32_t v=0x300u; esp-=4; W32(esp,v); }
  // 0x402fe8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x402fea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x402feb: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x402fef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x402ff0: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x402ff8: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x403000: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x403004: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x403008: call dword ptr [0x68a2bc]
  esp-=4; W32(esp,0x40300eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_AdjustWindowRectEx(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40300e: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x403012: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x403016: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40301a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40301c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40301d: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x403021: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403023: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403025: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x403027: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x403028: sub edx, dword ptr [esp + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(esp+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40302c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40302d: push 0x80000000
  { uint32_t v=0x80000000u; esp-=4; W32(esp,v); }
  // 0x403032: push 0x80000000
  { uint32_t v=0x80000000u; esp-=4; W32(esp,v); }
  // 0x403037: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x403038: push 0x68a6dc
  { uint32_t v=0x68a6dcu; esp-=4; W32(esp,v); }
  // 0x40303d: push 0x68a7f8
  { uint32_t v=0x68a7f8u; esp-=4; W32(esp,v); }
  // 0x403042: push 0x300
  { uint32_t v=0x300u; esp-=4; W32(esp,v); }
  // 0x403047: call dword ptr [0x68a2b8]
  esp-=4; W32(esp,0x40304du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_CreateWindowExA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40304d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40304e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x403051: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004030b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4030b0: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4030b4: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4030b7: cmp ecx, 0x102
  { uint32_t a=ecx, b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4030bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4030be: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4030bf: mov edi, dword ptr [esp + 0x54]
  edi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4030c3: ja 0x403221
  if ((fa>fb)) goto L_00403221;
  // 0x4030c9: je 0x4031d0
  if ((fa==fb)) goto L_004031d0;
  // 0x4030cf: cmp ecx, 0x24
  { uint32_t a=ecx, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4030d2: ja 0x4031b1
  if ((fa>fb)) goto L_004031b1;
  // 0x4030d8: je 0x403195
  if ((fa==fb)) goto L_00403195;
  // 0x4030de: lea eax, [ecx - 1]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x4030e1: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4030e4: ja 0x4032f0
  if ((fa>fb)) goto L_004032f0;
  // 0x4030ea: movzx eax, byte ptr [eax + 0x403320]
  eax=(uint32_t)(R8((uint32_t)(eax+0x403320u)));
  // 0x4030f1: jmp dword ptr [eax*4 + 0x40330c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x40330cu)); switch (t) { case 0x4030f8u: goto L_004030f8; case 0x40311eu: goto L_0040311e; case 0x40314du: goto L_0040314d; case 0x40317cu: goto L_0040317c; case 0x4032f0u: goto L_004032f0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004030f8:;
  // 0x4030f8: mov esi, dword ptr [esp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4030fc: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x403100: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x403101: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x403102: call dword ptr [0x68a2dc]
  esp-=4; W32(esp,0x403108u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_BeginPaint(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403108: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x40310c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40310d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40310e: call dword ptr [0x68a2d8]
  esp-=4; W32(esp,0x403114u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_EndPaint(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403114: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x403115: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x403117: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x403118: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40311b: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040311e:;
  // 0x40311e: mov esi, dword ptr [esp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x403122: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x403123: call 0x403706
  esp-=4; W32(esp,0x403128u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00403706(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403128: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40312a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40312b: mov dword ptr [0x72bfe0], eax
  W32((uint32_t)(0x72bfe0u),eax);
  // 0x403130: call 0x403700
  esp-=4; W32(esp,0x403135u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00403700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403135: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x403136: call dword ptr [0x68a2d4]
  esp-=4; W32(esp,0x40313cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_SetFocus(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40313c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40313d: call dword ptr [0x68a2d0]
  esp-=4; W32(esp,0x403143u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_SetForegroundWindow(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403143: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x403144: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x403146: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x403147: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40314a: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040314d:;
  // 0x40314d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40314f: call dword ptr [0x68a2cc]
  esp-=4; W32(esp,0x403155u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_ClipCursor(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403155: call 0x416ac0
  esp-=4; W32(esp,0x40315au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40315a: mov eax, dword ptr [0x72bfe0]
  eax=(uint32_t)(R32((uint32_t)(0x72bfe0u)));
  // 0x40315f: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x403163: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403164: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x403165: call 0x403700
  esp-=4; W32(esp,0x40316au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00403700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40316a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40316c: call dword ptr [0x68a2c8]
  esp-=4; W32(esp,0x403172u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_PostQuitMessage(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403172: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x403173: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x403175: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x403176: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x403179: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040317c:;
  // 0x40317c: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x403180: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403182: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403184: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x403185: call dword ptr [0x68a2c4]
  esp-=4; W32(esp,0x40318bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_InvalidateRect(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40318b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40318c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40318e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40318f: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x403192: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00403195:;
  // 0x403195: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x403199: mov dword ptr [eax + 0x18], 0x140
  W32((uint32_t)(eax+0x18u),0x140u);
  // 0x4031a0: mov dword ptr [eax + 0x1c], 0xf0
  W32((uint32_t)(eax+0x1cu),0xf0u);
L_004031a7:;
  // 0x4031a7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4031a8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4031aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4031ab: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4031ae: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004031b1:;
  // 0x4031b1: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4031b3: sub eax, 0x46
  { uint32_t a=eax, b=0x46u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4031b6: je 0x4031a7
  if ((fa==fb)) goto L_004031a7;
  // 0x4031b8: sub eax, 0xba
  { uint32_t a=eax, b=0xbau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4031bd: je 0x4031a7
  if ((fa==fb)) goto L_004031a7;
  // 0x4031bf: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4031c0: jne 0x4032f0
  if (!zf) goto L_004032f0;
  // 0x4031c6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4031c7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4031c9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4031ca: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4031cd: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004031d0:;
  // 0x4031d0: mov eax, dword ptr [0x72c044]
  eax=(uint32_t)(R32((uint32_t)(0x72c044u)));
  // 0x4031d5: mov cl, byte ptr [esp + 0x54]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x54u)))&0xffu);
  // 0x4031d9: mov byte ptr [eax + 0x72c040], cl
  W8((uint32_t)(eax+0x72c040u),(ecx&0xffu));
  // 0x4031df: mov edx, dword ptr [0x72c044]
  edx=(uint32_t)(R32((uint32_t)(0x72c044u)));
  // 0x4031e5: lea eax, [edx + 1]
  eax=(uint32_t)((uint32_t)(edx+0x1u));
  // 0x4031e8: and eax, 0x80000003
  { uint32_t r=eax&0x80000003u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4031ed: jns 0x4031f4
  if ((!((fr>>31)&1u))) goto L_004031f4;
  // 0x4031ef: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4031f0: or eax, 0xfffffffc
  { uint32_t r=eax|0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4031f3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004031f4:;
  // 0x4031f4: mov ecx, dword ptr [0x72c048]
  ecx=(uint32_t)(R32((uint32_t)(0x72c048u)));
  // 0x4031fa: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4031fc: mov dword ptr [0x72c044], eax
  W32((uint32_t)(0x72c044u),eax);
  // 0x403201: jne 0x403217
  if ((fa!=fb)) goto L_00403217;
  // 0x403203: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x403204: and ecx, 0x80000003
  { uint32_t r=ecx&0x80000003u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40320a: jns 0x403211
  if ((!((fr>>31)&1u))) goto L_00403211;
  // 0x40320c: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40320d: or ecx, 0xfffffffc
  { uint32_t r=ecx|0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x403210: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00403211:;
  // 0x403211: mov dword ptr [0x72c048], ecx
  W32((uint32_t)(0x72c048u),ecx);
L_00403217:;
  // 0x403217: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x403218: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40321a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40321b: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40321e: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00403221:;
  // 0x403221: cmp ecx, 0x112
  { uint32_t a=ecx, b=0x112u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x403227: ja 0x4032b5
  if ((fa>fb)) goto L_004032b5;
  // 0x40322d: je 0x403284
  if ((fa==fb)) goto L_00403284;
  // 0x40322f: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x403231: sub eax, 0x104
  { uint32_t a=eax, b=0x104u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x403236: je 0x403252
  if ((fa==fb)) goto L_00403252;
  // 0x403238: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x403239: je 0x4031a7
  if (zf) goto L_004031a7;
  // 0x40323f: sub eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x403242: jne 0x4032f0
  if ((fa!=fb)) goto L_004032f0;
  // 0x403248: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x403249: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40324b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40324c: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40324f: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00403252:;
  // 0x403252: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x403256: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x403259: je 0x403275
  if ((fa==fb)) goto L_00403275;
  // 0x40325b: cmp eax, 0x73
  { uint32_t a=eax, b=0x73u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40325e: jne 0x4031a7
  if ((fa!=fb)) goto L_004031a7;
  // 0x403264: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x403265: mov byte ptr [0x72bff1], 1
  W8((uint32_t)(0x72bff1u),0x1u);
  // 0x40326c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40326e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40326f: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x403272: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00403275:;
  // 0x403275: call 0x4023f0
  esp-=4; W32(esp,0x40327au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004023f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40327a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40327b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40327d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40327e: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x403281: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00403284:;
  // 0x403284: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x403286: and eax, 0xfff0
  { uint32_t r=eax&0xfff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40328b: cmp eax, 0xf030
  { uint32_t a=eax, b=0xf030u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x403290: je 0x4032a6
  if ((fa==fb)) goto L_004032a6;
  // 0x403292: cmp eax, 0xf140
  { uint32_t a=eax, b=0xf140u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x403297: jne 0x4032f0
  if ((fa!=fb)) goto L_004032f0;
  // 0x403299: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40329a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40329f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4032a0: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4032a3: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004032a6:;
  // 0x4032a6: call 0x4023d0
  esp-=4; W32(esp,0x4032abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004023d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4032ab: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4032ac: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4032ae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4032af: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4032b2: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004032b5:;
  // 0x4032b5: lea eax, [ecx - 0x201]
  eax=(uint32_t)((uint32_t)(ecx+0xfffffdffu));
  // 0x4032bb: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4032be: ja 0x4032f0
  if ((fa>fb)) goto L_004032f0;
  // 0x4032c0: movzx eax, byte ptr [eax + 0x40333c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x40333cu)));
  // 0x4032c7: jmp dword ptr [eax*4 + 0x403330]
  { uint32_t t=R32((uint32_t)(eax*4u+0x403330u)); switch (t) { case 0x4031a7u: goto L_004031a7; case 0x4032ceu: goto L_004032ce; case 0x4032f0u: goto L_004032f0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004032ce:;
  // 0x4032ce: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4032d0: shr edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4032d3: movsx esi, dx
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x4032d6: mov eax, 0x88888889
  eax=(uint32_t)(0x88888889u);
  // 0x4032db: imul esi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)esi; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x4032dd: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4032df: sar edx, 6
  { uint32_t n=0x6u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4032e2: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4032e4: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4032e7: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4032e9: mov word ptr [0x72c03e], dx
  W16((uint32_t)(0x72c03eu),(edx&0xffffu));
L_004032f0:;
  // 0x4032f0: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4032f4: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4032f8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4032f9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4032fa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4032fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4032fc: call dword ptr [0x68a2c0]
  esp-=4; W32(esp,0x403302u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_DefWindowProcA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403302: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x403303: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x403304: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x403307: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00403360(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x403360: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x403363: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x403364: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x403365: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x403367: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x403369: push 0x65
  { uint32_t v=0x65u; esp-=4; W32(esp,v); }
  // 0x40336b: mov ecx, 0xc
  ecx=(uint32_t)(0xcu);
  // 0x403370: lea edi, [esp + 0xc]
  edi=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x403374: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x403376: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x403377: mov dword ptr [esp + 0x10], 0x30
  W32((uint32_t)(esp+0x10u),0x30u);
  // 0x40337f: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x403383: mov dword ptr [esp + 0x18], 0x4030b0
  W32((uint32_t)(esp+0x18u),0x4030b0u);
  // 0x40338b: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x40338f: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x403393: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x403397: call dword ptr [0x68a30c]
  esp-=4; W32(esp,0x40339du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_LoadIconA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40339d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x40339f: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4033a3: mov dword ptr [esp + 0x34], 0x68a7f8
  W32((uint32_t)(esp+0x34u),0x68a7f8u);
  // 0x4033ab: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
  // 0x4033af: call dword ptr [0x68a040]
  esp-=4; W32(esp,0x4033b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_GDI32_GetStockObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4033b5: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4033b9: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4033bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4033be: call dword ptr [0x68a2e0]
  esp-=4; W32(esp,0x4033c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_RegisterClassExA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4033c4: neg ax
  { uint32_t a=(eax&0xffffu); uint32_t r=(0u-a)&0xffffu; cf=(a!=0); of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4033c7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4033c8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4033c9: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4033cb: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4033cc: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4033cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004033d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4033d0: movsx eax, byte ptr [0x72bff0]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x72bff0u)));
  // 0x4033d7: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4033da: je 0x4034a0
  if ((fa==fb)) goto L_004034a0;
  // 0x4033e0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4033e1: je 0x403421
  if (zf) goto L_00403421;
  // 0x4033e3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4033e4: je 0x4033f3
  if (zf) goto L_004033f3;
  // 0x4033e6: mov byte ptr [0x72bff2], 1
  W8((uint32_t)(0x72bff2u),0x1u);
  // 0x4033ed: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4033f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004033f3:;
  // 0x4033f3: call 0x5f1840
  esp-=4; W32(esp,0x4033f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4033f8: call 0x412920
  esp-=4; W32(esp,0x4033fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00412920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4033fd: call 0x4028a0
  esp-=4; W32(esp,0x403402u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004028a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403402: mov eax, dword ptr [0x72bfe4]
  eax=(uint32_t)(R32((uint32_t)(0x72bfe4u)));
  // 0x403407: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403409: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40340b: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x40340d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40340e: call dword ptr [0x68a300]
  esp-=4; W32(esp,0x403414u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_PostMessageA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403414: mov byte ptr [0x72bff0], 3
  W8((uint32_t)(0x72bff0u),0x3u);
  // 0x40341b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x403420: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00403421:;
  // 0x403421: mov al, byte ptr [0x72bff1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72bff1u)))&0xffu);
  // 0x403426: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x403428: jne 0x4034c9
  if ((fr!=0)) goto L_004034c9;
  // 0x40342e: call 0x416cc0
  esp-=4; W32(esp,0x403433u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403433: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403435: jne 0x40344a
  if ((fr!=0)) goto L_0040344a;
  // 0x403437: mov ecx, dword ptr [0x72c038]
  ecx=(uint32_t)(R32((uint32_t)(0x72c038u)));
  // 0x40343d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40343e: call dword ptr [0x68a064]
  esp-=4; W32(esp,0x403444u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_Sleep(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00403444:;
  // 0x403444: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x403449: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040344a:;
  // 0x40344a: call 0x416ca0
  esp-=4; W32(esp,0x40344fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40344f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403451: jne 0x403470
  if ((fr!=0)) goto L_00403470;
  // 0x403453: mov edx, dword ptr [0x72c038]
  edx=(uint32_t)(R32((uint32_t)(0x72c038u)));
  // 0x403459: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40345a: call dword ptr [0x68a064]
  esp-=4; W32(esp,0x403460u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_Sleep(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403460: call 0x402470
  esp-=4; W32(esp,0x403465u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403465: call 0x412d50
  esp-=4; W32(esp,0x40346au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00412d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40346a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40346f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00403470:;
  // 0x403470: mov dword ptr [0x72c038], 0x64
  W32((uint32_t)(0x72c038u),0x64u);
  // 0x40347a: call 0x402f30
  esp-=4; W32(esp,0x40347fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40347f: call 0x416ca0
  esp-=4; W32(esp,0x403484u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403484: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403486: je 0x403444
  if ((fr==0)) goto L_00403444;
  // 0x403488: call 0x5f1940
  esp-=4; W32(esp,0x40348du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40348d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40348f: je 0x403498
  if ((fr==0)) goto L_00403498;
  // 0x403491: mov byte ptr [0x72bff1], 1
  W8((uint32_t)(0x72bff1u),0x1u);
L_00403498:;
  // 0x403498: call 0x402470
  esp-=4; W32(esp,0x40349du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40349d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40349f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004034a0:;
  // 0x4034a0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4034a2: call 0x41a480
  esp-=4; W32(esp,0x4034a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4034a7: mov eax, dword ptr [0x72bfe8]
  eax=(uint32_t)(R32((uint32_t)(0x72bfe8u)));
  // 0x4034ac: mov ecx, dword ptr [0x72bfe4]
  ecx=(uint32_t)(R32((uint32_t)(0x72bfe4u)));
  // 0x4034b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4034b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4034b4: call 0x4028c0
  esp-=4; W32(esp,0x4034b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004028c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4034b9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4034bc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4034be: jne 0x4034c9
  if ((fr!=0)) goto L_004034c9;
  // 0x4034c0: call 0x5f16f0
  esp-=4; W32(esp,0x4034c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f16f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4034c5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4034c7: je 0x4034d3
  if ((fr==0)) goto L_004034d3;
L_004034c9:;
  // 0x4034c9: mov byte ptr [0x72bff0], 2
  W8((uint32_t)(0x72bff0u),0x2u);
  // 0x4034d0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4034d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004034d3:;
  // 0x4034d3: cmp dword ptr [0x72bfec], 3
  { uint32_t a=R32((uint32_t)(0x72bfecu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4034da: jne 0x4034e6
  if ((fa!=fb)) goto L_004034e6;
  // 0x4034dc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4034de: call 0x416bc0
  esp-=4; W32(esp,0x4034e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4034e3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004034e6:;
  // 0x4034e6: mov edx, dword ptr [0x72bfe4]
  edx=(uint32_t)(R32((uint32_t)(0x72bfe4u)));
  // 0x4034ec: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x4034ee: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4034ef: call dword ptr [0x68a304]
  esp-=4; W32(esp,0x4034f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_ShowWindow(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4034f5: mov eax, dword ptr [0x72bfe4]
  eax=(uint32_t)(R32((uint32_t)(0x72bfe4u)));
  // 0x4034fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4034fb: call dword ptr [0x68a308]
  esp-=4; W32(esp,0x403501u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_UpdateWindow(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403501: call 0x416ad0
  esp-=4; W32(esp,0x403506u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403506: mov byte ptr [0x72bff0], 1
  W8((uint32_t)(0x72bff0u),0x1u);
  // 0x40350d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40350f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00403510(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x403510: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x403511: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x403513: sub esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x403516: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x403517: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x403518: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x403519: push 0x68a7f8
  { uint32_t v=0x68a7f8u; esp-=4; W32(esp,v); }
  // 0x40351e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x403520: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403522: call dword ptr [0x68a0ac]
  esp-=4; W32(esp,0x403528u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CreateMutexA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403528: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40352a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40352c: jne 0x403554
  if ((fr!=0)) goto L_00403554;
  // 0x40352e: mov eax, dword ptr [0x72bfe4]
  eax=(uint32_t)(R32((uint32_t)(0x72bfe4u)));
  // 0x403533: push 0x1010
  { uint32_t v=0x1010u; esp-=4; W32(esp,v); }
  // 0x403538: push 0x68a6dc
  { uint32_t v=0x68a6dcu; esp-=4; W32(esp,v); }
  // 0x40353d: push 0x68a6d0
  { uint32_t v=0x68a6d0u; esp-=4; W32(esp,v); }
  // 0x403542: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403543: call dword ptr [0x68a2b0]
  esp-=4; W32(esp,0x403549u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_MessageBoxA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403549: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40354b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40354c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40354d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40354e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x403550: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x403551: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00403554:;
  // 0x403554: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x40355au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40355a: cmp eax, 0xb7
  { uint32_t a=eax, b=0xb7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40355f: jne 0x403599
  if ((fa!=fb)) goto L_00403599;
  // 0x403561: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x403562: call dword ptr [0x68a060]
  esp-=4; W32(esp,0x403568u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CloseHandle(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403568: push 0x68a6dc
  { uint32_t v=0x68a6dcu; esp-=4; W32(esp,v); }
  // 0x40356d: push 0x68a7f8
  { uint32_t v=0x68a7f8u; esp-=4; W32(esp,v); }
  // 0x403572: call dword ptr [0x68a2e8]
  esp-=4; W32(esp,0x403578u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_FindWindowA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403578: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40357a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40357c: je 0x40358e
  if ((fr==0)) goto L_0040358e;
  // 0x40357e: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x403580: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x403581: call dword ptr [0x68a304]
  esp-=4; W32(esp,0x403587u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_ShowWindow(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403587: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x403588: call dword ptr [0x68a2d0]
  esp-=4; W32(esp,0x40358eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_SetForegroundWindow(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0040358e:;
  // 0x40358e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x403590: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x403591: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x403592: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x403593: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x403595: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x403596: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00403599:;
  // 0x403599: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x40359c: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x40359e: call 0x403360
  esp-=4; W32(esp,0x4035a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00403360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4035a3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4035a5: jne 0x40358e
  if ((fr!=0)) goto L_0040358e;
  // 0x4035a7: mov edi, dword ptr [ebp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4035aa: push 0x1e0
  { uint32_t v=0x1e0u; esp-=4; W32(esp,v); }
  // 0x4035af: push 0x280
  { uint32_t v=0x280u; esp-=4; W32(esp,v); }
  // 0x4035b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4035b5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4035b7: call 0x402fb0
  esp-=4; W32(esp,0x4035bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4035bc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4035bf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4035c1: je 0x40358e
  if ((fr==0)) goto L_0040358e;
  // 0x4035c3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4035c5: push 0x72bff8
  { uint32_t v=0x72bff8u; esp-=4; W32(esp,v); }
  // 0x4035ca: mov dword ptr [0x72bfe4], eax
  W32((uint32_t)(0x72bfe4u),eax);
  // 0x4035cf: mov dword ptr [0x72bfe8], esi
  W32((uint32_t)(0x72bfe8u),esi);
  // 0x4035d5: mov dword ptr [0x72bfec], edi
  W32((uint32_t)(0x72bfecu),edi);
  // 0x4035db: mov byte ptr [0x72bff0], 0
  W8((uint32_t)(0x72bff0u),0x0u);
  // 0x4035e2: mov dword ptr [0x72c038], 0x64
  W32((uint32_t)(0x72c038u),0x64u);
  // 0x4035ec: call 0x662954
  esp-=4; W32(esp,0x4035f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662954(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  if (setjmp(*rt_setjmp_slot(c, 0x4035f1u))) { eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4035f1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4035f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4035f6: je 0x403658
  if ((fr==0)) goto L_00403658;
  // 0x4035f8: mov ecx, dword ptr [0x72bfe4]
  ecx=(uint32_t)(R32((uint32_t)(0x72bfe4u)));
  // 0x4035fe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403600: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403602: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x403604: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x403605: call dword ptr [0x68a300]
  esp-=4; W32(esp,0x40360bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_PostMessageA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40360b: mov esi, dword ptr [0x68a2ec]
  esi=(uint32_t)(R32((uint32_t)(0x68a2ecu)));
  // 0x403611: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403613: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403615: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403617: lea edx, [ebp - 0x38]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x40361a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40361b: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x40361du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40361d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40361f: je 0x40364c
  if ((fr==0)) goto L_0040364c;
  // 0x403621: mov edi, dword ptr [0x68a2f0]
  edi=(uint32_t)(R32((uint32_t)(0x68a2f0u)));
  // 0x403627: mov ebx, dword ptr [0x68a2f4]
  ebx=(uint32_t)(R32((uint32_t)(0x68a2f4u)));
  // 0x40362d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00403630:;
  // 0x403630: lea eax, [ebp - 0x38]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x403633: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403634: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x403636u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403636: lea ecx, [ebp - 0x38]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x403639: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40363a: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x40363cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40363c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40363e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403640: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403642: lea edx, [ebp - 0x38]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x403645: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x403646: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x403648u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403648: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40364a: jne 0x403630
  if ((fr!=0)) goto L_00403630;
L_0040364c:;
  // 0x40364c: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x40364f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x403650: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x403651: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x403652: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x403654: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x403655: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00403658:;
  // 0x403658: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40365a: call dword ptr [0x68a3c4]
  esp-=4; W32(esp,0x403660u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeBeginPeriod(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403660: mov esi, dword ptr [0x68a2f8]
  esi=(uint32_t)(R32((uint32_t)(0x68a2f8u)));
  // 0x403666: mov ebx, dword ptr [0x68a2fc]
  ebx=(uint32_t)(R32((uint32_t)(0x68a2fcu)));
  // 0x40366c: mov byte ptr [0x72bff4], 0
  W8((uint32_t)(0x72bff4u),0x0u);
L_00403673:;
  // 0x403673: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x403675: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x403677: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x403678: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x403679: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40367a: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x40367d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40367e: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x403680u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403680: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403682: je 0x4036d6
  if ((fr==0)) goto L_004036d6;
  // 0x403684: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x403689: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00403690:;
  // 0x403690: lea ecx, [ebp - 0x1c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x403693: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x403694: call dword ptr [0x68a2f0]
  esp-=4; W32(esp,0x40369au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_TranslateMessage(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40369a: cmp dword ptr [ebp - 0x18], 0x12
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40369e: je 0x4036ef
  if ((fa==fb)) goto L_004036ef;
  // 0x4036a0: lea edx, [ebp - 0x1c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x4036a3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4036a4: call dword ptr [0x68a2f4]
  esp-=4; W32(esp,0x4036aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_DispatchMessageA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4036aa: mov al, byte ptr [0x72bff3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72bff3u)))&0xffu);
  // 0x4036af: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4036b1: je 0x4036c4
  if ((fr==0)) goto L_004036c4;
  // 0x4036b3: mov eax, dword ptr [0x72bfe4]
  eax=(uint32_t)(R32((uint32_t)(0x72bfe4u)));
  // 0x4036b8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4036ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4036bb: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x4036bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4036bd: mov byte ptr [0x72bff3], 0
  W8((uint32_t)(0x72bff3u),0x0u);
L_004036c4:;
  // 0x4036c4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4036c6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4036c8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4036ca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4036cc: lea ecx, [ebp - 0x1c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x4036cf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4036d0: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x4036d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4036d2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4036d4: jne 0x403690
  if ((fr!=0)) goto L_00403690;
L_004036d6:;
  // 0x4036d6: mov al, byte ptr [0x72bff4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72bff4u)))&0xffu);
  // 0x4036db: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4036dd: je 0x4036e3
  if ((fr==0)) goto L_004036e3;
  // 0x4036df: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4036e1: je 0x403673
  if ((fr==0)) goto L_00403673;
L_004036e3:;
  // 0x4036e3: call 0x4033d0
  esp-=4; W32(esp,0x4036e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004033d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4036e8: mov byte ptr [0x72bff4], al
  W8((uint32_t)(0x72bff4u),(eax&0xffu));
  // 0x4036ed: jmp 0x403673
  goto L_00403673;
L_004036ef:;
  // 0x4036ef: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x4036f2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4036f3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4036f4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4036f5: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4036f7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4036f8: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004037f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4037f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4037f1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4037f3: mov al, byte ptr [esi + 0x14]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x14u)))&0xffu);
  // 0x4037f6: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4037f8: je 0x403800
  if ((fr==0)) goto L_00403800;
  // 0x4037fa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4037fc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4037fd: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00403800:;
  // 0x403800: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x403803: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x403804: mov ebx, dword ptr [0x68a0f8]
  ebx=(uint32_t)(R32((uint32_t)(0x68a0f8u)));
  // 0x40380a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40380b: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40380f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x403810: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403811: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x403813u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403813: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403815: je 0x40382e
  if ((fr==0)) goto L_0040382e;
L_00403817:;
  // 0x403817: cmp eax, 0x102
  { uint32_t a=eax, b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40381c: je 0x403854
  if ((fa==fb)) goto L_00403854;
  // 0x40381e: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x403821: je 0x403854
  if ((fa==fb)) goto L_00403854;
  // 0x403823: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x403826: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x403827: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x403828: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x40382au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40382a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40382c: jne 0x403817
  if ((fr!=0)) goto L_00403817;
L_0040382e:;
  // 0x40382e: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x403831: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403833: je 0x403848
  if ((fr==0)) goto L_00403848;
  // 0x403835: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x403837: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403839: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x403840: je 0x403848
  if ((fr==0)) goto L_00403848;
  // 0x403842: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x403844: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403845: call dword ptr [edx + 0x28]
  { uint32_t t=R32((uint32_t)(edx+0x28u)); esp-=4; W32(esp,0x403848u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00403848:;
  // 0x403848: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x403849: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40384a: mov byte ptr [esi + 0x14], 1
  W8((uint32_t)(esi+0x14u),0x1u);
  // 0x40384e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x403850: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x403851: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00403854:;
  // 0x403854: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x403855: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x403856: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40385b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40385c: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00403860(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x403860: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x403863: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x403864: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x403866: mov al, byte ptr [esi + 0x14]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x14u)))&0xffu);
  // 0x403869: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x40386b: je 0x4038d4
  if ((fr==0)) goto L_004038d4;
  // 0x40386d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40386f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403871: je 0x4038b9
  if ((fr==0)) goto L_004038b9;
  // 0x403873: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x403875: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403877: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403879: lea edx, [esi + 4]
  edx=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x40387c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40387d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40387e: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x403881u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403881: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403883: jl 0x4038b9
  if ((((fr>>31)&1u))) goto L_004038b9;
  // 0x403885: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x403889: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40388b: je 0x4038c0
  if ((fr==0)) goto L_004038c0;
  // 0x40388d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40388f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x403891: lea edx, [esp + 4]
  edx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x403895: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x403896: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403897: call dword ptr [ecx + 0x20]
  { uint32_t t=R32((uint32_t)(ecx+0x20u)); esp-=4; W32(esp,0x40389au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40389a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40389c: jl 0x4038c0
  if ((((fr>>31)&1u))) goto L_004038c0;
  // 0x40389e: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4038a2: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4038a4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4038a5: mov edi, dword ptr [esi + 8]
  edi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4038a8: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4038ab: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4038ad: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4038af: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4038b1: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4038b4: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x4038b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4038b7: jmp 0x4038c0
  goto L_004038c0;
L_004038b9:;
  // 0x4038b9: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
L_004038c0:;
  // 0x4038c0: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4038c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4038c4: mov byte ptr [esi + 0x14], 0
  W8((uint32_t)(esi+0x14u),0x0u);
  // 0x4038c8: call dword ptr [0x68a0fc]
  esp-=4; W32(esp,0x4038ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ReleaseMutex(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4038ce: inc dword ptr [0x72c0c0]
  { uint32_t r=(R32((uint32_t)(0x72c0c0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x72c0c0u),r); }
L_004038d4:;
  // 0x4038d4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4038d5: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4038d8: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004038e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4038e0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4038e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4038e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4038e7: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4038e9: je 0x403925
  if ((fr==0)) goto L_00403925;
  // 0x4038eb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4038ed: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4038f1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4038f2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4038f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4038f5: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x4038f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4038f8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4038fa: jl 0x40391f
  if ((((fr>>31)&1u))) goto L_0040391f;
  // 0x4038fc: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x403900: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x403905: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x403907: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403909: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40390a: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40390c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40390e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403910: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x403911: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403912: call dword ptr [ecx + 0x70]
  { uint32_t t=R32((uint32_t)(ecx+0x70u)); esp-=4; W32(esp,0x403915u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403915: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x403919: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40391b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40391c: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x40391fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0040391f:;
  // 0x40391f: inc dword ptr [0x72c0c4]
  { uint32_t r=(R32((uint32_t)(0x72c0c4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x72c0c4u),r); }
L_00403925:;
  // 0x403925: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x403926: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00403930(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x403930: mov eax, dword ptr [0x72c080]
  eax=(uint32_t)(R32((uint32_t)(0x72c080u)));
  // 0x403935: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403937: je 0x403949
  if ((fr==0)) goto L_00403949;
  // 0x403939: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40393b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40393c: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x40393fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40393f: mov dword ptr [0x72c080], 0
  W32((uint32_t)(0x72c080u),0x0u);
L_00403949:;
  // 0x403949: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00403950(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x403950: mov eax, dword ptr [0x72c080]
  eax=(uint32_t)(R32((uint32_t)(0x72c080u)));
  // 0x403955: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x403958: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40395a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40395b: jne 0x403aee
  if ((fr!=0)) goto L_00403aee;
  // 0x403961: mov cl, byte ptr [0x72c0b8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c0b8u)))&0xffu);
  // 0x403967: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x403969: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x40396b: je 0x403972
  if ((fr==0)) goto L_00403972;
  // 0x40396d: mov eax, 1
  eax=(uint32_t)(0x1u);
L_00403972:;
  // 0x403972: mov ecx, dword ptr [0x72c094]
  ecx=(uint32_t)(R32((uint32_t)(0x72c094u)));
  // 0x403978: mov edx, dword ptr [0x72c090]
  edx=(uint32_t)(R32((uint32_t)(0x72c090u)));
  // 0x40397e: push 0x72c080
  { uint32_t v=0x72c080u; esp-=4; W32(esp,v); }
  // 0x403983: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403984: mov eax, dword ptr [0x72c08c]
  eax=(uint32_t)(R32((uint32_t)(0x72c08cu)));
  // 0x403989: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40398a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40398c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40398e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40398f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x403990: call 0x416950
  esp-=4; W32(esp,0x403995u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x403995: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403996: call 0x627186
  esp-=4; W32(esp,0x40399bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00627186(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x40399b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40399d: jl 0x403aee
  if ((((fr>>31)&1u))) goto L_00403aee;
  // 0x4039a3: mov eax, dword ptr [0x72c080]
  eax=(uint32_t)(R32((uint32_t)(0x72c080u)));
  // 0x4039a8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4039aa: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4039ae: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4039af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4039b1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4039b2: call dword ptr [ecx + 0x38]
  { uint32_t t=R32((uint32_t)(ecx+0x38u)); esp-=4; W32(esp,0x4039b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4039b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4039b7: jl 0x403ad9
  if ((((fr>>31)&1u))) goto L_00403ad9;
  // 0x4039bd: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4039c1: cmp eax, dword ptr [0x72c08c]
  { uint32_t a=eax, b=R32((uint32_t)(0x72c08cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4039c7: jne 0x403ad9
  if ((fa!=fb)) goto L_00403ad9;
  // 0x4039cd: mov eax, dword ptr [0x72c090]
  eax=(uint32_t)(R32((uint32_t)(0x72c090u)));
  // 0x4039d2: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4039d6: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4039d8: mov dword ptr [0x72c084], 0x3f800000
  W32((uint32_t)(0x72c084u),0x3f800000u);
  // 0x4039e2: mov dword ptr [0x72c088], 0x3f800000
  W32((uint32_t)(0x72c088u),0x3f800000u);
  // 0x4039ec: je 0x403a1b
  if ((fa==fb)) goto L_00403a1b;
  // 0x4039ee: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4039ef: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4039f1: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x4039f5: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x4039f9: jge 0x403a01
  if ((!((fr>>31)&1u))) goto L_00403a01;
  // 0x4039fb: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00403a01:;
  // 0x403a01: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403a03: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x403a07: fild dword ptr [esp + 4]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x403a0b: jge 0x403a13
  if ((!((fr>>31)&1u))) goto L_00403a13;
  // 0x403a0d: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_00403a13:;
  // 0x403a13: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x403a15: fstp dword ptr [0x72c084]
  W32((uint32_t)(0x72c084u), rt_u32f((float)y1)); (void)0;
L_00403a1b:;
  // 0x403a1b: mov eax, dword ptr [0x72c094]
  eax=(uint32_t)(R32((uint32_t)(0x72c094u)));
  // 0x403a20: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x403a24: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x403a26: je 0x403a55
  if ((fa==fb)) goto L_00403a55;
  // 0x403a28: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x403a29: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403a2b: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x403a2f: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x403a33: jge 0x403a3b
  if ((!((fr>>31)&1u))) goto L_00403a3b;
  // 0x403a35: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00403a3b:;
  // 0x403a3b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403a3d: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x403a41: fild dword ptr [esp + 4]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x403a45: jge 0x403a4d
  if ((!((fr>>31)&1u))) goto L_00403a4d;
  // 0x403a47: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_00403a4d:;
  // 0x403a4d: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x403a4f: fstp dword ptr [0x72c088]
  W32((uint32_t)(0x72c088u), rt_u32f((float)y1)); (void)0;
L_00403a55:;
  // 0x403a55: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00403a57:;
  // 0x403a57: mov al, byte ptr [0x72c0b0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c0b0u)))&0xffu);
  // 0x403a5c: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x403a5e: jne 0x403a7b
  if ((fr!=0)) goto L_00403a7b;
  // 0x403a60: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403a62: mov ecx, 0x72c09c
  ecx=(uint32_t)(0x72c09cu);
  // 0x403a67: call 0x4037f0
  esp-=4; W32(esp,0x403a6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004037f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x403a6c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403a6e: je 0x403a7b
  if ((fr==0)) goto L_00403a7b;
  // 0x403a70: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x403a71: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x403a74: jb 0x403a57
  if ((fa<fb)) goto L_00403a57;
  // 0x403a76: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x403a77: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x403a7a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00403a7b:;
  // 0x403a7b: mov ecx, dword ptr [0x72c080]
  ecx=(uint32_t)(R32((uint32_t)(0x72c080u)));
  // 0x403a81: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x403a82: mov ecx, 0x72c09c
  ecx=(uint32_t)(0x72c09cu);
  // 0x403a87: call 0x4038e0
  esp-=4; W32(esp,0x403a8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004038e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x403a8c: mov al, byte ptr [0x72c0b0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c0b0u)))&0xffu);
  // 0x403a91: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x403a93: je 0x403aee
  if ((fr==0)) goto L_00403aee;
  // 0x403a95: mov eax, dword ptr [0x72c09c]
  eax=(uint32_t)(R32((uint32_t)(0x72c09cu)));
  // 0x403a9a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403a9c: je 0x403ab1
  if ((fr==0)) goto L_00403ab1;
  // 0x403a9e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x403aa0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403aa2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403aa4: push 0x72c0a0
  { uint32_t v=0x72c0a0u; esp-=4; W32(esp,v); }
  // 0x403aa9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403aaa: call dword ptr [edx + 0x24]
  { uint32_t t=R32((uint32_t)(edx+0x24u)); esp-=4; W32(esp,0x403aadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x403aad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403aaf: jge 0x403abb
  if ((!((fr>>31)&1u))) goto L_00403abb;
L_00403ab1:;
  // 0x403ab1: mov dword ptr [0x72c0a4], 0
  W32((uint32_t)(0x72c0a4u),0x0u);
L_00403abb:;
  // 0x403abb: mov eax, dword ptr [0x72c0a8]
  eax=(uint32_t)(R32((uint32_t)(0x72c0a8u)));
  // 0x403ac0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403ac1: mov byte ptr [0x72c0b0], 0
  W8((uint32_t)(0x72c0b0u),0x0u);
  // 0x403ac8: call dword ptr [0x68a0fc]
  esp-=4; W32(esp,0x403aceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; imp_KERNEL32_ReleaseMutex(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x403ace: inc dword ptr [0x72c0c0]
  { uint32_t r=(R32((uint32_t)(0x72c0c0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x72c0c0u),r); }
  // 0x403ad4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x403ad5: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x403ad8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00403ad9:;
  // 0x403ad9: mov eax, dword ptr [0x72c080]
  eax=(uint32_t)(R32((uint32_t)(0x72c080u)));
  // 0x403ade: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x403ae0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403ae1: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x403ae4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x403ae4: mov dword ptr [0x72c080], 0
  W32((uint32_t)(0x72c080u),0x0u);
L_00403aee:;
  // 0x403aee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x403aef: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x403af2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00403b00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x403b00: mov eax, dword ptr [0x72c058]
  eax=(uint32_t)(R32((uint32_t)(0x72c058u)));
  // 0x403b05: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x403b08: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403b0a: jne 0x403b17
  if ((fr!=0)) goto L_00403b17;
  // 0x403b0c: mov byte ptr [0x72c064], 2
  W8((uint32_t)(0x72c064u),0x2u);
  // 0x403b13: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x403b16: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00403b17:;
  // 0x403b17: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x403b19: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403b1b: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x403b1f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x403b20: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x403b24: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x403b25: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x403b29: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x403b2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403b2b: call dword ptr [ecx + 0x20]
  { uint32_t t=R32((uint32_t)(ecx+0x20u)); esp-=4; W32(esp,0x403b2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403b2e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403b30: jne 0x403b8f
  if ((fr!=0)) goto L_00403b8f;
L_00403b32:;
  // 0x403b32: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x403b36: mov eax, dword ptr [0x72c058]
  eax=(uint32_t)(R32((uint32_t)(0x72c058u)));
  // 0x403b3b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x403b3d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x403b3e: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x403b42: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x403b43: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x403b47: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x403b48: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403b49: call dword ptr [ecx + 0x30]
  { uint32_t t=R32((uint32_t)(ecx+0x30u)); esp-=4; W32(esp,0x403b4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403b4c: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x403b50: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403b52: jle 0x403b6f
  if (((fr==0||((fr>>31)&1u)))) goto L_00403b6f;
  // 0x403b54: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x403b57: jg 0x403b6f
  if (((int32_t)fa>(int32_t)fb)) goto L_00403b6f;
  // 0x403b59: mov eax, dword ptr [0x72c054]
  eax=(uint32_t)(R32((uint32_t)(0x72c054u)));
  // 0x403b5e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403b60: je 0x403b68
  if ((fr==0)) goto L_00403b68;
  // 0x403b62: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x403b64: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403b65: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x403b68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00403b68:;
  // 0x403b68: mov byte ptr [0x72c064], 2
  W8((uint32_t)(0x72c064u),0x2u);
L_00403b6f:;
  // 0x403b6f: mov eax, dword ptr [0x72c058]
  eax=(uint32_t)(R32((uint32_t)(0x72c058u)));
  // 0x403b74: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x403b76: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403b78: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x403b7c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x403b7d: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x403b81: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x403b82: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x403b86: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x403b87: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403b88: call dword ptr [edx + 0x20]
  { uint32_t t=R32((uint32_t)(edx+0x20u)); esp-=4; W32(esp,0x403b8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403b8b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403b8d: je 0x403b32
  if ((fr==0)) goto L_00403b32;
L_00403b8f:;
  // 0x403b8f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x403b92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00403ba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x403ba0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x403ba4: cmp eax, 0x40d
  { uint32_t a=eax, b=0x40du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x403ba9: jne 0x403bb5
  if ((fa!=fb)) goto L_00403bb5;
  // 0x403bab: call 0x403b00
  esp-=4; W32(esp,0x403bb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00403b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403bb0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x403bb2: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00403bb5:;
  // 0x403bb5: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x403bb9: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x403bbd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x403bbe: mov ecx, dword ptr [0x72c060]
  ecx=(uint32_t)(R32((uint32_t)(0x72c060u)));
  // 0x403bc4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x403bc5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403bc6: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x403bca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403bcb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x403bcc: call dword ptr [0x68a310]
  esp-=4; W32(esp,0x403bd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_CallWindowProcA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403bd2: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00403be0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x403be0: mov eax, dword ptr [0x72c0bc]
  eax=(uint32_t)(R32((uint32_t)(0x72c0bcu)));
  // 0x403be5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403be7: jne 0x403bec
  if ((fr!=0)) goto L_00403bec;
  // 0x403be9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x403beb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00403bec:;
  // 0x403bec: movsx eax, byte ptr [0x72c0b4]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x72c0b4u)));
  // 0x403bf3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x403bf4: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x403bf7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x403bf8: mov edi, dword ptr [0x68a0f8]
  edi=(uint32_t)(R32((uint32_t)(0x68a0f8u)));
  // 0x403bfe: lea esi, [esi*8 + 0x72c09c]
  esi=(uint32_t)((uint32_t)(esi*8u+0x72c09cu));
L_00403c05:;
  // 0x403c05: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x403c08: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x403c0a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403c0b: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x403c0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403c0d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403c0f: jne 0x403c05
  if ((fr!=0)) goto L_00403c05;
L_00403c11:;
  // 0x403c11: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x403c14: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x403c16: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x403c17: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x403c19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403c19: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403c1b: jne 0x403c11
  if ((fr!=0)) goto L_00403c11;
  // 0x403c1d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x403c1e: lea eax, [esi + 4]
  eax=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x403c21: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x403c22: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00403c30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x403c30: movsx eax, byte ptr [0x72c0b4]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x72c0b4u)));
  // 0x403c37: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x403c3a: mov ecx, dword ptr [eax*8 + 0x72c0a8]
  ecx=(uint32_t)(R32((uint32_t)(eax*8u+0x72c0a8u)));
  // 0x403c41: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x403c42: call dword ptr [0x68a0fc]
  esp-=4; W32(esp,0x403c48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ReleaseMutex(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403c48: mov edx, dword ptr [0x72c098]
  edx=(uint32_t)(R32((uint32_t)(0x72c098u)));
  // 0x403c4e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403c50: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x403c52: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x403c53: call dword ptr [0x68a100]
  esp-=4; W32(esp,0x403c59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ReleaseSemaphore(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403c59: mov byte ptr [0x72c0b4], 0
  W8((uint32_t)(0x72c0b4u),0x0u);
  // 0x403c60: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00403c70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x403c70: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00403c80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x403c80: mov eax, dword ptr [0x72c0bc]
  eax=(uint32_t)(R32((uint32_t)(0x72c0bcu)));
  // 0x403c85: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403c87: je 0x403d24
  if ((fr==0)) goto L_00403d24;
  // 0x403c8d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x403c8e: mov esi, dword ptr [0x68a0a8]
  esi=(uint32_t)(R32((uint32_t)(0x68a0a8u)));
  // 0x403c94: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403c96: push 0x72c0bc
  { uint32_t v=0x72c0bcu; esp-=4; W32(esp,v); }
  // 0x403c9b: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x403c9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403c9d: mov eax, dword ptr [0x72c080]
  eax=(uint32_t)(R32((uint32_t)(0x72c080u)));
  // 0x403ca2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403ca4: je 0x403cb6
  if ((fr==0)) goto L_00403cb6;
  // 0x403ca6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x403ca8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403ca9: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x403cacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403cac: mov dword ptr [0x72c080], 0
  W32((uint32_t)(0x72c080u),0x0u);
L_00403cb6:;
  // 0x403cb6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403cb8: push 0x403930
  { uint32_t v=0x403930u; esp-=4; W32(esp,v); }
  // 0x403cbd: call 0x419e70
  esp-=4; W32(esp,0x403cc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403cc2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403cc4: push 0x403950
  { uint32_t v=0x403950u; esp-=4; W32(esp,v); }
  // 0x403cc9: call 0x419e00
  esp-=4; W32(esp,0x403cceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403cce: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x403cd1: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x403cd3: mov ecx, 0x72c09c
  ecx=(uint32_t)(0x72c09cu);
  // 0x403cd8: call 0x4037f0
  esp-=4; W32(esp,0x403cddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004037f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403cdd: mov edx, dword ptr [0x72c0ac]
  edx=(uint32_t)(R32((uint32_t)(0x72c0acu)));
  // 0x403ce3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403ce5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x403ce7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x403ce8: call dword ptr [0x68a100]
  esp-=4; W32(esp,0x403ceeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ReleaseSemaphore(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403cee: mov eax, dword ptr [0x72c0a8]
  eax=(uint32_t)(R32((uint32_t)(0x72c0a8u)));
  // 0x403cf3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403cf4: call dword ptr [0x68a0fc]
  esp-=4; W32(esp,0x403cfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ReleaseMutex(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403cfa: mov eax, dword ptr [0x72c09c]
  eax=(uint32_t)(R32((uint32_t)(0x72c09cu)));
  // 0x403cff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403d01: je 0x403d13
  if ((fr==0)) goto L_00403d13;
  // 0x403d03: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x403d05: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403d06: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x403d09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403d09: mov dword ptr [0x72c09c], 0
  W32((uint32_t)(0x72c09cu),0x0u);
L_00403d13:;
  // 0x403d13: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403d15: push 0x72c0bc
  { uint32_t v=0x72c0bcu; esp-=4; W32(esp,v); }
  // 0x403d1a: mov byte ptr [0x72c0b6], 0
  W8((uint32_t)(0x72c0b6u),0x0u);
  // 0x403d21: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x403d23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403d23: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00403d24:;
  // 0x403d24: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00403d30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x403d30: mov eax, dword ptr [0x72c058]
  eax=(uint32_t)(R32((uint32_t)(0x72c058u)));
  // 0x403d35: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x403d36: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x403d38: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x403d3a: je 0x403d4a
  if ((fa==fb)) goto L_00403d4a;
  // 0x403d3c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x403d3e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x403d3f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x403d40: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x403d41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403d42: call dword ptr [ecx + 0x34]
  { uint32_t t=R32((uint32_t)(ecx+0x34u)); esp-=4; W32(esp,0x403d45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403d45: mov eax, dword ptr [0x72c058]
  eax=(uint32_t)(R32((uint32_t)(0x72c058u)));
L_00403d4a:;
  // 0x403d4a: mov ecx, dword ptr [0x72c05c]
  ecx=(uint32_t)(R32((uint32_t)(0x72c05cu)));
  // 0x403d50: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x403d52: je 0x403d65
  if ((fa==fb)) goto L_00403d65;
  // 0x403d54: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x403d56: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x403d57: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x403d5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403d5a: mov eax, dword ptr [0x72c058]
  eax=(uint32_t)(R32((uint32_t)(0x72c058u)));
  // 0x403d5f: mov dword ptr [0x72c05c], esi
  W32((uint32_t)(0x72c05cu),esi);
L_00403d65:;
  // 0x403d65: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x403d67: je 0x403d75
  if ((fa==fb)) goto L_00403d75;
  // 0x403d69: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x403d6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403d6c: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x403d6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403d6f: mov dword ptr [0x72c058], esi
  W32((uint32_t)(0x72c058u),esi);
L_00403d75:;
  // 0x403d75: mov eax, dword ptr [0x72c054]
  eax=(uint32_t)(R32((uint32_t)(0x72c054u)));
  // 0x403d7a: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x403d7c: je 0x403d8a
  if ((fa==fb)) goto L_00403d8a;
  // 0x403d7e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x403d80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403d81: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x403d84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403d84: mov dword ptr [0x72c054], esi
  W32((uint32_t)(0x72c054u),esi);
L_00403d8a:;
  // 0x403d8a: mov eax, dword ptr [0x72c050]
  eax=(uint32_t)(R32((uint32_t)(0x72c050u)));
  // 0x403d8f: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x403d91: je 0x403d9f
  if ((fa==fb)) goto L_00403d9f;
  // 0x403d93: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x403d95: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403d96: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x403d99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403d99: mov dword ptr [0x72c050], esi
  W32((uint32_t)(0x72c050u),esi);
L_00403d9f:;
  // 0x403d9f: mov ecx, dword ptr [0x72c068]
  ecx=(uint32_t)(R32((uint32_t)(0x72c068u)));
  // 0x403da5: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x403da7: je 0x403db5
  if ((fa==fb)) goto L_00403db5;
  // 0x403da9: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x403dab: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x403dad: call dword ptr [edx]
  { uint32_t t=R32((uint32_t)(edx)); esp-=4; W32(esp,0x403dafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403daf: mov dword ptr [0x72c068], esi
  W32((uint32_t)(0x72c068u),esi);
L_00403db5:;
  // 0x403db5: mov byte ptr [0x72c064], 1
  W8((uint32_t)(0x72c064u),0x1u);
  // 0x403dbc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x403dbd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00403dc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x403dc0: call 0x403c80
  esp-=4; W32(esp,0x403dc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00403c80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403dc5: mov eax, dword ptr [0x72c054]
  eax=(uint32_t)(R32((uint32_t)(0x72c054u)));
  // 0x403dca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403dcc: je 0x403ddc
  if ((fr==0)) goto L_00403ddc;
  // 0x403dce: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x403dd0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403dd1: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x403dd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x403dd4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403dd6: call dword ptr [0x68a064]
  esp-=4; W32(esp,0x403ddcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_Sleep(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00403ddc:;
  // 0x403ddc: call 0x403d30
  esp-=4; W32(esp,0x403de1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00403d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403de1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x403de3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00403df0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x403df0: movsx eax, byte ptr [0x72c064]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x72c064u)));
  // 0x403df7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00403e00(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x403e00: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x403e04: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x403e05: mov esi, dword ptr [0x72c05c]
  esi=(uint32_t)(R32((uint32_t)(0x72c05cu)));
  // 0x403e0b: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x403e0d: mov dword ptr [0x72c06c], eax
  W32((uint32_t)(0x72c06cu),eax);
  // 0x403e12: je 0x403e5a
  if ((fr==0)) goto L_00403e5a;
  // 0x403e14: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x403e18: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x403e1e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x403e20: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x403e23: jp 0x403e32
  if (pf) goto L_00403e32;
  // 0x403e25: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x403e27: push 0xffffd8f0
  { uint32_t v=0xffffd8f0u; esp-=4; W32(esp,v); }
  // 0x403e2c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x403e2d: call dword ptr [ecx + 0x1c]
  { uint32_t t=R32((uint32_t)(ecx+0x1cu)); esp-=4; W32(esp,0x403e30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x403e30: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x403e31: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00403e32:;
  // 0x403e32: fldln2 
  y1=(0.693147180559945309);
  // 0x403e34: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x403e35: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x403e39: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x403e3b: fyl2x 
  y1=y1*log2(y2); (void)0;
  // 0x403e3d: fldln2 
  y2=(0.693147180559945309);
  // 0x403e3f: fld qword ptr [0x68a860]
  y3=(rt_f64(R64((uint32_t)(0x68a860u))));
  // 0x403e45: fyl2x 
  y2=y2*log2(y3); (void)0;
  // 0x403e47: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x403e49: fmul qword ptr [0x68a858]
  { double v=rt_f64(R64((uint32_t)(0x68a858u))); y1=y1*v; }
  // 0x403e4f: call 0x662c40
  esp-=4; W32(esp,0x403e54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x403e54: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403e55: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x403e56: call dword ptr [edi + 0x1c]
  { uint32_t t=R32((uint32_t)(edi+0x1cu)); esp-=4; W32(esp,0x403e59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x403e59: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00403e5a:;
  // 0x403e5a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x403e5b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00403e70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x403e70: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x403e74: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x403e78: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x403e7c: mov dword ptr [0x72c070], eax
  W32((uint32_t)(0x72c070u),eax);
  // 0x403e81: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x403e85: mov dword ptr [0x72c074], ecx
  W32((uint32_t)(0x72c074u),ecx);
  // 0x403e8b: mov dword ptr [0x72c078], edx
  W32((uint32_t)(0x72c078u),edx);
  // 0x403e91: mov dword ptr [0x72c07c], eax
  W32((uint32_t)(0x72c07cu),eax);
  // 0x403e96: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00403fb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x403fb0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x403fb2: push 0x688358
  { uint32_t v=0x688358u; esp-=4; W32(esp,v); }
  // 0x403fb7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x403fbd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403fbe: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x403fc5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x403fc6: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x403fca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x403fcb: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x403fcd: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x403fd1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x403fd2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x403fd3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403fd5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x403fd7: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x403fd9: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x403fdd: call 0x60a660
  esp-=4; W32(esp,0x403fe2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060a660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x403fe2: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x403fe6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x403fe7: lea ecx, [esi + 0x1a0]
  ecx=(uint32_t)((uint32_t)(esi+0x1a0u));
  // 0x403fed: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x403ff5: mov dword ptr [esi], 0x68a8bc
  W32((uint32_t)(esi),0x68a8bcu);
  // 0x403ffb: mov dword ptr [esi + 0xc], 0x68a880
  W32((uint32_t)(esi+0xcu),0x68a880u);
  // 0x404002: mov dword ptr [esi + 0x10], 0x68a86c
  W32((uint32_t)(esi+0x10u),0x68a86cu);
  // 0x404009: call 0x40b1b0
  esp-=4; W32(esp,0x40400eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040b1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40400e: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x404012: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x404014: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x404015: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40401c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40401f: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00404030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x404030: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x404034: mov eax, dword ptr [eax - 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x404037: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x404039: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x40403d: jmp dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_00404040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x404040: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x404044: mov eax, dword ptr [eax - 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x404047: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x404049: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x40404d: jmp dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_00404050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x404050: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x404054: mov eax, dword ptr [eax - 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x404057: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x404059: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x40405d: jmp dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_00404060(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x404060: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x404062: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040406e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40406e: nop 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040406f(c); return;
}

void F_0040406f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40406f: nop 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00404070(c); return;
}

void F_00404070(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x404070: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00404074(c); return;
}

void F_00404074(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x404074: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x404078: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x404079: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40407a: add ecx, 0x104
  { uint32_t a=ecx, b=0x104u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x404080: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x404081: call 0x409830
  esp-=4; W32(esp,0x404086u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00409830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x404086: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00404090(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x404090: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x404092: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004040a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4040a0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4040a2: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004040b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4040b0: sub dword ptr [esp + 4], 4
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x4u),r); }
  // 0x4040b5: jmp 0x404030
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00404030(c); return;
}

void F_004040c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4040c0: sub dword ptr [esp + 4], 4
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x4u),r); }
  // 0x4040c5: jmp 0x404040
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00404040(c); return;
}

void F_004040d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4040d0: sub dword ptr [esp + 4], 4
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x4u),r); }
  // 0x4040d5: jmp 0x404050
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00404050(c); return;
}

void F_004040e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4040e0: mov al, byte ptr [0x72c0b6]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c0b6u)))&0xffu);
  // 0x4040e5: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4040e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4040e9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4040ea: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4040ec: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4040ee: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4040ef: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4040f0: jne 0x404232
  if ((fa!=fb)) goto L_00404232;
  // 0x4040f6: cmp byte ptr [0x72c0d8], bl
  { uint32_t a=R8((uint32_t)(0x72c0d8u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4040fc: je 0x404232
  if ((fa==fb)) goto L_00404232;
  // 0x404102: mov eax, dword ptr [0x72c0ec]
  eax=(uint32_t)(R32((uint32_t)(0x72c0ecu)));
  // 0x404107: mov ecx, dword ptr [0x72c0e8]
  ecx=(uint32_t)(R32((uint32_t)(0x72c0e8u)));
  // 0x40410d: mov edx, dword ptr [0x72c0d0]
  edx=(uint32_t)(R32((uint32_t)(0x72c0d0u)));
  // 0x404113: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x404114: mov dword ptr [0x72c08c], eax
  W32((uint32_t)(0x72c08cu),eax);
  // 0x404119: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x40411d: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x404121: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x404122: mov dword ptr [0x72c090], ecx
  W32((uint32_t)(0x72c090u),ecx);
  // 0x404128: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x40412c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40412d: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x404131: mov dword ptr [0x72c094], edx
  W32((uint32_t)(0x72c094u),edx);
  // 0x404137: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x40413b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40413c: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x404140: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x404141: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x404145: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x404146: mov byte ptr [0x72c0b6], 1
  W8((uint32_t)(0x72c0b6u),0x1u);
  // 0x40414d: mov dword ptr [esp + 0x34], 1
  W32((uint32_t)(esp+0x34u),0x1u);
  // 0x404155: call 0x416950
  esp-=4; W32(esp,0x40415au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40415a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40415b: call 0x62710d
  esp-=4; W32(esp,0x404160u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062710d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x404160: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x404162: jl 0x404232
  if ((((fr>>31)&1u))) goto L_00404232;
  // 0x404168: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40416c: cmp ecx, dword ptr [0x72c08c]
  { uint32_t a=ecx, b=R32((uint32_t)(0x72c08cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x404172: jne 0x404232
  if ((fa!=fb)) goto L_00404232;
  // 0x404178: mov ebp, dword ptr [0x68a100]
  ebp=(uint32_t)(R32((uint32_t)(0x68a100u)));
  // 0x40417e: mov esi, 0x72c09c
  esi=(uint32_t)(0x72c09cu);
  // 0x404183: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00404185:;
  // 0x404185: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x40418a: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x40418e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40418f: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x404193: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x404194: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x404198: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x404199: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x40419d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40419e: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x4041a1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4041a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4041a4: call dword ptr [edx + 0x6c]
  { uint32_t t=R32((uint32_t)(edx+0x6cu)); esp-=4; W32(esp,0x4041a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4041a7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4041a9: jl 0x404232
  if ((((fr>>31)&1u))) goto L_00404232;
  // 0x4041af: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4041b3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4041b5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4041b7: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x4041b9: mov byte ptr [esi + 0x14], 1
  W8((uint32_t)(esi+0x14u),0x1u);
  // 0x4041bd: call 0x403860
  esp-=4; W32(esp,0x4041c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00403860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4041c2: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x4041c5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4041c6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4041c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4041c9: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x4041cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4041cb: add edi, 0x18
  { uint32_t a=edi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4041ce: add esi, 0x18
  { uint32_t a=esi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4041d1: cmp edi, 0x18
  { uint32_t a=edi, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4041d4: jb 0x404185
  if ((fa<fb)) goto L_00404185;
  // 0x4041d6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4041d7: call 0x403950
  esp-=4; W32(esp,0x4041dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00403950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4041dc: mov eax, dword ptr [0x72c080]
  eax=(uint32_t)(R32((uint32_t)(0x72c080u)));
  // 0x4041e1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4041e4: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4041e6: je 0x404232
  if ((fa==fb)) goto L_00404232;
  // 0x4041e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4041e9: push 0x403930
  { uint32_t v=0x403930u; esp-=4; W32(esp,v); }
  // 0x4041ee: call 0x41a300
  esp-=4; W32(esp,0x4041f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4041f3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4041f4: push 0x403950
  { uint32_t v=0x403950u; esp-=4; W32(esp,v); }
  // 0x4041f9: call 0x41a2b0
  esp-=4; W32(esp,0x4041feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a2b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4041fe: mov ecx, dword ptr [0x72c098]
  ecx=(uint32_t)(R32((uint32_t)(0x72c098u)));
  // 0x404204: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x404207: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x404208: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x404209: call dword ptr [0x68a0f8]
  esp-=4; W32(esp,0x40420fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WaitForSingleObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40420f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x404211: push 0x72c0bc
  { uint32_t v=0x72c0bcu; esp-=4; W32(esp,v); }
  // 0x404216: mov byte ptr [0x72c0b5], bl
  W8((uint32_t)(0x72c0b5u),(ebx&0xffu));
  // 0x40421c: mov byte ptr [0x72c0b4], bl
  W8((uint32_t)(0x72c0b4u),(ebx&0xffu));
  // 0x404222: call dword ptr [0x68a0a8]
  esp-=4; W32(esp,0x404228u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_InterlockedExchange(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x404228: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x404229: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40422a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40422b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40422d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40422e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x404231: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00404232:;
  // 0x404232: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x404233: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x404234: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x404235: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40423a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40423b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40423e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00404240(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x404240: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x404242: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x404244: je 0x40424c
  if ((fr==0)) goto L_0040424c;
  // 0x404246: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x404248: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x404249: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x40424cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0040424c:;
  // 0x40424c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00404250(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x404250: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x404252: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x404254: je 0x404260
  if ((fr==0)) goto L_00404260;
  // 0x404256: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x404259: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40425c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40425d: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x404260u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00404260:;
  // 0x404260: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00404270(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x404270: sub esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x404276: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x40427b: xor eax, dword ptr [esp + 0xa0]
  { uint32_t r=eax^R32((uint32_t)(esp+0xa0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x404282: mov dword ptr [esp + 0x9c], eax
  W32((uint32_t)(esp+0x9cu),eax);
  // 0x404289: mov eax, dword ptr [0x72c0cc]
  eax=(uint32_t)(R32((uint32_t)(0x72c0ccu)));
  // 0x40428e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x404290: je 0x4042b0
  if ((fr==0)) goto L_004042b0;
  // 0x404292: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x404297: mov ecx, dword ptr [esp + 0x9c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x40429e: xor ecx, dword ptr [esp + 0xa0]
  { uint32_t r=ecx^R32((uint32_t)(esp+0xa0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4042a5: add esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4042ab: jmp 0x662ce6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662ce6(c); return;
L_004042b0:;
  // 0x4042b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4042b1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4042b2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4042b3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4042b4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4042b6: mov ecx, 0x1f
  ecx=(uint32_t)(0x1fu);
  // 0x4042bb: mov edi, 0x72c050
  edi=(uint32_t)(0x72c050u);
  // 0x4042c0: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4042c2: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4042c6: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x4042cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4042cc: mov dword ptr [0x72c0cc], ebx
  W32((uint32_t)(0x72c0ccu),ebx);
  // 0x4042d2: mov dword ptr [0x72c06c], 0x3f800000
  W32((uint32_t)(0x72c06cu),0x3f800000u);
  // 0x4042dc: mov dword ptr [esp + 0x1c], 0x94
  W32((uint32_t)(esp+0x1cu),0x94u);
  // 0x4042e4: call dword ptr [0x68a06c]
  esp-=4; W32(esp,0x4042eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; imp_KERNEL32_GetVersionExA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4042ea: cmp dword ptr [esp + 0x1c], 5
  { uint32_t a=R32((uint32_t)(esp+0x1cu)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4042ef: jae 0x4042f7
  if ((fa>=fb)) goto L_004042f7;
  // 0x4042f1: mov byte ptr [0x72c0b8], bl
  W8((uint32_t)(0x72c0b8u),(ebx&0xffu));
L_004042f7:;
  // 0x4042f7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4042f9: call dword ptr [0x68a3e0]
  esp-=4; W32(esp,0x4042ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; imp_OLE32_CoInitialize(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4042ff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x404301: je 0x404315
  if ((fr==0)) goto L_00404315;
  // 0x404303: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x404305: je 0x404315
  if ((fa==fb)) goto L_00404315;
  // 0x404307: mov byte ptr [0x72c065], 0
  W8((uint32_t)(0x72c065u),0x0u);
L_0040430e:;
  // 0x40430e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x404310: jmp 0x4043d3
  goto L_004043d3;
L_00404315:;
  // 0x404315: push 0x403ba0
  { uint32_t v=0x403ba0u; esp-=4; W32(esp,v); }
  // 0x40431a: push -4
  { uint32_t v=0xfffffffcu; esp-=4; W32(esp,v); }
  // 0x40431c: mov byte ptr [0x72c065], bl
  W8((uint32_t)(0x72c065u),(ebx&0xffu));
  // 0x404322: call 0x416920
  esp-=4; W32(esp,0x404327u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x404327: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x404328: call dword ptr [0x68a314]
  esp-=4; W32(esp,0x40432eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; imp_USER32_SetWindowLongA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x40432e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x404330: mov dword ptr [0x72c060], eax
  W32((uint32_t)(0x72c060u),eax);
  // 0x404335: je 0x40430e
  if ((fr==0)) goto L_0040430e;
  // 0x404337: mov ebp, dword ptr [0x68a0ac]
  ebp=(uint32_t)(R32((uint32_t)(0x68a0acu)));
  // 0x40433d: mov edi, dword ptr [0x68a104]
  edi=(uint32_t)(R32((uint32_t)(0x68a104u)));
  // 0x404343: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00404345:;
  // 0x404345: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x404347: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x404349: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40434b: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x40434du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x40434d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40434f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x404350: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x404351: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x404353: mov dword ptr [esi + 0x72c0a8], eax
  W32((uint32_t)(esi+0x72c0a8u),eax);
  // 0x404359: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40435bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x40435b: mov ecx, dword ptr [esi + 0x72c0a8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x72c0a8u)));
  // 0x404361: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x404363: mov dword ptr [esi + 0x72c0ac], eax
  W32((uint32_t)(esi+0x72c0acu),eax);
  // 0x404369: je 0x40430e
  if ((fr==0)) goto L_0040430e;
  // 0x40436b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40436d: je 0x40430e
  if ((fr==0)) goto L_0040430e;
  // 0x40436f: add esi, 0x18
  { uint32_t a=esi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x404372: cmp esi, 0x18
  { uint32_t a=esi, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x404375: jb 0x404345
  if ((fa<fb)) goto L_00404345;
  // 0x404377: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x404379: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40437a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40437c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40437e: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x404380u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x404380: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x404382: mov dword ptr [0x72c098], eax
  W32((uint32_t)(0x72c098u),eax);
  // 0x404387: je 0x40430e
  if ((fr==0)) goto L_0040430e;
  // 0x404389: call 0x4168f0
  esp-=4; W32(esp,0x40438eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004168f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x40438e: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x404392: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x404396: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x40439a: call 0x4168e0
  esp-=4; W32(esp,0x40439fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004168e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x40439f: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4043a3: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4043a7: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x4043ab: mov dword ptr [0x72c070], 0
  W32((uint32_t)(0x72c070u),0x0u);
  // 0x4043b5: mov dword ptr [0x72c074], 0
  W32((uint32_t)(0x72c074u),0x0u);
  // 0x4043bf: mov dword ptr [0x72c07c], ecx
  W32((uint32_t)(0x72c07cu),ecx);
  // 0x4043c5: fstp dword ptr [0x72c078]
  W32((uint32_t)(0x72c078u), rt_u32f((float)y1)); (void)0;
  // 0x4043cb: mov byte ptr [0x72c0b7], bl
  W8((uint32_t)(0x72c0b7u),(ebx&0xffu));
  // 0x4043d1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004043d3:;
  // 0x4043d3: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4043da: xor ecx, dword ptr [esp + 0xb0]
  { uint32_t r=ecx^R32((uint32_t)(esp+0xb0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4043e1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4043e2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4043e3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4043e4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4043e5: add esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4043eb: jmp 0x662ce6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662ce6(c); return;
}
