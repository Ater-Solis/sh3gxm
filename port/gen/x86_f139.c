#include "x86rt.h"
#include "x86_funcs.h"

void F_005eded0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eded0: mov ecx, dword ptr [0xbcc358]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc358u)));
  // 0x5eded6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eded7: movsx esi, ch
  esi=(uint32_t)((uint32_t)(int32_t)(int8_t)((ecx>>8)&0xffu));
  // 0x5ededa: lea esi, [esi*8 + 0x71f810]
  esi=(uint32_t)((uint32_t)(esi*8u+0x71f810u));
  // 0x5edee1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005edee3:;
  // 0x5edee3: cmp edx, dword ptr [eax*8 + 0x71f828]
  { uint32_t a=edx, b=R32((uint32_t)(eax*8u+0x71f828u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5edeea: jl 0x5edef6
  if (((int32_t)fa<(int32_t)fb)) goto L_005edef6;
  // 0x5edeec: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5edeed: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5edef0: jl 0x5edee3
  if (((int32_t)fa<(int32_t)fb)) goto L_005edee3;
L_005edef2:;
  // 0x5edef2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5edef4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5edef5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005edef6:;
  // 0x5edef6: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5edef8: movsx ecx, cl
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(ecx&0xffu));
  // 0x5edefb: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x5edefe: lea ecx, [eax + ecx*2]
  ecx=(uint32_t)((uint32_t)(eax+ecx*2u));
  // 0x5edf01: mov ecx, dword ptr [esi + ecx*4 + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x8u)));
  // 0x5edf05: cmp ecx, -1
  { uint32_t a=ecx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5edf08: je 0x5edef2
  if ((fa==fb)) goto L_005edef2;
  // 0x5edf0a: mov esi, dword ptr [eax*8 + 0x71f82c]
  esi=(uint32_t)(R32((uint32_t)(eax*8u+0x71f82cu)));
  // 0x5edf11: mov eax, dword ptr [ecx*8 + 0xbcc360]
  eax=(uint32_t)(R32((uint32_t)(ecx*8u+0xbcc360u)));
  // 0x5edf18: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5edf1a: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5edf1c: jne 0x5edf30
  if ((fa!=fb)) goto L_005edf30;
  // 0x5edf1e: mov dword ptr [ecx*8 + 0xbcc360], 0x12c
  W32((uint32_t)(ecx*8u+0xbcc360u),0x12cu);
  // 0x5edf29: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5edf2e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5edf2f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005edf30:;
  // 0x5edf30: mov dword ptr [ecx*8 + 0xbcc360], edx
  W32((uint32_t)(ecx*8u+0xbcc360u),edx);
  // 0x5edf37: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5edf3c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5edf3d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005edf40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5edf40: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5edf41: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5edf42: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5edf44: call 0x5f1b50
  esp-=4; W32(esp,0x5edf49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edf49: call 0x5f1bc0
  esp-=4; W32(esp,0x5edf4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edf4e: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5edf51: ja 0x5edfb8
  if ((fa>fb)) goto L_005edfb8;
  // 0x5edf53: movzx eax, byte ptr [eax + 0x5ee074]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5ee074u)));
  // 0x5edf5a: jmp dword ptr [eax*4 + 0x5ee060]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5ee060u)); switch (t) { case 0x5edf61u: goto L_005edf61; case 0x5edf9eu: goto L_005edf9e; case 0x5edfb8u: goto L_005edfb8; case 0x5edfd1u: goto L_005edfd1; case 0x5ee049u: goto L_005ee049; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005edf61:;
  // 0x5edf61: call 0x5edc50
  esp-=4; W32(esp,0x5edf66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005edc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edf66: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5edf69: je 0x5edfc7
  if ((fa==fb)) goto L_005edfc7;
  // 0x5edf6b: movsx ecx, byte ptr [0xbcc359]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc359u)));
  // 0x5edf72: cmp eax, dword ptr [ecx*8 + 0x71f814]
  { uint32_t a=eax, b=R32((uint32_t)(ecx*8u+0x71f814u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5edf79: jne 0x5edf8a
  if ((fa!=fb)) goto L_005edf8a;
  // 0x5edf7b: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5edf80: call 0x5f1b60
  esp-=4; W32(esp,0x5edf85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edf85: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5edf87: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5edf88: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5edf89: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005edf8a:;
  // 0x5edf8a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5edf8c: call 0x5f1b70
  esp-=4; W32(esp,0x5edf91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edf91: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5edf94: call 0x5f1b60
  esp-=4; W32(esp,0x5edf99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edf99: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5edf9b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5edf9c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5edf9d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005edf9e:;
  // 0x5edf9e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005edfa0:;
  // 0x5edfa0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5edfa1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5edfa3: call 0x4131b0
  esp-=4; W32(esp,0x5edfa8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004131b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edfa8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5edfab: mov dword ptr [esi*4 + 0xbcc338], eax
  W32((uint32_t)(esi*4u+0xbcc338u),eax);
  // 0x5edfb2: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5edfb3: cmp esi, 7
  { uint32_t a=esi, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5edfb6: jle 0x5edfa0
  if (((int32_t)fa<=(int32_t)fb)) goto L_005edfa0;
L_005edfb8:;
  // 0x5edfb8: call 0x5f1bc0
  esp-=4; W32(esp,0x5edfbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edfbd: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5edfbe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5edfbf: call 0x5f1b70
  esp-=4; W32(esp,0x5edfc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edfc4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005edfc7:;
  // 0x5edfc7: call 0x5f1b60
  esp-=4; W32(esp,0x5edfccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edfcc: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5edfce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5edfcf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5edfd0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005edfd1:;
  // 0x5edfd1: call 0x600bd0
  esp-=4; W32(esp,0x5edfd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edfd6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5edfd8: je 0x5ee003
  if ((fr==0)) goto L_005ee003;
  // 0x5edfda: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5edfdc: mov byte ptr [0xbcc35a], 0
  W8((uint32_t)(0xbcc35au),0x0u);
  // 0x5edfe3: call 0x5f1b70
  esp-=4; W32(esp,0x5edfe8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edfe8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5edfea: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5edfef: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5edff1: call 0x46cd50
  esp-=4; W32(esp,0x5edff6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edff6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5edff9: call 0x5f1b60
  esp-=4; W32(esp,0x5edffeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edffe: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5ee000: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ee001: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ee002: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ee003:;
  // 0x5ee003: mov byte ptr [0xbcc35a], 1
  W8((uint32_t)(0xbcc35au),0x1u);
  // 0x5ee00a: call 0x5eda20
  esp-=4; W32(esp,0x5ee00fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eda20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee00f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ee011: cmp esi, 0x12c
  { uint32_t a=esi, b=0x12cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee017: je 0x5edfc7
  if ((fa==fb)) goto L_005edfc7;
  // 0x5ee019: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ee01b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5ee020: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5ee022: call 0x46cd50
  esp-=4; W32(esp,0x5ee027u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee027: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5ee029: call 0x5eded0
  esp-=4; W32(esp,0x5ee02eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eded0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee02e: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5ee030: call 0x5f1b70
  esp-=4; W32(esp,0x5ee035u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee035: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee038: mov byte ptr [0xbcc35a], 0
  W8((uint32_t)(0xbcc35au),0x0u);
  // 0x5ee03f: call 0x5f1b60
  esp-=4; W32(esp,0x5ee044u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee044: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5ee046: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ee047: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ee048: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ee049:;
  // 0x5ee049: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ee04b: call 0x5f1b70
  esp-=4; W32(esp,0x5ee050u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee050: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee053: call 0x5f1b60
  esp-=4; W32(esp,0x5ee058u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee058: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5ee05a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ee05b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ee05c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ee080(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ee080: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee083: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ee084: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ee085: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ee086: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ee087: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ee089: call 0x4dc510
  esp-=4; W32(esp,0x5ee08eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee08e: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5ee090: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5ee095: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5ee09a: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5ee09c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5ee09e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5ee0a0: call 0x4dc530
  esp-=4; W32(esp,0x5ee0a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee0a5: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5ee0a8: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ee0ab: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5ee0b0: or word ptr [ebp + 0x42], di
  { uint32_t r=R16((uint32_t)(ebp+0x42u))|(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebp+0x42u),r); }
  // 0x5ee0b4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ee0b5: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x5ee0b8: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x5ee0bb: mov word ptr [ebp + 0x40], di
  W16((uint32_t)(ebp+0x40u),(edi&0xffffu));
  // 0x5ee0bf: call 0x4dccc0
  esp-=4; W32(esp,0x5ee0c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee0c4: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5ee0c6: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5ee0c8: call 0x5fa540
  esp-=4; W32(esp,0x5ee0cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee0cd: push 0x2f
  { uint32_t v=0x2fu; esp-=4; W32(esp,v); }
  // 0x5ee0cf: call 0x496930
  esp-=4; W32(esp,0x5ee0d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee0d4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ee0d6: push 0x2f
  { uint32_t v=0x2fu; esp-=4; W32(esp,v); }
  // 0x5ee0d8: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5ee0da: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x5ee0dc: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5ee0e1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ee0e3: call 0x5ee760
  esp-=4; W32(esp,0x5ee0e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ee760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee0e8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ee0e9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ee0ea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ee0eb: push 0xfffff480
  { uint32_t v=0xfffff480u; esp-=4; W32(esp,v); }
  // 0x5ee0f0: call 0x5e3c20
  esp-=4; W32(esp,0x5ee0f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee0f5: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee0f8: call 0x5fa570
  esp-=4; W32(esp,0x5ee0fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee0fd: movsx esi, byte ptr [0xbcc359]
  esi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc359u)));
  // 0x5ee104: mov ecx, dword ptr [esi*8 + 0x71f814]
  ecx=(uint32_t)(R32((uint32_t)(esi*8u+0x71f814u)));
  // 0x5ee10b: lea esi, [esi*8 + 0x71f810]
  esi=(uint32_t)((uint32_t)(esi*8u+0x71f810u));
  // 0x5ee112: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ee114: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee116: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x5ee11a: mov byte ptr [0xbcc35b], 0
  W8((uint32_t)(0xbcc35bu),0x0u);
  // 0x5ee121: mov ebx, 0x5a
  ebx=(uint32_t)(0x5au);
  // 0x5ee126: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5ee12a: jle 0x5ee3ac
  if (((int32_t)fa<=(int32_t)fb)) goto L_005ee3ac;
  // 0x5ee130: mov edi, 0xc
  edi=(uint32_t)(0xcu);
  // 0x5ee135: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5ee139: mov dword ptr [esp + 0x20], 2
  W32((uint32_t)(esp+0x20u),0x2u);
  // 0x5ee141: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x5ee145: jmp 0x5ee150
  goto L_005ee150;
L_005ee147:;
  // 0x5ee147: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ee14b: jmp 0x5ee150
  goto L_005ee150;
L_005ee150:;
  // 0x5ee150: movsx eax, byte ptr [0xbcc358]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc358u)));
  // 0x5ee157: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ee15b: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5ee15d: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee15f: jne 0x5ee166
  if ((fa!=fb)) goto L_005ee166;
  // 0x5ee161: mov ebp, 1
  ebp=(uint32_t)(0x1u);
L_005ee166:;
  // 0x5ee166: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ee168: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ee16c: lea eax, [edx + ecx]
  eax=(uint32_t)((uint32_t)(edx+ecx));
  // 0x5ee16f: mov cx, word ptr [eax + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x4u)))&0xffffu);
  // 0x5ee173: cmp cx, 0x42
  { uint32_t a=(ecx&0xffffu), b=0x42u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee177: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ee179: jne 0x5ee18c
  if ((fa!=fb)) goto L_005ee18c;
  // 0x5ee17b: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ee17d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee17e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ee17f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ee180: push 0xee
  { uint32_t v=0xeeu; esp-=4; W32(esp,v); }
  // 0x5ee185: call 0x5ee710
  esp-=4; W32(esp,0x5ee18au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ee710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee18a: jmp 0x5ee19c
  goto L_005ee19c;
L_005ee18c:;
  // 0x5ee18c: movsx ecx, cx
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x5ee18f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ee190: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ee191: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ee192: push 0xee
  { uint32_t v=0xeeu; esp-=4; W32(esp,v); }
  // 0x5ee197: call 0x5ee760
  esp-=4; W32(esp,0x5ee19cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ee760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005ee19c:;
  // 0x5ee19c: movsx edx, byte ptr [0xbcc358]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc358u)));
  // 0x5ee1a3: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ee1a7: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee1aa: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee1ac: jne 0x5ee1ba
  if ((fa!=fb)) goto L_005ee1ba;
  // 0x5ee1ae: mov al, byte ptr [0xbcc35a]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc35au)))&0xffu);
  // 0x5ee1b3: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ee1b5: je 0x5ee1ba
  if ((fr==0)) goto L_005ee1ba;
  // 0x5ee1b7: or ebp, 4
  { uint32_t r=ebp|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005ee1ba:;
  // 0x5ee1ba: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ee1bc: mov ecx, dword ptr [edi + eax - 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+eax+0xfffffffcu)));
  // 0x5ee1c0: cmp ecx, -1
  { uint32_t a=ecx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee1c3: je 0x5ee1df
  if ((fa==fb)) goto L_005ee1df;
  // 0x5ee1c5: mov edx, dword ptr [ecx*8 + 0xbcc360]
  edx=(uint32_t)(R32((uint32_t)(ecx*8u+0xbcc360u)));
  // 0x5ee1cc: cmp edx, dword ptr [ecx*8 + 0xbcc364]
  { uint32_t a=edx, b=R32((uint32_t)(ecx*8u+0xbcc364u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee1d3: je 0x5ee1df
  if ((fa==fb)) goto L_005ee1df;
  // 0x5ee1d5: mov byte ptr [0xbcc35b], 1
  W8((uint32_t)(0xbcc35bu),0x1u);
  // 0x5ee1dc: or ebp, 2
  { uint32_t r=ebp|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005ee1df:;
  // 0x5ee1df: mov ecx, dword ptr [edi + eax]
  ecx=(uint32_t)(R32((uint32_t)(edi+eax)));
  // 0x5ee1e2: cmp ecx, -1
  { uint32_t a=ecx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee1e5: je 0x5ee201
  if ((fa==fb)) goto L_005ee201;
  // 0x5ee1e7: mov edx, dword ptr [ecx*8 + 0xbcc360]
  edx=(uint32_t)(R32((uint32_t)(ecx*8u+0xbcc360u)));
  // 0x5ee1ee: cmp edx, dword ptr [ecx*8 + 0xbcc364]
  { uint32_t a=edx, b=R32((uint32_t)(ecx*8u+0xbcc364u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee1f5: je 0x5ee201
  if ((fa==fb)) goto L_005ee201;
  // 0x5ee1f7: mov byte ptr [0xbcc35b], 1
  W8((uint32_t)(0xbcc35bu),0x1u);
  // 0x5ee1fe: or ebp, 2
  { uint32_t r=ebp|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005ee201:;
  // 0x5ee201: mov ecx, dword ptr [edi + eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+eax+0x4u)));
  // 0x5ee205: cmp ecx, -1
  { uint32_t a=ecx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee208: je 0x5ee224
  if ((fa==fb)) goto L_005ee224;
  // 0x5ee20a: mov edx, dword ptr [ecx*8 + 0xbcc360]
  edx=(uint32_t)(R32((uint32_t)(ecx*8u+0xbcc360u)));
  // 0x5ee211: cmp edx, dword ptr [ecx*8 + 0xbcc364]
  { uint32_t a=edx, b=R32((uint32_t)(ecx*8u+0xbcc364u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee218: je 0x5ee224
  if ((fa==fb)) goto L_005ee224;
  // 0x5ee21a: mov byte ptr [0xbcc35b], 1
  W8((uint32_t)(0xbcc35bu),0x1u);
  // 0x5ee221: or ebp, 2
  { uint32_t r=ebp|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005ee224:;
  // 0x5ee224: mov ecx, dword ptr [edi + eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+eax+0x8u)));
  // 0x5ee228: cmp ecx, -1
  { uint32_t a=ecx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee22b: je 0x5ee247
  if ((fa==fb)) goto L_005ee247;
  // 0x5ee22d: mov edx, dword ptr [ecx*8 + 0xbcc360]
  edx=(uint32_t)(R32((uint32_t)(ecx*8u+0xbcc360u)));
  // 0x5ee234: cmp edx, dword ptr [ecx*8 + 0xbcc364]
  { uint32_t a=edx, b=R32((uint32_t)(ecx*8u+0xbcc364u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee23b: je 0x5ee247
  if ((fa==fb)) goto L_005ee247;
  // 0x5ee23d: mov byte ptr [0xbcc35b], 1
  W8((uint32_t)(0xbcc35bu),0x1u);
  // 0x5ee244: or ebp, 2
  { uint32_t r=ebp|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005ee247:;
  // 0x5ee247: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ee24b: mov eax, dword ptr [ecx + eax + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax+0x8u)));
  // 0x5ee24f: cmp dword ptr [eax*8 + 0xbcc360], 0x12c
  { uint32_t a=R32((uint32_t)(eax*8u+0xbcc360u)), b=0x12cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee25a: jne 0x5ee263
  if ((fa!=fb)) goto L_005ee263;
  // 0x5ee25c: mov esi, 0x698500
  esi=(uint32_t)(0x698500u);
  // 0x5ee261: jmp 0x5ee277
  goto L_005ee277;
L_005ee263:;
  // 0x5ee263: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ee265: mov dl, byte ptr [eax*8 + 0xbcc360]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax*8u+0xbcc360u)))&0xffu);
  // 0x5ee26c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ee26d: call 0x5f31f0
  esp-=4; W32(esp,0x5ee272u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f31f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee272: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee275: mov esi, eax
  esi=(uint32_t)(eax);
L_005ee277:;
  // 0x5ee277: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5ee279: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5ee27b: call 0x5fa540
  esp-=4; W32(esp,0x5ee280u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee280: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ee282: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ee283: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ee284: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ee285: push 0x6c
  { uint32_t v=0x6cu; esp-=4; W32(esp,v); }
  // 0x5ee287: call 0x5ee710
  esp-=4; W32(esp,0x5ee28cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ee710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee28c: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee28f: call 0x5fa570
  esp-=4; W32(esp,0x5ee294u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee294: mov dword ptr [esp + 0x24], 0x2d2d2d
  W32((uint32_t)(esp+0x24u),0x2d2d2du);
  // 0x5ee29c: lea esi, [esp + 0x24]
  esi=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5ee2a0: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ee2a2:;
  // 0x5ee2a2: mov eax, dword ptr [edi + 0x71f880]
  eax=(uint32_t)(R32((uint32_t)(edi+0x71f880u)));
  // 0x5ee2a8: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ee2ac: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ee2b0: mov edx, dword ptr [edx]
  edx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5ee2b2: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ee2b4: mov ecx, dword ptr [edx + ecx*4]
  ecx=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x5ee2b7: cmp ecx, -1
  { uint32_t a=ecx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee2ba: je 0x5ee33b
  if ((fa==fb)) goto L_005ee33b;
  // 0x5ee2c0: cmp dword ptr [ecx*8 + 0xbcc360], 0x12c
  { uint32_t a=R32((uint32_t)(ecx*8u+0xbcc360u)), b=0x12cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee2cb: je 0x5ee33b
  if ((fa==fb)) goto L_005ee33b;
  // 0x5ee2cd: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5ee2d1: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee2d3: je 0x5ee2d9
  if ((fa==fb)) goto L_005ee2d9;
  // 0x5ee2d5: mov byte ptr [esi], 0x20
  W8((uint32_t)(esi),0x20u);
  // 0x5ee2d8: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005ee2d9:;
  // 0x5ee2d9: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee2dc: mov ecx, dword ptr [ecx*8 + 0xbcc360]
  ecx=(uint32_t)(R32((uint32_t)(ecx*8u+0xbcc360u)));
  // 0x5ee2e3: je 0x5ee301
  if ((fa==fb)) goto L_005ee301;
  // 0x5ee2e5: sub ecx, dword ptr [eax*8 + 0x71f860]
  { uint32_t a=ecx, b=R32((uint32_t)(eax*8u+0x71f860u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ee2ec: mov edx, dword ptr [eax*8 + 0x71f864]
  edx=(uint32_t)(R32((uint32_t)(eax*8u+0x71f864u)));
  // 0x5ee2f3: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ee2f4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ee2f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ee2f6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ee2f7: call 0x663cc0
  esp-=4; W32(esp,0x5ee2fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee2fc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee2ff: jmp 0x5ee32b
  goto L_005ee32b;
L_005ee301:;
  // 0x5ee301: cmp ecx, 6
  { uint32_t a=ecx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee304: jl 0x5ee31a
  if (((int32_t)fa<(int32_t)fb)) goto L_005ee31a;
  // 0x5ee306: add ecx, -5
  { uint32_t a=ecx, b=0xfffffffbu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ee309: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ee30a: push 0x6984f8
  { uint32_t v=0x6984f8u; esp-=4; W32(esp,v); }
  // 0x5ee30f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ee310: call 0x663cc0
  esp-=4; W32(esp,0x5ee315u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee315: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee318: jmp 0x5ee32b
  goto L_005ee32b;
L_005ee31a:;
  // 0x5ee31a: mov eax, dword ptr [ecx*4 + 0x71f848]
  eax=(uint32_t)(R32((uint32_t)(ecx*4u+0x71f848u)));
  // 0x5ee321: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee322: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ee323: call 0x663cc0
  esp-=4; W32(esp,0x5ee328u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee328: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ee32b:;
  // 0x5ee32b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ee32d: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_005ee330:;
  // 0x5ee330: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5ee332: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ee333: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ee335: jne 0x5ee330
  if ((fr!=0)) goto L_005ee330;
  // 0x5ee337: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ee339: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_005ee33b:;
  // 0x5ee33b: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ee33e: cmp edi, 0xc
  { uint32_t a=edi, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee341: jb 0x5ee2a2
  if ((fa<fb)) goto L_005ee2a2;
  // 0x5ee347: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5ee349: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5ee34b: call 0x5fa540
  esp-=4; W32(esp,0x5ee350u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee350: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ee352: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5ee356: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ee357: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ee358: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ee359: push 0x170
  { uint32_t v=0x170u; esp-=4; W32(esp,v); }
  // 0x5ee35e: call 0x5ee710
  esp-=4; W32(esp,0x5ee363u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ee710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee363: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee366: call 0x5fa570
  esp-=4; W32(esp,0x5ee36bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee36b: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ee36f: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ee373: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ee377: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ee37b: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ee37f: mov ecx, 0x18
  ecx=(uint32_t)(0x18u);
  // 0x5ee384: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ee386: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ee388: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5ee38b: add esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ee38e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ee38f: add ebx, 0x1c
  { uint32_t a=ebx, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ee392: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee394: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x5ee398: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5ee39c: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x5ee3a0: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x5ee3a4: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x5ee3a6: jl 0x5ee147
  if (((int32_t)fa<(int32_t)fb)) goto L_005ee147;
L_005ee3ac:;
  // 0x5ee3ac: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ee3af: movsx ecx, byte ptr [0xbcc358]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc358u)));
  // 0x5ee3b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ee3b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ee3b8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ee3ba: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee3bc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ee3bd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ee3be: jne 0x5ee3c5
  if ((fa!=fb)) goto L_005ee3c5;
  // 0x5ee3c0: mov eax, 1
  eax=(uint32_t)(0x1u);
L_005ee3c5:;
  // 0x5ee3c5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ee3c7: push 0x68
  { uint32_t v=0x68u; esp-=4; W32(esp,v); }
  // 0x5ee3c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee3ca: push 0x1a4
  { uint32_t v=0x1a4u; esp-=4; W32(esp,v); }
  // 0x5ee3cf: push 0x1a4
  { uint32_t v=0x1a4u; esp-=4; W32(esp,v); }
  // 0x5ee3d4: call 0x5ee760
  esp-=4; W32(esp,0x5ee3d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ee760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee3d9: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee3dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ee3e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ee3e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ee3e1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ee3e3: call 0x5f1b50
  esp-=4; W32(esp,0x5ee3e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee3e8: call 0x5f1bc0
  esp-=4; W32(esp,0x5ee3edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee3ed: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee3f0: ja 0x5ee4aa
  if ((fa>fb)) goto L_005ee4aa;
  // 0x5ee3f6: jmp dword ptr [eax*4 + 0x5ee4d0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5ee4d0u)); switch (t) { case 0x5ee3fdu: goto L_005ee3fd; case 0x5ee42au: goto L_005ee42a; case 0x5ee44du: goto L_005ee44d; case 0x5ee477u: goto L_005ee477; case 0x5ee48du: goto L_005ee48d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005ee3fd:;
  // 0x5ee3fd: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ee3ff: call 0x464480
  esp-=4; W32(esp,0x5ee404u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee404: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee407: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ee409: je 0x5ee4aa
  if ((fr==0)) goto L_005ee4aa;
  // 0x5ee40f: call 0x5ed7d0
  esp-=4; W32(esp,0x5ee414u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ed7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee414: push 0x3f19999a
  { uint32_t v=0x3f19999au; esp-=4; W32(esp,v); }
  // 0x5ee419: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5ee41b: call 0x4644d0
  esp-=4; W32(esp,0x5ee420u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee420: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ee422: call 0x5f1b70
  esp-=4; W32(esp,0x5ee427u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee427: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ee42a:;
  // 0x5ee42a: call 0x5edf40
  esp-=4; W32(esp,0x5ee42fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005edf40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee42f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ee431: je 0x5ee4aa
  if ((fr==0)) goto L_005ee4aa;
  // 0x5ee433: mov al, byte ptr [0xbcc35b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc35bu)))&0xffu);
  // 0x5ee438: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ee43a: je 0x5ee46e
  if ((fr==0)) goto L_005ee46e;
  // 0x5ee43c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ee43e: call 0x5f1b70
  esp-=4; W32(esp,0x5ee443u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee443: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee446: call 0x5ee7a0
  esp-=4; W32(esp,0x5ee44bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ee7a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee44b: jmp 0x5ee4aa
  goto L_005ee4aa;
L_005ee44d:;
  // 0x5ee44d: call 0x5ee810
  esp-=4; W32(esp,0x5ee452u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ee810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee452: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ee453: je 0x5ee464
  if (zf) goto L_005ee464;
  // 0x5ee455: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ee456: je 0x5ee46e
  if (zf) goto L_005ee46e;
  // 0x5ee458: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ee459: jne 0x5ee4aa
  if (!zf) goto L_005ee4aa;
  // 0x5ee45b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ee45d: call 0x5f1b70
  esp-=4; W32(esp,0x5ee462u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee462: jmp 0x5ee4a7
  goto L_005ee4a7;
L_005ee464:;
  // 0x5ee464: call 0x5ed8e0
  esp-=4; W32(esp,0x5ee469u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ed8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee469: call 0x5f3640
  esp-=4; W32(esp,0x5ee46eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005ee46e:;
  // 0x5ee46e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5ee470: call 0x5f1b70
  esp-=4; W32(esp,0x5ee475u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee475: jmp 0x5ee4a7
  goto L_005ee4a7;
L_005ee477:;
  // 0x5ee477: push 0x3f19999a
  { uint32_t v=0x3f19999au; esp-=4; W32(esp,v); }
  // 0x5ee47c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5ee47e: call 0x4644d0
  esp-=4; W32(esp,0x5ee483u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee483: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5ee485: call 0x5f1b70
  esp-=4; W32(esp,0x5ee48au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee48a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ee48d:;
  // 0x5ee48d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ee48f: call 0x464480
  esp-=4; W32(esp,0x5ee494u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee494: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee497: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ee499: je 0x5ee4aa
  if ((fr==0)) goto L_005ee4aa;
  // 0x5ee49b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ee49d: call 0x5f1b70
  esp-=4; W32(esp,0x5ee4a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee4a2: mov esi, 1
  esi=(uint32_t)(0x1u);
L_005ee4a7:;
  // 0x5ee4a7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ee4aa:;
  // 0x5ee4aa: call 0x5f1bc0
  esp-=4; W32(esp,0x5ee4afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee4af: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ee4b1: je 0x5ee4c7
  if ((fr==0)) goto L_005ee4c7;
  // 0x5ee4b3: call 0x5ee080
  esp-=4; W32(esp,0x5ee4b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ee080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee4b8: call 0x5f1bc0
  esp-=4; W32(esp,0x5ee4bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee4bd: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee4c0: jne 0x5ee4c7
  if ((fa!=fb)) goto L_005ee4c7;
  // 0x5ee4c2: call 0x5ee900
  esp-=4; W32(esp,0x5ee4c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ee900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005ee4c7:;
  // 0x5ee4c7: call 0x5f1b60
  esp-=4; W32(esp,0x5ee4ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee4cc: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ee4ce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ee4cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ee4f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ee4f0: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee4f3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ee4f4: mov ebx, dword ptr [esp + 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5ee4f8: test bl, 4
  { uint32_t r=(ebx&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ee4fb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ee4fc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ee4fd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ee4fe: je 0x5ee615
  if ((fr==0)) goto L_005ee615;
  // 0x5ee504: call 0x60d8d0
  esp-=4; W32(esp,0x5ee509u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ee509: fadd dword ptr [0xbcc5e0]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcc5e0u))); y1=y1+v; }
  // 0x5ee50f: fst dword ptr [0xbcc5e0]
  W32((uint32_t)(0xbcc5e0u), rt_u32f((float)y1));
  // 0x5ee515: fmul dword ptr [0x691030]
  { double v=(double)rt_f32(R32((uint32_t)(0x691030u))); y1=y1*v; }
  // 0x5ee51b: fsin 
  y1=sin(y1); c->fsw&=~FSW_C2;
  // 0x5ee51d: fmul dword ptr [0x68eb4c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb4cu))); y1=y1*v; }
  // 0x5ee523: fadd dword ptr [0x690878]
  { double v=(double)rt_f32(R32((uint32_t)(0x690878u))); y1=y1+v; }
  // 0x5ee529: call 0x662c40
  esp-=4; W32(esp,0x5ee52eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ee52e: mov ebx, dword ptr [esp + 0x44]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5ee532: mov ebp, dword ptr [esp + 0x40]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5ee536: add ebx, 0xffffff00
  { uint32_t a=ebx, b=0xffffff00u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ee53c: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5ee540: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5ee543: lea eax, [ebx + 0x200]
  eax=(uint32_t)((uint32_t)(ebx+0x200u));
  // 0x5ee549: add ebp, 0xffffff00
  { uint32_t a=ebp, b=0xffffff00u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ee54f: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5ee553: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ee557: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x5ee55a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ee55d: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x5ee561: je 0x5ee5a0
  if ((fa==fb)) goto L_005ee5a0;
  // 0x5ee563: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ee564: je 0x5ee595
  if (zf) goto L_005ee595;
  // 0x5ee566: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ee567: jne 0x5ee5a8
  if (!zf) goto L_005ee5a8;
  // 0x5ee569: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5ee56d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ee56e: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5ee572: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ee573: call 0x5f9da0
  esp-=4; W32(esp,0x5ee578u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ee578: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ee57c: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5ee57f: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5ee581: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5ee582: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ee584: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5ee586: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ee588: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ee58a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee58d: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ee58f: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5ee593: jmp 0x5ee5a8
  goto L_005ee5a8;
L_005ee595:;
  // 0x5ee595: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x5ee599: mov ebp, 0xfffff080
  ebp=(uint32_t)(0xfffff080u);
  // 0x5ee59e: jmp 0x5ee5a8
  goto L_005ee5a8;
L_005ee5a0:;
  // 0x5ee5a0: mov dword ptr [esp + 0x10], 0xf80
  W32((uint32_t)(esp+0x10u),0xf80u);
L_005ee5a8:;
  // 0x5ee5a8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ee5aa: call 0x4dc510
  esp-=4; W32(esp,0x5ee5afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ee5af: mov dx, word ptr [esp + 0x14]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x14u)))&0xffffu);
  // 0x5ee5b4: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5ee5b6: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5ee5bb: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5ee5c0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5ee5c2: or byte ptr [eax + 0x42], 0x32
  { uint32_t r=R8((uint32_t)(eax+0x42u))|0x32u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x42u),r); }
  // 0x5ee5c6: mov cl, 0x20
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x20u)&0xffu);
  // 0x5ee5c8: mov byte ptr [eax + 0x2c], cl
  W8((uint32_t)(eax+0x2cu),(ecx&0xffu));
  // 0x5ee5cb: mov byte ptr [eax + 0x2d], cl
  W8((uint32_t)(eax+0x2du),(ecx&0xffu));
  // 0x5ee5ce: mov cl, byte ptr [esp + 0x18]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x18u)))&0xffu);
  // 0x5ee5d2: mov byte ptr [eax + 0x2e], cl
  W8((uint32_t)(eax+0x2eu),(ecx&0xffu));
  // 0x5ee5d5: mov cx, word ptr [esp + 0x1c]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x1cu)))&0xffffu);
  // 0x5ee5da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee5db: mov word ptr [eax + 0x40], 2
  W16((uint32_t)(eax+0x40u),0x2u);
  // 0x5ee5e1: mov byte ptr [eax + 0x2f], 0x40
  W8((uint32_t)(eax+0x2fu),0x40u);
  // 0x5ee5e5: mov byte ptr [eax + 0x30], 0
  W8((uint32_t)(eax+0x30u),0x0u);
  // 0x5ee5e9: mov byte ptr [eax + 0x31], 1
  W8((uint32_t)(eax+0x31u),0x1u);
  // 0x5ee5ed: mov byte ptr [eax + 0x32], 0
  W8((uint32_t)(eax+0x32u),0x0u);
  // 0x5ee5f1: mov byte ptr [eax + 0x33], 1
  W8((uint32_t)(eax+0x33u),0x1u);
  // 0x5ee5f5: mov byte ptr [eax + 0x34], 0
  W8((uint32_t)(eax+0x34u),0x0u);
  // 0x5ee5f9: mov word ptr [eax + 0xc], bp
  W16((uint32_t)(eax+0xcu),(ebp&0xffffu));
  // 0x5ee5fd: mov word ptr [eax + 0xe], bx
  W16((uint32_t)(eax+0xeu),(ebx&0xffffu));
  // 0x5ee601: mov word ptr [eax + 0x10], dx
  W16((uint32_t)(eax+0x10u),(edx&0xffffu));
  // 0x5ee605: mov word ptr [eax + 0x12], cx
  W16((uint32_t)(eax+0x12u),(ecx&0xffffu));
  // 0x5ee609: call 0x4dccc0
  esp-=4; W32(esp,0x5ee60eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ee60e: mov ebx, dword ptr [esp + 0x50]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ee612: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ee615:;
  // 0x5ee615: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ee619: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ee61a: je 0x5ee626
  if (zf) goto L_005ee626;
  // 0x5ee61c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ee61d: jne 0x5ee62b
  if (!zf) goto L_005ee62b;
  // 0x5ee61f: call 0x5fa5a0
  esp-=4; W32(esp,0x5ee624u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa5a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ee624: jmp 0x5ee62b
  goto L_005ee62b;
L_005ee626:;
  // 0x5ee626: call 0x5fa5c0
  esp-=4; W32(esp,0x5ee62bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa5c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005ee62b:;
  // 0x5ee62b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ee62d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ee62f: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ee632: jne 0x5ee676
  if ((fr!=0)) goto L_005ee676;
  // 0x5ee634: mov dl, byte ptr [ebx*4 + 0x71f893]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx*4u+0x71f893u)))&0xffu);
  // 0x5ee63b: mov cl, byte ptr [ebx*4 + 0x71f891]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx*4u+0x71f891u)))&0xffu);
  // 0x5ee642: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ee644: mov al, byte ptr [ebx*4 + 0x71f892]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx*4u+0x71f892u)))&0xffu);
  // 0x5ee64b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ee64c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ee64e: mov dl, byte ptr [ebx*4 + 0x71f890]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx*4u+0x71f890u)))&0xffu);
  // 0x5ee655: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee656: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ee657: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ee658: call 0x5fa120
  esp-=4; W32(esp,0x5ee65du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ee65d: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5ee661: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ee665: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5ee669: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee66a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ee66b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ee66c: call 0x5fe450
  esp-=4; W32(esp,0x5ee671u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ee671: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee674: jmp 0x5ee6e6
  goto L_005ee6e6;
L_005ee676:;
  // 0x5ee676: mov ax, word ptr [0x71f8d2]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x71f8d2u)))&0xffffu);
  // 0x5ee67c: mov cl, ah
  ecx=(ecx&0xffffff00u)|((uint32_t)(((eax>>8)&0xffu))&0xffu);
  // 0x5ee67e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ee67f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee680: mov eax, dword ptr [0x71f8d0]
  eax=(uint32_t)(R32((uint32_t)(0x71f8d0u)));
  // 0x5ee685: mov dl, ah
  edx=(edx&0xffffff00u)|((uint32_t)(((eax>>8)&0xffu))&0xffu);
  // 0x5ee687: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ee688: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee689: call 0x5fa120
  esp-=4; W32(esp,0x5ee68eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ee68e: mov edi, dword ptr [esp + 0x54]
  edi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5ee692: mov ebp, dword ptr [esp + 0x50]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ee696: mov esi, dword ptr [esp + 0x5c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5ee69a: lea eax, [edi + 2]
  eax=(uint32_t)((uint32_t)(edi+0x2u));
  // 0x5ee69d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee69e: lea ecx, [ebp + 2]
  ecx=(uint32_t)((uint32_t)(ebp+0x2u));
  // 0x5ee6a1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ee6a2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ee6a3: call 0x5fe450
  esp-=4; W32(esp,0x5ee6a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ee6a8: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ee6aa: mov dl, byte ptr [ebx*4 + 0x71f893]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx*4u+0x71f893u)))&0xffu);
  // 0x5ee6b1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ee6b3: mov al, byte ptr [ebx*4 + 0x71f892]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx*4u+0x71f892u)))&0xffu);
  // 0x5ee6ba: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ee6bc: mov cl, byte ptr [ebx*4 + 0x71f891]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx*4u+0x71f891u)))&0xffu);
  // 0x5ee6c3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ee6c4: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ee6c6: mov dl, byte ptr [ebx*4 + 0x71f890]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx*4u+0x71f890u)))&0xffu);
  // 0x5ee6cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee6ce: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ee6cf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ee6d0: call 0x5fa120
  esp-=4; W32(esp,0x5ee6d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ee6d5: add edi, -2
  { uint32_t a=edi, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ee6d8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ee6d9: add ebp, -2
  { uint32_t a=ebp, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ee6dc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ee6dd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ee6de: call 0x5fe450
  esp-=4; W32(esp,0x5ee6e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ee6e3: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ee6e6:;
  // 0x5ee6e6: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ee6ea: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ee6eb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ee6ec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ee6ed: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ee6ee: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ee6ef: je 0x5ee6fc
  if (zf) goto L_005ee6fc;
  // 0x5ee6f1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ee6f2: jne 0x5ee704
  if (!zf) goto L_005ee704;
  // 0x5ee6f4: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee6f7: jmp 0x5fa5b0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa5b0(c); return;
L_005ee6fc:;
  // 0x5ee6fc: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee6ff: jmp 0x5fa5d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa5d0(c); return;
L_005ee704:;
  // 0x5ee704: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee707: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ee710(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ee710: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ee714: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee717: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee718: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5ee71c: push 0x698524
  { uint32_t v=0x698524u; esp-=4; W32(esp,v); }
  // 0x5ee721: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ee722: call 0x663cc0
  esp-=4; W32(esp,0x5ee727u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee727: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5ee72b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee72e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ee72f: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5ee733: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee734: call 0x5ff8a0
  esp-=4; W32(esp,0x5ee739u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee739: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5ee73d: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ee741: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee744: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee745: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5ee749: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ee74a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ee74b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee74c: call 0x5ee4f0
  esp-=4; W32(esp,0x5ee751u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ee4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee751: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee754: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ee760(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ee760: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ee764: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ee768: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee769: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ee76a: call 0x4968f0
  esp-=4; W32(esp,0x5ee76fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee76f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee770: call 0x5fa400
  esp-=4; W32(esp,0x5ee775u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee775: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ee779: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ee77d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee780: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee781: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ee785: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ee786: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee787: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ee788: call 0x5ee4f0
  esp-=4; W32(esp,0x5ee78du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ee4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee78d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee790: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ee7a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ee7a0: mov byte ptr [0xbcc5e4], 0
  W8((uint32_t)(0xbcc5e4u),0x0u);
  // 0x5ee7a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ee7b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ee7b0: call 0x601940
  esp-=4; W32(esp,0x5ee7b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee7b5: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5ee7b7: call 0x496930
  esp-=4; W32(esp,0x5ee7bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee7bc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ee7be: push 0x1c4
  { uint32_t v=0x1c4u; esp-=4; W32(esp,v); }
  // 0x5ee7c3: push 0xf4
  { uint32_t v=0xf4u; esp-=4; W32(esp,v); }
  // 0x5ee7c8: mov ecx, 0xf4
  ecx=(uint32_t)(0xf4u);
  // 0x5ee7cd: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ee7cf: push 0x1a4
  { uint32_t v=0x1a4u; esp-=4; W32(esp,v); }
  // 0x5ee7d4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ee7d5: call 0x601970
  esp-=4; W32(esp,0x5ee7dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee7da: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5ee7dc: call 0x496930
  esp-=4; W32(esp,0x5ee7e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee7e1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ee7e3: push 0x1c4
  { uint32_t v=0x1c4u; esp-=4; W32(esp,v); }
  // 0x5ee7e8: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ee7ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee7ee: push 0x1a4
  { uint32_t v=0x1a4u; esp-=4; W32(esp,v); }
  // 0x5ee7f3: push 0x10c
  { uint32_t v=0x10cu; esp-=4; W32(esp,v); }
  // 0x5ee7f8: call 0x601970
  esp-=4; W32(esp,0x5ee7fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee7fd: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee800: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ee810(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ee810: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ee811: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ee812: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ee814: call 0x5ee7b0
  esp-=4; W32(esp,0x5ee819u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ee7b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee819: call 0x601a40
  esp-=4; W32(esp,0x5ee81eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee81e: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ee820: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ee822: je 0x5ee85a
  if ((fr==0)) goto L_005ee85a;
  // 0x5ee824: call 0x600b50
  esp-=4; W32(esp,0x5ee829u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee829: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ee82b: je 0x5ee85a
  if ((fr==0)) goto L_005ee85a;
  // 0x5ee82d: movsx ecx, byte ptr [0xbcc5e4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc5e4u)));
  // 0x5ee834: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ee836: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee839: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ee83a: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x5ee83d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5ee842: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5ee844: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee845: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ee846: call 0x5e9af0
  esp-=4; W32(esp,0x5ee84bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9af0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee84b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee84e: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ee851: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x5ee854: mov byte ptr [0xbcc5e4], dl
  W8((uint32_t)(0xbcc5e4u),(edx&0xffu));
L_005ee85a:;
  // 0x5ee85a: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5ee85c: call 0x4dd4a0
  esp-=4; W32(esp,0x5ee861u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee861: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee864: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ee866: jne 0x5ee876
  if ((fr!=0)) goto L_005ee876;
  // 0x5ee868: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5ee86a: call 0x4dd4a0
  esp-=4; W32(esp,0x5ee86fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee86f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee872: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ee874: je 0x5ee896
  if ((fr==0)) goto L_005ee896;
L_005ee876:;
  // 0x5ee876: mov al, byte ptr [0xbcc5e4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc5e4u)))&0xffu);
  // 0x5ee87b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ee87d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ee87f: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x5ee882: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5ee887: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5ee889: mov byte ptr [0xbcc5e4], al
  W8((uint32_t)(0xbcc5e4u),(eax&0xffu));
  // 0x5ee88e: call 0x46cd50
  esp-=4; W32(esp,0x5ee893u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee893: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ee896:;
  // 0x5ee896: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ee898: call 0x4dd4a0
  esp-=4; W32(esp,0x5ee89du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee89d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee8a0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ee8a2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ee8a4: je 0x5ee8bf
  if ((fr==0)) goto L_005ee8bf;
  // 0x5ee8a6: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5ee8ab: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5ee8ad: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x5ee8b2: call 0x46cd50
  esp-=4; W32(esp,0x5ee8b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee8b7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee8ba: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ee8bb: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ee8bd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ee8be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ee8bf:;
  // 0x5ee8bf: call 0x4dd4a0
  esp-=4; W32(esp,0x5ee8c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee8c4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee8c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ee8c9: je 0x5ee8f1
  if ((fr==0)) goto L_005ee8f1;
  // 0x5ee8cb: mov dl, byte ptr [0xbcc5e4]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc5e4u)))&0xffu);
  // 0x5ee8d1: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ee8d3: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ee8d5: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5ee8d8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ee8da: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5ee8df: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5ee8e1: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ee8e2: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5ee8e4: call 0x46cd50
  esp-=4; W32(esp,0x5ee8e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee8e9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee8ec: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ee8ed: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ee8ef: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ee8f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ee8f1:;
  // 0x5ee8f1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5ee8f3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ee8f4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ee8f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ee900(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ee900: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ee902: push 0x7c
  { uint32_t v=0x7cu; esp-=4; W32(esp,v); }
  // 0x5ee904: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ee906: push 0x184
  { uint32_t v=0x184u; esp-=4; W32(esp,v); }
  // 0x5ee90b: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5ee910: call 0x5ee760
  esp-=4; W32(esp,0x5ee915u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ee760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee915: mov cl, byte ptr [0xbcc5e4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc5e4u)))&0xffu);
  // 0x5ee91b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ee91d: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ee91f: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x5ee922: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ee924: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5ee926: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ee927: push 0x1a4
  { uint32_t v=0x1a4u; esp-=4; W32(esp,v); }
  // 0x5ee92c: push 0xf4
  { uint32_t v=0xf4u; esp-=4; W32(esp,v); }
  // 0x5ee931: call 0x5ee760
  esp-=4; W32(esp,0x5ee936u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ee760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee936: mov dl, byte ptr [0xbcc5e4]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc5e4u)))&0xffu);
  // 0x5ee93c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ee93e: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ee940: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5ee943: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ee945: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5ee947: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ee948: push 0x1a4
  { uint32_t v=0x1a4u; esp-=4; W32(esp,v); }
  // 0x5ee94d: push 0x10c
  { uint32_t v=0x10cu; esp-=4; W32(esp,v); }
  // 0x5ee952: call 0x5ee760
  esp-=4; W32(esp,0x5ee957u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ee760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ee957: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ee95a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005eeb10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eeb10: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5eeb14: cmp eax, 0x31545844
  { uint32_t a=eax, b=0x31545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eeb19: jg 0x5eec05
  if (((int32_t)fa>(int32_t)fb)) goto L_005eec05;
  // 0x5eeb1f: je 0x5eebff
  if ((fa==fb)) goto L_005eebff;
  // 0x5eeb25: add eax, -0x14
  { uint32_t a=eax, b=0xffffffecu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eeb28: cmp eax, 0x3c
  { uint32_t a=eax, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eeb2b: ja 0x5eec49
  if ((fa>fb)) goto L_005eec49;
  // 0x5eeb31: movzx eax, byte ptr [eax + 0x5eece0]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5eece0u)));
  // 0x5eeb38: jmp dword ptr [eax*4 + 0x5eec5c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5eec5cu)); switch (t) { case 0x5eeb3fu: goto L_005eeb3f; case 0x5eeb45u: goto L_005eeb45; case 0x5eeb4bu: goto L_005eeb4b; case 0x5eeb51u: goto L_005eeb51; case 0x5eeb57u: goto L_005eeb57; case 0x5eeb5du: goto L_005eeb5d; case 0x5eeb63u: goto L_005eeb63; case 0x5eeb69u: goto L_005eeb69; case 0x5eeb6fu: goto L_005eeb6f; case 0x5eeb75u: goto L_005eeb75; case 0x5eeb7bu: goto L_005eeb7b; case 0x5eeb81u: goto L_005eeb81; case 0x5eeb87u: goto L_005eeb87; case 0x5eeb8du: goto L_005eeb8d; case 0x5eeb93u: goto L_005eeb93; case 0x5eeb99u: goto L_005eeb99; case 0x5eeb9fu: goto L_005eeb9f; case 0x5eeba5u: goto L_005eeba5; case 0x5eebabu: goto L_005eebab; case 0x5eebb1u: goto L_005eebb1; case 0x5eebb7u: goto L_005eebb7; case 0x5eebbdu: goto L_005eebbd; case 0x5eebc3u: goto L_005eebc3; case 0x5eebc9u: goto L_005eebc9; case 0x5eebcfu: goto L_005eebcf; case 0x5eebd5u: goto L_005eebd5; case 0x5eebdbu: goto L_005eebdb; case 0x5eebe1u: goto L_005eebe1; case 0x5eebe7u: goto L_005eebe7; case 0x5eebedu: goto L_005eebed; case 0x5eebf3u: goto L_005eebf3; case 0x5eebf9u: goto L_005eebf9; case 0x5eec49u: goto L_005eec49; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005eeb3f:;
  // 0x5eeb3f: mov eax, 0x6987b8
  eax=(uint32_t)(0x6987b8u);
  // 0x5eeb44: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eeb45:;
  // 0x5eeb45: mov eax, 0x6987a8
  eax=(uint32_t)(0x6987a8u);
  // 0x5eeb4a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eeb4b:;
  // 0x5eeb4b: mov eax, 0x698798
  eax=(uint32_t)(0x698798u);
  // 0x5eeb50: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eeb51:;
  // 0x5eeb51: mov eax, 0x698788
  eax=(uint32_t)(0x698788u);
  // 0x5eeb56: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eeb57:;
  // 0x5eeb57: mov eax, 0x698778
  eax=(uint32_t)(0x698778u);
  // 0x5eeb5c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eeb5d:;
  // 0x5eeb5d: mov eax, 0x698768
  eax=(uint32_t)(0x698768u);
  // 0x5eeb62: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eeb63:;
  // 0x5eeb63: mov eax, 0x698758
  eax=(uint32_t)(0x698758u);
  // 0x5eeb68: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eeb69:;
  // 0x5eeb69: mov eax, 0x698748
  eax=(uint32_t)(0x698748u);
  // 0x5eeb6e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eeb6f:;
  // 0x5eeb6f: mov eax, 0x69873c
  eax=(uint32_t)(0x69873cu);
  // 0x5eeb74: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eeb75:;
  // 0x5eeb75: mov eax, 0x69872c
  eax=(uint32_t)(0x69872cu);
  // 0x5eeb7a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eeb7b:;
  // 0x5eeb7b: mov eax, 0x69871c
  eax=(uint32_t)(0x69871cu);
  // 0x5eeb80: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eeb81:;
  // 0x5eeb81: mov eax, 0x698708
  eax=(uint32_t)(0x698708u);
  // 0x5eeb86: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eeb87:;
  // 0x5eeb87: mov eax, 0x6986f8
  eax=(uint32_t)(0x6986f8u);
  // 0x5eeb8c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eeb8d:;
  // 0x5eeb8d: mov eax, 0x6986e4
  eax=(uint32_t)(0x6986e4u);
  // 0x5eeb92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eeb93:;
  // 0x5eeb93: mov eax, 0x6986d8
  eax=(uint32_t)(0x6986d8u);
  // 0x5eeb98: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eeb99:;
  // 0x5eeb99: mov eax, 0x6986cc
  eax=(uint32_t)(0x6986ccu);
  // 0x5eeb9e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eeb9f:;
  // 0x5eeb9f: mov eax, 0x6986c0
  eax=(uint32_t)(0x6986c0u);
  // 0x5eeba4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eeba5:;
  // 0x5eeba5: mov eax, 0x6986b4
  eax=(uint32_t)(0x6986b4u);
  // 0x5eebaa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eebab:;
  // 0x5eebab: mov eax, 0x6986a8
  eax=(uint32_t)(0x6986a8u);
  // 0x5eebb0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eebb1:;
  // 0x5eebb1: mov eax, 0x698698
  eax=(uint32_t)(0x698698u);
  // 0x5eebb6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eebb7:;
  // 0x5eebb7: mov eax, 0x698688
  eax=(uint32_t)(0x698688u);
  // 0x5eebbc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eebbd:;
  // 0x5eebbd: mov eax, 0x698678
  eax=(uint32_t)(0x698678u);
  // 0x5eebc2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eebc3:;
  // 0x5eebc3: mov eax, 0x698668
  eax=(uint32_t)(0x698668u);
  // 0x5eebc8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eebc9:;
  // 0x5eebc9: mov eax, 0x698654
  eax=(uint32_t)(0x698654u);
  // 0x5eebce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eebcf:;
  // 0x5eebcf: mov eax, 0x698640
  eax=(uint32_t)(0x698640u);
  // 0x5eebd4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eebd5:;
  // 0x5eebd5: mov eax, 0x69862c
  eax=(uint32_t)(0x69862cu);
  // 0x5eebda: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eebdb:;
  // 0x5eebdb: mov eax, 0x698620
  eax=(uint32_t)(0x698620u);
  // 0x5eebe0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eebe1:;
  // 0x5eebe1: mov eax, 0x698610
  eax=(uint32_t)(0x698610u);
  // 0x5eebe6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eebe7:;
  // 0x5eebe7: mov eax, 0x698600
  eax=(uint32_t)(0x698600u);
  // 0x5eebec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eebed:;
  // 0x5eebed: mov eax, 0x6985f4
  eax=(uint32_t)(0x6985f4u);
  // 0x5eebf2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eebf3:;
  // 0x5eebf3: mov eax, 0x6985e4
  eax=(uint32_t)(0x6985e4u);
  // 0x5eebf8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eebf9:;
  // 0x5eebf9: mov eax, 0x6985d4
  eax=(uint32_t)(0x6985d4u);
  // 0x5eebfe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eebff:;
  // 0x5eebff: mov eax, 0x6985c8
  eax=(uint32_t)(0x6985c8u);
  // 0x5eec04: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eec05:;
  // 0x5eec05: cmp eax, 0x34545844
  { uint32_t a=eax, b=0x34545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eec0a: jg 0x5eec3b
  if (((int32_t)fa>(int32_t)fb)) goto L_005eec3b;
  // 0x5eec0c: je 0x5eec35
  if ((fa==fb)) goto L_005eec35;
  // 0x5eec0e: cmp eax, 0x32545844
  { uint32_t a=eax, b=0x32545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eec13: je 0x5eec2f
  if ((fa==fb)) goto L_005eec2f;
  // 0x5eec15: cmp eax, 0x32595559
  { uint32_t a=eax, b=0x32595559u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eec1a: je 0x5eec29
  if ((fa==fb)) goto L_005eec29;
  // 0x5eec1c: cmp eax, 0x33545844
  { uint32_t a=eax, b=0x33545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eec21: jne 0x5eec49
  if ((fa!=fb)) goto L_005eec49;
  // 0x5eec23: mov eax, 0x6985bc
  eax=(uint32_t)(0x6985bcu);
  // 0x5eec28: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eec29:;
  // 0x5eec29: mov eax, 0x6985b0
  eax=(uint32_t)(0x6985b0u);
  // 0x5eec2e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eec2f:;
  // 0x5eec2f: mov eax, 0x6985a4
  eax=(uint32_t)(0x6985a4u);
  // 0x5eec34: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eec35:;
  // 0x5eec35: mov eax, 0x698598
  eax=(uint32_t)(0x698598u);
  // 0x5eec3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eec3b:;
  // 0x5eec3b: cmp eax, 0x35545844
  { uint32_t a=eax, b=0x35545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eec40: je 0x5eec55
  if ((fa==fb)) goto L_005eec55;
  // 0x5eec42: cmp eax, 0x59565955
  { uint32_t a=eax, b=0x59565955u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eec47: je 0x5eec4f
  if ((fa==fb)) goto L_005eec4f;
L_005eec49:;
  // 0x5eec49: mov eax, 0x698588
  eax=(uint32_t)(0x698588u);
  // 0x5eec4e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eec4f:;
  // 0x5eec4f: mov eax, 0x69857c
  eax=(uint32_t)(0x69857cu);
  // 0x5eec54: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eec55:;
  // 0x5eec55: mov eax, 0x698570
  eax=(uint32_t)(0x698570u);
  // 0x5eec5a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005eed50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eed50: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eed53: lea eax, [esp + 3]
  eax=(uint32_t)((uint32_t)(esp+0x3u));
  // 0x5eed57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eed58: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5eed5c: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5eed60: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eed61: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5eed65: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5eed66: push 0x6987d4
  { uint32_t v=0x6987d4u; esp-=4; W32(esp,v); }
  // 0x5eed6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eed6c: call 0x6628a3
  esp-=4; W32(esp,0x5eed71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006628a3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eed71: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eed74: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eed77: je 0x5eed82
  if ((fa==fb)) goto L_005eed82;
  // 0x5eed79: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5eed7e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eed81: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eed82:;
  // 0x5eed82: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5eed86: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5eed8a: mov dword ptr [0xbcc5e8], ecx
  W32((uint32_t)(0xbcc5e8u),ecx);
  // 0x5eed90: mov dword ptr [0xbcc5ec], edx
  W32((uint32_t)(0xbcc5ecu),edx);
  // 0x5eed96: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eed98: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eed9b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005eeda0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eeda0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eeda3: lea eax, [esp + 3]
  eax=(uint32_t)((uint32_t)(esp+0x3u));
  // 0x5eeda7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eeda8: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5eedac: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5eedb0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eedb1: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5eedb5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5eedb6: push 0x6987d4
  { uint32_t v=0x6987d4u; esp-=4; W32(esp,v); }
  // 0x5eedbb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eedbc: call 0x6628a3
  esp-=4; W32(esp,0x5eedc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006628a3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eedc1: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eedc4: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eedc7: je 0x5eedd2
  if ((fa==fb)) goto L_005eedd2;
  // 0x5eedc9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5eedce: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eedd1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eedd2:;
  // 0x5eedd2: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5eedd6: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5eedda: mov dword ptr [0xbcc5f0], ecx
  W32((uint32_t)(0xbcc5f0u),ecx);
  // 0x5eede0: mov dword ptr [0xbcc5f4], edx
  W32((uint32_t)(0xbcc5f4u),edx);
  // 0x5eede6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eede8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eedeb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005eedf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eedf0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eedf1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eedf2: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5eedf6: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x5eedf8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eedf9: call 0x664610
  esp-=4; W32(esp,0x5eedfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eedfe: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eee01: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eee03: je 0x5eee08
  if ((fr==0)) goto L_005eee08;
  // 0x5eee05: mov byte ptr [eax], 0
  W8((uint32_t)(eax),0x0u);
L_005eee08:;
  // 0x5eee08: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x5eee0a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eee0b: call 0x664610
  esp-=4; W32(esp,0x5eee10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eee10: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eee13: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eee15: je 0x5eee1a
  if ((fr==0)) goto L_005eee1a;
  // 0x5eee17: mov byte ptr [eax], 0
  W8((uint32_t)(eax),0x0u);
L_005eee1a:;
  // 0x5eee1a: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5eee1c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eee1d: call 0x664610
  esp-=4; W32(esp,0x5eee22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eee22: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eee25: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eee27: je 0x5eee2c
  if ((fr==0)) goto L_005eee2c;
  // 0x5eee29: mov byte ptr [eax], 0
  W8((uint32_t)(eax),0x0u);
L_005eee2c:;
  // 0x5eee2c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5eee2e: mov edi, edi
  edi=(uint32_t)(edi);
L_005eee30:;
  // 0x5eee30: mov eax, dword ptr [esi*8 + 0x71f8d8]
  eax=(uint32_t)(R32((uint32_t)(esi*8u+0x71f8d8u)));
  // 0x5eee37: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eee38: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eee39: call 0x6753c8
  esp-=4; W32(esp,0x5eee3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eee3e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eee41: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eee43: je 0x5eee53
  if ((fr==0)) goto L_005eee53;
  // 0x5eee45: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5eee46: cmp esi, 0x27
  { uint32_t a=esi, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eee49: jb 0x5eee30
  if ((fa<fb)) goto L_005eee30;
  // 0x5eee4b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5eee4c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5eee51: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eee52: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eee53:;
  // 0x5eee53: mov esi, dword ptr [esi*8 + 0x71f8dc]
  esi=(uint32_t)(R32((uint32_t)(esi*8u+0x71f8dcu)));
  // 0x5eee5a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eee5c: jne 0x5eee66
  if ((fr!=0)) goto L_005eee66;
  // 0x5eee5e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5eee5f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5eee64: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eee65: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eee66:;
  // 0x5eee66: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5eee67: mov dword ptr [0xbcc5f8], esi
  W32((uint32_t)(0xbcc5f8u),esi);
  // 0x5eee6d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eee6f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eee70: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005eee80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eee80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eee81: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5eee85: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x5eee87: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eee88: call 0x664610
  esp-=4; W32(esp,0x5eee8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eee8d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eee90: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eee92: je 0x5eee97
  if ((fr==0)) goto L_005eee97;
  // 0x5eee94: mov byte ptr [eax], 0
  W8((uint32_t)(eax),0x0u);
L_005eee97:;
  // 0x5eee97: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x5eee99: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eee9a: call 0x664610
  esp-=4; W32(esp,0x5eee9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eee9f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eeea2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eeea4: je 0x5eeea9
  if ((fr==0)) goto L_005eeea9;
  // 0x5eeea6: mov byte ptr [eax], 0
  W8((uint32_t)(eax),0x0u);
L_005eeea9:;
  // 0x5eeea9: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5eeeab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eeeac: call 0x664610
  esp-=4; W32(esp,0x5eeeb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eeeb1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eeeb4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eeeb6: je 0x5eeebb
  if ((fr==0)) goto L_005eeebb;
  // 0x5eeeb8: mov byte ptr [eax], 0
  W8((uint32_t)(eax),0x0u);
L_005eeebb:;
  // 0x5eeebb: push 0x6987ec
  { uint32_t v=0x6987ecu; esp-=4; W32(esp,v); }
  // 0x5eeec0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eeec1: call 0x6753c8
  esp-=4; W32(esp,0x5eeec6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eeec6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eeec9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eeecb: jne 0x5eeed4
  if ((fr!=0)) goto L_005eeed4;
  // 0x5eeecd: mov byte ptr [0xbcc5fc], al
  W8((uint32_t)(0xbcc5fcu),(eax&0xffu));
  // 0x5eeed2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eeed3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eeed4:;
  // 0x5eeed4: push 0x6987e0
  { uint32_t v=0x6987e0u; esp-=4; W32(esp,v); }
  // 0x5eeed9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eeeda: call 0x6753c8
  esp-=4; W32(esp,0x5eeedfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eeedf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eeee2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eeee4: jne 0x5eeeef
  if ((fr!=0)) goto L_005eeeef;
  // 0x5eeee6: mov byte ptr [0xbcc5fc], 1
  W8((uint32_t)(0xbcc5fcu),0x1u);
  // 0x5eeeed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eeeee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eeeef:;
  // 0x5eeeef: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5eeef4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eeef5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005eef00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eef00: mov al, byte ptr [0xbcc5fc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc5fcu)))&0xffu);
  // 0x5eef05: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eef07: je 0x5eef10
  if ((fr==0)) goto L_005eef10;
  // 0x5eef09: call 0x4023d0
  esp-=4; W32(esp,0x5eef0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004023d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eef0e: jmp 0x5eef15
  goto L_005eef15;
L_005eef10:;
  // 0x5eef10: call 0x4023e0
  esp-=4; W32(esp,0x5eef15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004023e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005eef15:;
  // 0x5eef15: mov eax, dword ptr [0xbcc5ec]
  eax=(uint32_t)(R32((uint32_t)(0xbcc5ecu)));
  // 0x5eef1a: mov ecx, dword ptr [0xbcc5e8]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc5e8u)));
  // 0x5eef20: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eef21: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eef22: call 0x416ae0
  esp-=4; W32(esp,0x5eef27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eef27: mov edx, dword ptr [0xbcc5f4]
  edx=(uint32_t)(R32((uint32_t)(0xbcc5f4u)));
  // 0x5eef2d: mov eax, dword ptr [0xbcc5f0]
  eax=(uint32_t)(R32((uint32_t)(0xbcc5f0u)));
  // 0x5eef32: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5eef33: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eef34: call 0x402e00
  esp-=4; W32(esp,0x5eef39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eef39: mov eax, dword ptr [0xbcc5f8]
  eax=(uint32_t)(R32((uint32_t)(0xbcc5f8u)));
  // 0x5eef3e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eef41: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eef43: je 0x5eef8a
  if ((fr==0)) goto L_005eef8a;
  // 0x5eef45: call 0x417f40
  esp-=4; W32(esp,0x5eef4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eef4a: mov ecx, dword ptr [0xbcc5f8]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc5f8u)));
  // 0x5eef50: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eef51: call 0x419010
  esp-=4; W32(esp,0x5eef56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eef56: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5eef58: call 0x419010
  esp-=4; W32(esp,0x5eef5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eef5d: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5eef5f: call 0x419010
  esp-=4; W32(esp,0x5eef64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eef64: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x5eef66: call 0x419010
  esp-=4; W32(esp,0x5eef6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eef6b: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5eef6d: call 0x419010
  esp-=4; W32(esp,0x5eef72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eef72: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x5eef74: call 0x419010
  esp-=4; W32(esp,0x5eef79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eef79: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5eef7b: call 0x419010
  esp-=4; W32(esp,0x5eef80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eef80: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x5eef82: call 0x419010
  esp-=4; W32(esp,0x5eef87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eef87: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005eef8a:;
  // 0x5eef8a: jmp 0x402400
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402400(c); return;
}

void F_005ef050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ef050: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5ef054: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5ef058: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ef059: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ef05a: call 0x6753c8
  esp-=4; W32(esp,0x5ef05fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ef05f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ef061: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef064: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ef066: setl dl
  edx=(edx&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x5ef069: mov al, dl
  eax=(eax&0xffffff00u)|((uint32_t)((edx&0xffu))&0xffu);
  // 0x5ef06b: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ef100(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ef100: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5ef104: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5ef107: mov dl, byte ptr [ecx + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x11u)))&0xffu);
  // 0x5ef10a: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef10c: jne 0x5ef11c
  if ((fr!=0)) goto L_005ef11c;
  // 0x5ef10e: mov edi, edi
  edi=(uint32_t)(edi);
L_005ef110:;
  // 0x5ef110: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5ef112: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5ef115: mov dl, byte ptr [ecx + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x11u)))&0xffu);
  // 0x5ef118: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef11a: je 0x5ef110
  if ((fr==0)) goto L_005ef110;
L_005ef11c:;
  // 0x5ef11c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ef120(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ef120: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5ef124: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ef126: mov dl, byte ptr [ecx + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x11u)))&0xffu);
  // 0x5ef129: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef12b: jne 0x5ef13b
  if ((fr!=0)) goto L_005ef13b;
  // 0x5ef12d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005ef130:;
  // 0x5ef130: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5ef132: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ef134: mov dl, byte ptr [ecx + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x11u)))&0xffu);
  // 0x5ef137: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef139: je 0x5ef130
  if ((fr==0)) goto L_005ef130;
L_005ef13b:;
  // 0x5ef13b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ef200(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ef200: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5ef204: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ef205: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ef206: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5ef208: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5ef20a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ef20b: lea edi, [esi + 0x11]
  edi=(uint32_t)((uint32_t)(esi+0x11u));
  // 0x5ef20e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ef20f: call 0x6644d0
  esp-=4; W32(esp,0x5ef214u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ef214: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5ef216: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef219: mov byte ptr [esi + 0x21], 0
  W8((uint32_t)(esi+0x21u),0x0u);
  // 0x5ef21d: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_005ef220:;
  // 0x5ef220: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5ef222: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ef223: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef225: jne 0x5ef220
  if ((fr!=0)) goto L_005ef220;
  // 0x5ef227: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ef229: lea esi, [eax + esi + 0x10]
  esi=(uint32_t)((uint32_t)(eax+esi+0x10u));
  // 0x5ef22d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005ef230:;
  // 0x5ef230: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x5ef232: cmp al, 0xa
  { uint32_t a=(eax&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ef234: je 0x5ef246
  if ((fa==fb)) goto L_005ef246;
  // 0x5ef236: movsx ecx, al
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5ef239: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ef23a: call 0x6641ac
  esp-=4; W32(esp,0x5ef23fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ef23f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef242: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ef244: je 0x5ef24d
  if ((fr==0)) goto L_005ef24d;
L_005ef246:;
  // 0x5ef246: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ef248: ja 0x5ef24d
  if ((fa>fb)) goto L_005ef24d;
  // 0x5ef24a: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ef24b: jmp 0x5ef230
  goto L_005ef230;
L_005ef24d:;
  // 0x5ef24d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ef24e: mov byte ptr [esi + 1], 0
  W8((uint32_t)(esi+0x1u),0x0u);
  // 0x5ef252: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ef253: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ef280(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ef280: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5ef284: sub esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef28a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ef28b: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5ef28d: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5ef28f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ef290: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ef291: call 0x6644d0
  esp-=4; W32(esp,0x5ef296u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ef296: mov ecx, dword ptr [esp + 0x98]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x5ef29d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ef29e: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5ef2a2: push 0x68e4b0
  { uint32_t v=0x68e4b0u; esp-=4; W32(esp,v); }
  // 0x5ef2a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ef2a8: mov byte ptr [esi + 0x10], 0
  W8((uint32_t)(esi+0x10u),0x0u);
  // 0x5ef2ac: call 0x663cc0
  esp-=4; W32(esp,0x5ef2b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ef2b1: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5ef2b3: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5ef2b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ef2b8: lea ecx, [esi + 0x11]
  ecx=(uint32_t)((uint32_t)(esi+0x11u));
  // 0x5ef2bb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ef2bc: call 0x6644d0
  esp-=4; W32(esp,0x5ef2c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ef2c1: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef2c4: mov byte ptr [esi + 0x21], 0
  W8((uint32_t)(esi+0x21u),0x0u);
  // 0x5ef2c8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ef2ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ef2cb: add esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef2d1: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ef2e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ef2e0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5ef2e4: sub esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef2ea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ef2eb: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5ef2ed: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5ef2ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ef2f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ef2f1: call 0x6644d0
  esp-=4; W32(esp,0x5ef2f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ef2f6: fld dword ptr [esp + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x98u))));
  // 0x5ef2fd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef300: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5ef303: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5ef307: push 0x69856c
  { uint32_t v=0x69856cu; esp-=4; W32(esp,v); }
  // 0x5ef30c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ef30d: mov byte ptr [esi + 0x10], 0
  W8((uint32_t)(esi+0x10u),0x0u);
  // 0x5ef311: call 0x663cc0
  esp-=4; W32(esp,0x5ef316u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ef316: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5ef318: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5ef31c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ef31d: lea eax, [esi + 0x11]
  eax=(uint32_t)((uint32_t)(esi+0x11u));
  // 0x5ef320: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ef321: call 0x6644d0
  esp-=4; W32(esp,0x5ef326u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ef326: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef329: mov byte ptr [esi + 0x21], 0
  W8((uint32_t)(esi+0x21u),0x0u);
  // 0x5ef32d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ef32f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ef330: add esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef336: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ef35a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ef35a: mov byte ptr [esi + 0x10], 0
  W8((uint32_t)(esi+0x10u),0x0u);
  // 0x5ef35e: call 0x5ef200
  esp-=4; W32(esp,0x5ef363u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ef363: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ef365: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ef366: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ef3e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ef3e0: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5ef3e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ef3e4: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5ef3e7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ef3e8: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5ef3ea: mov al, byte ptr [esi + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11u)))&0xffu);
  // 0x5ef3ed: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef3ef: jne 0x5ef41a
  if ((fr!=0)) goto L_005ef41a;
  // 0x5ef3f1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ef3f2: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_005ef3f6:;
  // 0x5ef3f6: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ef3f8: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5ef3fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ef3fc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ef3fd: call 0x6753c8
  esp-=4; W32(esp,0x5ef402u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ef402: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef405: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ef407: jge 0x5ef40e
  if ((!((fr>>31)&1u))) goto L_005ef40e;
  // 0x5ef409: mov esi, dword ptr [esi + 8]
  esi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5ef40c: jmp 0x5ef412
  goto L_005ef412;
L_005ef40e:;
  // 0x5ef40e: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5ef410: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
L_005ef412:;
  // 0x5ef412: mov al, byte ptr [esi + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11u)))&0xffu);
  // 0x5ef415: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef417: je 0x5ef3f6
  if ((fr==0)) goto L_005ef3f6;
  // 0x5ef419: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005ef41a:;
  // 0x5ef41a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5ef41c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ef41d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ef41e: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ef430(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ef430: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5ef434: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5ef437: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ef438: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ef439: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ef43b: mov dword ptr [edx + 8], esi
  W32((uint32_t)(edx+0x8u),esi);
  // 0x5ef43e: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ef440: mov bl, byte ptr [esi + 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11u)))&0xffu);
  // 0x5ef443: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef445: jne 0x5ef44a
  if ((fr!=0)) goto L_005ef44a;
  // 0x5ef447: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
L_005ef44a:;
  // 0x5ef44a: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5ef44d: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x5ef450: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5ef453: cmp edx, dword ptr [ecx + 4]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ef456: jne 0x5ef465
  if ((fa!=fb)) goto L_005ef465;
  // 0x5ef458: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ef45b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ef45c: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5ef45e: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5ef461: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ef462: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ef465:;
  // 0x5ef465: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5ef468: cmp edx, dword ptr [ecx]
  { uint32_t a=edx, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ef46a: jne 0x5ef478
  if ((fa!=fb)) goto L_005ef478;
  // 0x5ef46c: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5ef46e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ef46f: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5ef471: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5ef474: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ef475: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ef478:;
  // 0x5ef478: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x5ef47b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ef47c: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5ef47e: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5ef481: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ef482: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ef490(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ef490: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5ef494: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5ef496: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ef497: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ef498: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5ef49b: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x5ef49d: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5ef4a0: mov bl, byte ptr [esi + 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11u)))&0xffu);
  // 0x5ef4a3: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef4a5: jne 0x5ef4aa
  if ((fr!=0)) goto L_005ef4aa;
  // 0x5ef4a7: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
L_005ef4aa:;
  // 0x5ef4aa: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5ef4ad: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x5ef4b0: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5ef4b3: cmp edx, dword ptr [ecx + 4]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ef4b6: jne 0x5ef4c6
  if ((fa!=fb)) goto L_005ef4c6;
  // 0x5ef4b8: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ef4bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ef4bc: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5ef4bf: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5ef4c2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ef4c3: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ef4c6:;
  // 0x5ef4c6: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5ef4c9: cmp edx, dword ptr [ecx + 8]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ef4cc: jne 0x5ef4dc
  if ((fa!=fb)) goto L_005ef4dc;
  // 0x5ef4ce: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x5ef4d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ef4d2: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5ef4d5: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5ef4d8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ef4d9: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ef4dc:;
  // 0x5ef4dc: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5ef4de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ef4df: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5ef4e2: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5ef4e5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ef4e6: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ef510(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ef510: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5ef512: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x5ef515: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef517: je 0x5ef51f
  if ((fr==0)) goto L_005ef51f;
  // 0x5ef519: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5ef51c: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5ef51e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ef51f:;
  // 0x5ef51f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ef521: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ef522: mov bl, byte ptr [edx + 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x11u)))&0xffu);
  // 0x5ef525: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef527: jne 0x5ef543
  if ((fr!=0)) goto L_005ef543;
  // 0x5ef529: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5ef52c: mov bl, byte ptr [eax + 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x5ef52f: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef531: jne 0x5ef53f
  if ((fr!=0)) goto L_005ef53f;
L_005ef533:;
  // 0x5ef533: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5ef535: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5ef538: mov bl, byte ptr [eax + 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x5ef53b: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef53d: je 0x5ef533
  if ((fr==0)) goto L_005ef533;
L_005ef53f:;
  // 0x5ef53f: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ef541: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ef542: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ef543:;
  // 0x5ef543: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5ef546: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x5ef549: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef54b: jne 0x5ef56b
  if ((fr!=0)) goto L_005ef56b;
  // 0x5ef54d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005ef550:;
  // 0x5ef550: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5ef552: cmp edx, dword ptr [eax]
  { uint32_t a=edx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ef554: jne 0x5ef562
  if ((fa!=fb)) goto L_005ef562;
  // 0x5ef556: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5ef558: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5ef55b: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x5ef55e: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef560: je 0x5ef550
  if ((fr==0)) goto L_005ef550;
L_005ef562:;
  // 0x5ef562: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x5ef565: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef567: jne 0x5ef56b
  if ((fr!=0)) goto L_005ef56b;
  // 0x5ef569: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_005ef56b:;
  // 0x5ef56b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ef56c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ef570(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ef570: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5ef572: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x5ef575: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef577: jne 0x5ef5c6
  if ((fr!=0)) goto L_005ef5c6;
  // 0x5ef579: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5ef57c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ef57d: mov bl, byte ptr [edx + 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x11u)))&0xffu);
  // 0x5ef580: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef582: jne 0x5ef59f
  if ((fr!=0)) goto L_005ef59f;
  // 0x5ef584: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5ef586: mov bl, byte ptr [eax + 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x5ef589: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef58b: jne 0x5ef59b
  if ((fr!=0)) goto L_005ef59b;
  // 0x5ef58d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005ef590:;
  // 0x5ef590: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5ef592: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5ef594: mov bl, byte ptr [eax + 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x5ef597: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef599: je 0x5ef590
  if ((fr==0)) goto L_005ef590;
L_005ef59b:;
  // 0x5ef59b: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ef59d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ef59e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ef59f:;
  // 0x5ef59f: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5ef5a2: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x5ef5a5: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef5a7: jne 0x5ef5c3
  if ((fr!=0)) goto L_005ef5c3;
  // 0x5ef5a9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005ef5b0:;
  // 0x5ef5b0: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5ef5b2: cmp edx, dword ptr [eax + 8]
  { uint32_t a=edx, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ef5b5: jne 0x5ef5c3
  if ((fa!=fb)) goto L_005ef5c3;
  // 0x5ef5b7: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5ef5b9: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5ef5bc: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x5ef5bf: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef5c1: je 0x5ef5b0
  if ((fr==0)) goto L_005ef5b0;
L_005ef5c3:;
  // 0x5ef5c3: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5ef5c5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005ef5c6:;
  // 0x5ef5c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ef780(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ef780: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ef781: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ef782: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ef783: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ef787: mov al, byte ptr [edi + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x11u)))&0xffu);
  // 0x5ef78a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef78c: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x5ef78e: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5ef790: jne 0x5ef7b1
  if ((fr!=0)) goto L_005ef7b1;
L_005ef792:;
  // 0x5ef792: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5ef795: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ef796: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5ef798: call 0x5ef780
  esp-=4; W32(esp,0x5ef79du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ef79d: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ef79f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ef7a0: call 0x66205d
  esp-=4; W32(esp,0x5ef7a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ef7a5: mov al, byte ptr [esi + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11u)))&0xffu);
  // 0x5ef7a8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef7ab: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ef7ad: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5ef7af: je 0x5ef792
  if ((fr==0)) goto L_005ef792;
L_005ef7b1:;
  // 0x5ef7b1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ef7b2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ef7b3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ef7b4: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ef7c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ef7c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ef7c1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5ef7c3: call 0x5ef570
  esp-=4; W32(esp,0x5ef7c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ef7c8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ef7ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ef7cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ef7d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ef7d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ef7d1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5ef7d3: call 0x5ef510
  esp-=4; W32(esp,0x5ef7d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ef7d8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ef7da: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ef7db: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ef7e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ef7e0: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5ef7e2: call 0x662062
  esp-=4; W32(esp,0x5ef7e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ef7e7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef7ea: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ef7ec: je 0x5ef816
  if ((fr==0)) goto L_005ef816;
  // 0x5ef7ee: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5ef7f2: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5ef7f6: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5ef7f8: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5ef7fc: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5ef7ff: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ef803: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5ef806: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5ef808: mov dl, byte ptr [esp + 0x14]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x14u)))&0xffu);
  // 0x5ef80c: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5ef80f: mov byte ptr [eax + 0x10], dl
  W8((uint32_t)(eax+0x10u),(edx&0xffu));
  // 0x5ef812: mov byte ptr [eax + 0x11], 0
  W8((uint32_t)(eax+0x11u),0x0u);
L_005ef816:;
  // 0x5ef816: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ef850(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ef850: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ef851: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5ef853: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ef856: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5ef859: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ef85a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5ef85c: call 0x5ef780
  esp-=4; W32(esp,0x5ef861u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ef861: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ef864: mov dword ptr [eax + 4], eax
  W32((uint32_t)(eax+0x4u),eax);
  // 0x5ef867: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ef86a: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x5ef871: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
  // 0x5ef873: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ef876: mov dword ptr [esi + 8], esi
  W32((uint32_t)(esi+0x8u),esi);
  // 0x5ef879: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ef87a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ef910(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ef910: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5ef912: call 0x662062
  esp-=4; W32(esp,0x5ef917u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ef917: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef91a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ef91c: je 0x5ef924
  if ((fr==0)) goto L_005ef924;
  // 0x5ef91e: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
L_005ef924:;
  // 0x5ef924: lea ecx, [eax + 4]
  ecx=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x5ef927: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ef929: je 0x5ef931
  if ((fr==0)) goto L_005ef931;
  // 0x5ef92b: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
L_005ef931:;
  // 0x5ef931: lea ecx, [eax + 8]
  ecx=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x5ef934: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ef936: je 0x5ef93e
  if ((fr==0)) goto L_005ef93e;
  // 0x5ef938: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
L_005ef93e:;
  // 0x5ef93e: mov byte ptr [eax + 0x10], 1
  W8((uint32_t)(eax+0x10u),0x1u);
  // 0x5ef942: mov byte ptr [eax + 0x11], 0
  W8((uint32_t)(eax+0x11u),0x0u);
  // 0x5ef946: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ef950(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ef950: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef953: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5ef957: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5ef959: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ef95a: lea ecx, [esp + 0x12]
  ecx=(uint32_t)((uint32_t)(esp+0x12u));
  // 0x5ef95e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ef95f: call 0x6644d0
  esp-=4; W32(esp,0x5ef964u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ef964: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef967: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5ef96b: lea edx, [esp + 0xa]
  edx=(uint32_t)((uint32_t)(esp+0xau));
  // 0x5ef96f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ef970: mov ecx, 0xbcc600
  ecx=(uint32_t)(0xbcc600u);
  // 0x5ef975: mov byte ptr [esp + 0x1e], 0
  W8((uint32_t)(esp+0x1eu),0x0u);
  // 0x5ef97a: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5ef97e: call 0x5ef3e0
  esp-=4; W32(esp,0x5ef983u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ef983: cmp eax, dword ptr [0xbcc604]
  { uint32_t a=eax, b=R32((uint32_t)(0xbcc604u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ef989: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x5ef98d: je 0x5ef9aa
  if ((fa==fb)) goto L_005ef9aa;
  // 0x5ef98f: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5ef992: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ef993: lea ecx, [esp + 0xe]
  ecx=(uint32_t)((uint32_t)(esp+0xeu));
  // 0x5ef997: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ef998: call 0x6753c8
  esp-=4; W32(esp,0x5ef99du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ef99d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef9a0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ef9a2: jl 0x5ef9aa
  if ((((fr>>31)&1u))) goto L_005ef9aa;
  // 0x5ef9a4: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5ef9a8: jmp 0x5ef9b8
  goto L_005ef9b8;
L_005ef9aa:;
  // 0x5ef9aa: mov edx, dword ptr [0xbcc604]
  edx=(uint32_t)(R32((uint32_t)(0xbcc604u)));
  // 0x5ef9b0: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5ef9b4: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
L_005ef9b8:;
  // 0x5ef9b8: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ef9ba: cmp eax, dword ptr [0xbcc604]
  { uint32_t a=eax, b=R32((uint32_t)(0xbcc604u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ef9c0: jne 0x5ef9c8
  if ((fa!=fb)) goto L_005ef9c8;
  // 0x5ef9c2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ef9c4: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef9c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ef9c8:;
  // 0x5ef9c8: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5ef9cb: add eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ef9ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ef9cf: call 0x6643e8
  esp-=4; W32(esp,0x5ef9d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006643e8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ef9d4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef9d7: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef9da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ef9e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ef9e0: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef9e3: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5ef9e7: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5ef9e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ef9ea: lea ecx, [esp + 0x12]
  ecx=(uint32_t)((uint32_t)(esp+0x12u));
  // 0x5ef9ee: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ef9ef: call 0x6644d0
  esp-=4; W32(esp,0x5ef9f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ef9f4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ef9f7: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5ef9fb: lea edx, [esp + 0xa]
  edx=(uint32_t)((uint32_t)(esp+0xau));
  // 0x5ef9ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5efa00: mov ecx, 0xbcc600
  ecx=(uint32_t)(0xbcc600u);
  // 0x5efa05: mov byte ptr [esp + 0x1e], 0
  W8((uint32_t)(esp+0x1eu),0x0u);
  // 0x5efa0a: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5efa0e: call 0x5ef3e0
  esp-=4; W32(esp,0x5efa13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ef3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5efa13: cmp eax, dword ptr [0xbcc604]
  { uint32_t a=eax, b=R32((uint32_t)(0xbcc604u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efa19: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x5efa1d: je 0x5efa3a
  if ((fa==fb)) goto L_005efa3a;
  // 0x5efa1f: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5efa22: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5efa23: lea ecx, [esp + 0xe]
  ecx=(uint32_t)((uint32_t)(esp+0xeu));
  // 0x5efa27: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5efa28: call 0x6753c8
  esp-=4; W32(esp,0x5efa2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5efa2d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5efa30: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5efa32: jl 0x5efa3a
  if ((((fr>>31)&1u))) goto L_005efa3a;
  // 0x5efa34: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5efa38: jmp 0x5efa48
  goto L_005efa48;
L_005efa3a:;
  // 0x5efa3a: mov edx, dword ptr [0xbcc604]
  edx=(uint32_t)(R32((uint32_t)(0xbcc604u)));
  // 0x5efa40: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5efa44: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
L_005efa48:;
  // 0x5efa48: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5efa4a: cmp eax, dword ptr [0xbcc604]
  { uint32_t a=eax, b=R32((uint32_t)(0xbcc604u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efa50: jne 0x5efa5c
  if ((fa!=fb)) goto L_005efa5c;
  // 0x5efa52: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5efa58: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5efa5b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_005efa5c:;
  // 0x5efa5c: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5efa5f: add eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5efa62: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5efa63: call 0x664494
  esp-=4; W32(esp,0x5efa68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00664494(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5efa68: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5efa6b: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5efa6e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005efa70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5efa70: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5efa73: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5efa77: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5efa79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5efa7a: lea ecx, [esp + 0x12]
  ecx=(uint32_t)((uint32_t)(esp+0x12u));
  // 0x5efa7e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5efa7f: call 0x6644d0
  esp-=4; W32(esp,0x5efa84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5efa84: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5efa87: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5efa8b: lea edx, [esp + 0xa]
  edx=(uint32_t)((uint32_t)(esp+0xau));
  // 0x5efa8f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5efa90: mov ecx, 0xbcc600
  ecx=(uint32_t)(0xbcc600u);
  // 0x5efa95: mov byte ptr [esp + 0x1e], 0
  W8((uint32_t)(esp+0x1eu),0x0u);
  // 0x5efa9a: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5efa9e: call 0x5ef3e0
  esp-=4; W32(esp,0x5efaa3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5efaa3: cmp eax, dword ptr [0xbcc604]
  { uint32_t a=eax, b=R32((uint32_t)(0xbcc604u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efaa9: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x5efaad: je 0x5efaca
  if ((fa==fb)) goto L_005efaca;
  // 0x5efaaf: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5efab2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5efab3: lea ecx, [esp + 0xe]
  ecx=(uint32_t)((uint32_t)(esp+0xeu));
  // 0x5efab7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5efab8: call 0x6753c8
  esp-=4; W32(esp,0x5efabdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5efabd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5efac0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5efac2: jl 0x5efaca
  if ((((fr>>31)&1u))) goto L_005efaca;
  // 0x5efac4: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5efac8: jmp 0x5efad8
  goto L_005efad8;
L_005efaca:;
  // 0x5efaca: mov edx, dword ptr [0xbcc604]
  edx=(uint32_t)(R32((uint32_t)(0xbcc604u)));
  // 0x5efad0: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5efad4: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
L_005efad8:;
  // 0x5efad8: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5efada: cmp eax, dword ptr [0xbcc604]
  { uint32_t a=eax, b=R32((uint32_t)(0xbcc604u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efae0: jne 0x5efae8
  if ((fa!=fb)) goto L_005efae8;
  // 0x5efae2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5efae4: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5efae7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005efae8:;
  // 0x5efae8: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5efaeb: add eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5efaee: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5efaf1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005efb00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5efb00: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5efb01: mov ecx, dword ptr [0xbcc604]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc604u)));
  // 0x5efb07: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5efb09: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efb0b: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x5efb0f: je 0x5efb3c
  if ((fa==fb)) goto L_005efb3c;
L_005efb11:;
  // 0x5efb11: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5efb14: lea ecx, [eax + 0x11]
  ecx=(uint32_t)((uint32_t)(eax+0x11u));
  // 0x5efb17: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5efb18: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5efb19: push 0x6987f4
  { uint32_t v=0x6987f4u; esp-=4; W32(esp,v); }
  // 0x5efb1e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5efb1f: call 0x6646ce
  esp-=4; W32(esp,0x5efb24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006646ce(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5efb24: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5efb27: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x5efb2b: call 0x5ef570
  esp-=4; W32(esp,0x5efb30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5efb30: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x5efb34: cmp eax, dword ptr [0xbcc604]
  { uint32_t a=eax, b=R32((uint32_t)(0xbcc604u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efb3a: jne 0x5efb11
  if ((fa!=fb)) goto L_005efb11;
L_005efb3c:;
  // 0x5efb3c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5efb3d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005efb40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5efb40: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5efb41: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5efb42: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5efb43: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5efb45: jmp 0x5efb50
  goto L_005efb50;
L_005efb50:;
  // 0x5efb50: mov eax, dword ptr [edi + 0x71fa10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x71fa10u)));
  // 0x5efb56: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5efb57: call 0x5efa70
  esp-=4; W32(esp,0x5efb5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005efa70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5efb5c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5efb5f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5efb61: je 0x5efb96
  if ((fr==0)) goto L_005efb96;
  // 0x5efb63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5efb64: call 0x66573b
  esp-=4; W32(esp,0x5efb69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066573b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5efb69: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5efb6b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5efb6e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5efb70: je 0x5efb96
  if ((fr==0)) goto L_005efb96;
  // 0x5efb72: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5efb73: call dword ptr [edi + 0x71fa14]
  { uint32_t t=R32((uint32_t)(edi+0x71fa14u)); esp-=4; W32(esp,0x5efb79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5efb79: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5efb7a: mov bl, al
  ebx=(ebx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x5efb7c: call 0x662832
  esp-=4; W32(esp,0x5efb81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5efb81: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5efb84: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5efb86: jne 0x5efb96
  if ((fr!=0)) goto L_005efb96;
  // 0x5efb88: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5efb8b: cmp edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efb8e: jb 0x5efb50
  if ((fa<fb)) goto L_005efb50;
  // 0x5efb90: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5efb91: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5efb92: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5efb94: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5efb95: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005efb96:;
  // 0x5efb96: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5efb97: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5efb98: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5efb9d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5efb9e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005efba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5efba0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5efba1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5efba3: call 0x5ef910
  esp-=4; W32(esp,0x5efba8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5efba8: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5efbab: mov byte ptr [eax + 0x11], 1
  W8((uint32_t)(eax+0x11u),0x1u);
  // 0x5efbaf: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5efbb2: mov dword ptr [eax + 4], eax
  W32((uint32_t)(eax+0x4u),eax);
  // 0x5efbb5: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5efbb8: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
  // 0x5efbba: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5efbbd: mov dword ptr [eax + 8], eax
  W32((uint32_t)(eax+0x8u),eax);
  // 0x5efbc0: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x5efbc7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5efbc8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005efc10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5efc10: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5efc12: push 0x689248
  { uint32_t v=0x689248u; esp-=4; W32(esp,v); }
  // 0x5efc17: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x5efc1d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5efc1e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x5efc25: sub esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5efc28: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5efc29: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5efc2a: mov edi, dword ptr [esp + 0x68]
  edi=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5efc2e: mov al, byte ptr [edi + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x11u)))&0xffu);
  // 0x5efc31: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5efc33: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x5efc37: je 0x5efc95
  if ((fr==0)) goto L_005efc95;
  // 0x5efc39: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5efc3b: mov eax, 0x68e9bc
  eax=(uint32_t)(0x68e9bcu);
  // 0x5efc40: mov dword ptr [esp + 0x28], 0xf
  W32((uint32_t)(esp+0x28u),0xfu);
  // 0x5efc48: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x5efc4c: mov byte ptr [esp + 0x14], 0
  W8((uint32_t)(esp+0x14u),0x0u);
  // 0x5efc51: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_005efc54:;
  // 0x5efc54: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5efc56: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5efc57: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5efc59: jne 0x5efc54
  if ((fr!=0)) goto L_005efc54;
  // 0x5efc5b: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5efc5d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5efc5e: push 0x68e9bc
  { uint32_t v=0x68e9bcu; esp-=4; W32(esp,v); }
  // 0x5efc63: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5efc67: call 0x401a70
  esp-=4; W32(esp,0x5efc6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5efc6c: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5efc70: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5efc71: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5efc75: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x5efc79: call 0x401b70
  esp-=4; W32(esp,0x5efc7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5efc7e: push 0x6ad944
  { uint32_t v=0x6ad944u; esp-=4; W32(esp,v); }
  // 0x5efc83: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5efc87: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5efc88: mov dword ptr [esp + 0x34], 0x6aa270
  W32((uint32_t)(esp+0x34u),0x6aa270u);
  // 0x5efc90: call 0x662070
  esp-=4; W32(esp,0x5efc95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005efc95:;
  // 0x5efc95: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5efc96: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x5efc98: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5efc99: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5efc9d: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x5efca1: call 0x5ef570
  esp-=4; W32(esp,0x5efca6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5efca6: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5efca8: mov al, byte ptr [ebp + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x11u)))&0xffu);
  // 0x5efcab: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5efcad: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x5efcb0: jne 0x5efcc4
  if ((fr!=0)) goto L_005efcc4;
  // 0x5efcb2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5efcb4: mov cl, byte ptr [edx + 0x11]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x11u)))&0xffu);
  // 0x5efcb7: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5efcb9: jne 0x5efcc6
  if ((fr!=0)) goto L_005efcc6;
  // 0x5efcbb: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x5efcbf: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5efcc1: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_005efcc4:;
  // 0x5efcc4: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
L_005efcc6:;
  // 0x5efcc6: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efcc8: jne 0x5efd38
  if ((fa!=fb)) goto L_005efd38;
  // 0x5efcca: mov al, byte ptr [ebp + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x11u)))&0xffu);
  // 0x5efccd: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5efccf: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5efcd2: jne 0x5efcd7
  if ((fr!=0)) goto L_005efcd7;
  // 0x5efcd4: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
L_005efcd7:;
  // 0x5efcd7: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5efcdb: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5efcde: cmp dword ptr [eax + 4], ebx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efce1: jne 0x5efce8
  if ((fa!=fb)) goto L_005efce8;
  // 0x5efce3: mov dword ptr [eax + 4], ebp
  W32((uint32_t)(eax+0x4u),ebp);
  // 0x5efce6: jmp 0x5efcf3
  goto L_005efcf3;
L_005efce8:;
  // 0x5efce8: cmp dword ptr [esi], ebx
  { uint32_t a=R32((uint32_t)(esi)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efcea: jne 0x5efcf0
  if ((fa!=fb)) goto L_005efcf0;
  // 0x5efcec: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x5efcee: jmp 0x5efcf3
  goto L_005efcf3;
L_005efcf0:;
  // 0x5efcf0: mov dword ptr [esi + 8], ebp
  W32((uint32_t)(esi+0x8u),ebp);
L_005efcf3:;
  // 0x5efcf3: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5efcf6: cmp dword ptr [edi], ebx
  { uint32_t a=R32((uint32_t)(edi)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efcf8: jne 0x5efd14
  if ((fa!=fb)) goto L_005efd14;
  // 0x5efcfa: mov al, byte ptr [ebp + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x11u)))&0xffu);
  // 0x5efcfd: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5efcff: je 0x5efd05
  if ((fr==0)) goto L_005efd05;
  // 0x5efd01: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5efd03: jmp 0x5efd12
  goto L_005efd12;
L_005efd05:;
  // 0x5efd05: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5efd06: call 0x5ef120
  esp-=4; W32(esp,0x5efd0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5efd0b: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5efd0f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005efd12:;
  // 0x5efd12: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
L_005efd14:;
  // 0x5efd14: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5efd17: cmp dword ptr [edi + 8], ebx
  { uint32_t a=R32((uint32_t)(edi+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efd1a: jne 0x5efd95
  if ((fa!=fb)) goto L_005efd95;
  // 0x5efd1c: mov al, byte ptr [ebp + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x11u)))&0xffu);
  // 0x5efd1f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5efd21: je 0x5efd2a
  if ((fr==0)) goto L_005efd2a;
  // 0x5efd23: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5efd25: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x5efd28: jmp 0x5efd95
  goto L_005efd95;
L_005efd2a:;
  // 0x5efd2a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5efd2b: call 0x5ef100
  esp-=4; W32(esp,0x5efd30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5efd30: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5efd33: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x5efd36: jmp 0x5efd95
  goto L_005efd95;
L_005efd38:;
  // 0x5efd38: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5efd3a: mov dword ptr [ecx + 4], edi
  W32((uint32_t)(ecx+0x4u),edi);
  // 0x5efd3d: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5efd3f: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x5efd41: cmp edi, dword ptr [ebx + 8]
  { uint32_t a=edi, b=R32((uint32_t)(ebx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efd44: jne 0x5efd4a
  if ((fa!=fb)) goto L_005efd4a;
  // 0x5efd46: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5efd48: jmp 0x5efd64
  goto L_005efd64;
L_005efd4a:;
  // 0x5efd4a: mov cl, byte ptr [ebp + 0x11]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x11u)))&0xffu);
  // 0x5efd4d: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5efd4f: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5efd52: jne 0x5efd57
  if ((fr!=0)) goto L_005efd57;
  // 0x5efd54: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
L_005efd57:;
  // 0x5efd57: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x5efd59: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5efd5c: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5efd5e: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5efd61: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
L_005efd64:;
  // 0x5efd64: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5efd68: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5efd6b: cmp dword ptr [eax + 4], ebx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efd6e: jne 0x5efd75
  if ((fa!=fb)) goto L_005efd75;
  // 0x5efd70: mov dword ptr [eax + 4], edi
  W32((uint32_t)(eax+0x4u),edi);
  // 0x5efd73: jmp 0x5efd83
  goto L_005efd83;
L_005efd75:;
  // 0x5efd75: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5efd78: cmp dword ptr [eax], ebx
  { uint32_t a=R32((uint32_t)(eax)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efd7a: jne 0x5efd80
  if ((fa!=fb)) goto L_005efd80;
  // 0x5efd7c: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x5efd7e: jmp 0x5efd83
  goto L_005efd83;
L_005efd80:;
  // 0x5efd80: mov dword ptr [eax + 8], edi
  W32((uint32_t)(eax+0x8u),edi);
L_005efd83:;
  // 0x5efd83: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5efd86: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5efd89: mov dl, byte ptr [ebx + 0x10]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x10u)))&0xffu);
  // 0x5efd8c: mov al, byte ptr [edi + 0x10]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x10u)))&0xffu);
  // 0x5efd8f: mov byte ptr [edi + 0x10], dl
  W8((uint32_t)(edi+0x10u),(edx&0xffu));
  // 0x5efd92: mov byte ptr [ebx + 0x10], al
  W8((uint32_t)(ebx+0x10u),(eax&0xffu));
L_005efd95:;
  // 0x5efd95: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5efd99: mov cl, byte ptr [eax + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x10u)))&0xffu);
  // 0x5efd9c: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5efda0: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x5efda2: cmp cl, bl
  { uint32_t a=(ecx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efda4: jne 0x5efea7
  if ((fa!=fb)) goto L_005efea7;
  // 0x5efdaa: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5efdad: cmp ebp, dword ptr [ecx + 4]
  { uint32_t a=ebp, b=R32((uint32_t)(ecx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efdb0: je 0x5efea4
  if ((fa==fb)) goto L_005efea4;
L_005efdb6:;
  // 0x5efdb6: cmp byte ptr [ebp + 0x10], bl
  { uint32_t a=R8((uint32_t)(ebp+0x10u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efdb9: jne 0x5efea4
  if ((fa!=fb)) goto L_005efea4;
  // 0x5efdbf: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5efdc1: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efdc3: jne 0x5efe2c
  if ((fa!=fb)) goto L_005efe2c;
  // 0x5efdc5: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5efdc8: mov cl, byte ptr [eax + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x10u)))&0xffu);
  // 0x5efdcb: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5efdcd: jne 0x5efde1
  if ((fr!=0)) goto L_005efde1;
  // 0x5efdcf: mov byte ptr [eax + 0x10], bl
  W8((uint32_t)(eax+0x10u),(ebx&0xffu));
  // 0x5efdd2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5efdd3: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5efdd5: mov byte ptr [esi + 0x10], 0
  W8((uint32_t)(esi+0x10u),0x0u);
  // 0x5efdd9: call 0x5ef430
  esp-=4; W32(esp,0x5efddeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5efdde: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
L_005efde1:;
  // 0x5efde1: mov cl, byte ptr [eax + 0x11]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x5efde4: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5efde6: jne 0x5efe5e
  if ((fr!=0)) goto L_005efe5e;
  // 0x5efde8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5efdea: cmp byte ptr [edx + 0x10], bl
  { uint32_t a=R8((uint32_t)(edx+0x10u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efded: jne 0x5efdf7
  if ((fa!=fb)) goto L_005efdf7;
  // 0x5efdef: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5efdf2: cmp byte ptr [ecx + 0x10], bl
  { uint32_t a=R8((uint32_t)(ecx+0x10u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efdf5: je 0x5efe5a
  if ((fa==fb)) goto L_005efe5a;
L_005efdf7:;
  // 0x5efdf7: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5efdfa: cmp byte ptr [ecx + 0x10], bl
  { uint32_t a=R8((uint32_t)(ecx+0x10u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efdfd: jne 0x5efe13
  if ((fa!=fb)) goto L_005efe13;
  // 0x5efdff: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5efe01: mov byte ptr [edx + 0x10], bl
  W8((uint32_t)(edx+0x10u),(ebx&0xffu));
  // 0x5efe04: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5efe05: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5efe07: mov byte ptr [eax + 0x10], 0
  W8((uint32_t)(eax+0x10u),0x0u);
  // 0x5efe0b: call 0x5ef490
  esp-=4; W32(esp,0x5efe10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5efe10: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
L_005efe13:;
  // 0x5efe13: mov cl, byte ptr [esi + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x10u)))&0xffu);
  // 0x5efe16: mov byte ptr [eax + 0x10], cl
  W8((uint32_t)(eax+0x10u),(ecx&0xffu));
  // 0x5efe19: mov byte ptr [esi + 0x10], bl
  W8((uint32_t)(esi+0x10u),(ebx&0xffu));
  // 0x5efe1c: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5efe1f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5efe20: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5efe22: mov byte ptr [edx + 0x10], bl
  W8((uint32_t)(edx+0x10u),(ebx&0xffu));
  // 0x5efe25: call 0x5ef430
  esp-=4; W32(esp,0x5efe2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5efe2a: jmp 0x5efea4
  goto L_005efea4;
L_005efe2c:;
  // 0x5efe2c: mov cl, byte ptr [eax + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x10u)))&0xffu);
  // 0x5efe2f: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5efe31: jne 0x5efe44
  if ((fr!=0)) goto L_005efe44;
  // 0x5efe33: mov byte ptr [eax + 0x10], bl
  W8((uint32_t)(eax+0x10u),(ebx&0xffu));
  // 0x5efe36: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5efe37: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5efe39: mov byte ptr [esi + 0x10], 0
  W8((uint32_t)(esi+0x10u),0x0u);
  // 0x5efe3d: call 0x5ef490
  esp-=4; W32(esp,0x5efe42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5efe42: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
L_005efe44:;
  // 0x5efe44: mov cl, byte ptr [eax + 0x11]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x5efe47: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5efe49: jne 0x5efe5e
  if ((fr!=0)) goto L_005efe5e;
  // 0x5efe4b: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5efe4e: cmp byte ptr [edx + 0x10], bl
  { uint32_t a=R8((uint32_t)(edx+0x10u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efe51: jne 0x5efe73
  if ((fa!=fb)) goto L_005efe73;
  // 0x5efe53: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5efe55: cmp byte ptr [ecx + 0x10], bl
  { uint32_t a=R8((uint32_t)(ecx+0x10u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efe58: jne 0x5efe73
  if ((fa!=fb)) goto L_005efe73;
L_005efe5a:;
  // 0x5efe5a: mov byte ptr [eax + 0x10], 0
  W8((uint32_t)(eax+0x10u),0x0u);
L_005efe5e:;
  // 0x5efe5e: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5efe61: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5efe64: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x5efe66: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efe68: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5efe6b: jne 0x5efdb6
  if ((fa!=fb)) goto L_005efdb6;
  // 0x5efe71: jmp 0x5efea4
  goto L_005efea4;
L_005efe73:;
  // 0x5efe73: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5efe75: cmp byte ptr [ecx + 0x10], bl
  { uint32_t a=R8((uint32_t)(ecx+0x10u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5efe78: jne 0x5efe8e
  if ((fa!=fb)) goto L_005efe8e;
  // 0x5efe7a: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5efe7d: mov byte ptr [edx + 0x10], bl
  W8((uint32_t)(edx+0x10u),(ebx&0xffu));
  // 0x5efe80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5efe81: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5efe83: mov byte ptr [eax + 0x10], 0
  W8((uint32_t)(eax+0x10u),0x0u);
  // 0x5efe87: call 0x5ef430
  esp-=4; W32(esp,0x5efe8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5efe8c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
L_005efe8e:;
  // 0x5efe8e: mov cl, byte ptr [esi + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x10u)))&0xffu);
  // 0x5efe91: mov byte ptr [eax + 0x10], cl
  W8((uint32_t)(eax+0x10u),(ecx&0xffu));
  // 0x5efe94: mov byte ptr [esi + 0x10], bl
  W8((uint32_t)(esi+0x10u),(ebx&0xffu));
  // 0x5efe97: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5efe99: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5efe9a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5efe9c: mov byte ptr [edx + 0x10], bl
  W8((uint32_t)(edx+0x10u),(ebx&0xffu));
  // 0x5efe9f: call 0x5ef490
  esp-=4; W32(esp,0x5efea4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005efea4:;
  // 0x5efea4: mov byte ptr [ebp + 0x10], bl
  W8((uint32_t)(ebp+0x10u),(ebx&0xffu));
L_005efea7:;
  // 0x5efea7: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5efeab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5efeac: call 0x66205d
  esp-=4; W32(esp,0x5efeb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5efeb1: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5efeb4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5efeb7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5efeb9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5efeba: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5efebb: jbe 0x5efec1
  if ((fr==0)) goto L_005efec1;
  // 0x5efebd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5efebe: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
L_005efec1:;
  // 0x5efec1: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5efec5: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5efec9: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5efecb: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5efecf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5efed0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5efed1: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x5efed8: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5efedb: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005efee0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5efee0: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x5efee6: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5efee8: push 0x689268
  { uint32_t v=0x689268u; esp-=4; W32(esp,v); }
  // 0x5efeed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5efeee: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x5efef5: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5efef8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5efef9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5efefa: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x5efefc: cmp dword ptr [edi + 8], 0x3ffffffe
  { uint32_t a=R32((uint32_t)(edi+0x8u)), b=0x3ffffffeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eff03: jb 0x5eff61
  if ((fa<fb)) goto L_005eff61;
  // 0x5eff05: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5eff07: mov eax, 0x68e994
  eax=(uint32_t)(0x68e994u);
  // 0x5eff0c: mov dword ptr [esp + 0x20], 0xf
  W32((uint32_t)(esp+0x20u),0xfu);
  // 0x5eff14: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x5eff18: mov byte ptr [esp + 0xc], 0
  W8((uint32_t)(esp+0xcu),0x0u);
  // 0x5eff1d: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_005eff20:;
  // 0x5eff20: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5eff22: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eff23: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eff25: jne 0x5eff20
  if ((fr!=0)) goto L_005eff20;
  // 0x5eff27: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eff29: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eff2a: push 0x68e994
  { uint32_t v=0x68e994u; esp-=4; W32(esp,v); }
  // 0x5eff2f: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5eff33: call 0x401a70
  esp-=4; W32(esp,0x5eff38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eff38: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5eff3c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eff3d: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5eff41: mov dword ptr [esp + 0x58], esi
  W32((uint32_t)(esp+0x58u),esi);
  // 0x5eff45: call 0x401b70
  esp-=4; W32(esp,0x5eff4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eff4a: push 0x6acaac
  { uint32_t v=0x6acaacu; esp-=4; W32(esp,v); }
  // 0x5eff4f: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5eff53: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eff54: mov dword ptr [esp + 0x2c], 0x6aa264
  W32((uint32_t)(esp+0x2cu),0x6aa264u);
  // 0x5eff5c: call 0x662070
  esp-=4; W32(esp,0x5eff61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005eff61:;
  // 0x5eff61: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5eff65: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5eff68: mov esi, dword ptr [esp + 0x64]
  esi=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5eff6c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5eff6d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5eff6f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5eff70: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eff71: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eff72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eff73: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5eff75: call 0x5ef7e0
  esp-=4; W32(esp,0x5eff7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef7e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eff7a: mov ebx, dword ptr [edi + 8]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5eff7d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5eff7f: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5eff82: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5eff83: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eff85: mov dword ptr [esp + 0x6c], ecx
  W32((uint32_t)(esp+0x6cu),ecx);
  // 0x5eff89: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x5eff8c: jne 0x5eff9e
  if ((fa!=fb)) goto L_005eff9e;
  // 0x5eff8e: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x5eff91: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5eff94: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5eff96: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5eff99: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x5eff9c: jmp 0x5effc1
  goto L_005effc1;
L_005eff9e:;
  // 0x5eff9e: mov al, byte ptr [esp + 0x64]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x64u)))&0xffu);
  // 0x5effa2: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5effa4: je 0x5effb3
  if ((fr==0)) goto L_005effb3;
  // 0x5effa6: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x5effa8: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5effab: cmp esi, dword ptr [eax]
  { uint32_t a=esi, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5effad: jne 0x5effc1
  if ((fa!=fb)) goto L_005effc1;
  // 0x5effaf: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5effb1: jmp 0x5effc1
  goto L_005effc1;
L_005effb3:;
  // 0x5effb3: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x5effb6: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5effb9: cmp esi, dword ptr [eax + 8]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5effbc: jne 0x5effc1
  if ((fa!=fb)) goto L_005effc1;
  // 0x5effbe: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
L_005effc1:;
  // 0x5effc1: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5effc4: cmp byte ptr [edx + 0x10], 0
  { uint32_t a=R8((uint32_t)(edx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5effc8: lea eax, [ecx + 4]
  eax=(uint32_t)((uint32_t)(ecx+0x4u));
  // 0x5effcb: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5effcd: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x5effcf: jne 0x5f008e
  if ((fa!=fb)) goto L_005f008e;
  // 0x5effd5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_005effd6:;
  // 0x5effd6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5effd8: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5effdb: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5effde: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5effe0: jne 0x5f0030
  if ((fa!=fb)) goto L_005f0030;
  // 0x5effe2: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5effe5: cmp byte ptr [edx + 0x10], 0
  { uint32_t a=R8((uint32_t)(edx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5effe9: jne 0x5f0001
  if ((fa!=fb)) goto L_005f0001;
  // 0x5effeb: mov byte ptr [ecx + 0x10], bl
  W8((uint32_t)(ecx+0x10u),(ebx&0xffu));
  // 0x5effee: mov byte ptr [edx + 0x10], bl
  W8((uint32_t)(edx+0x10u),(ebx&0xffu));
  // 0x5efff1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5efff3: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5efff6: mov byte ptr [edx + 0x10], 0
  W8((uint32_t)(edx+0x10u),0x0u);
  // 0x5efffa: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5efffc: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5effff: jmp 0x5f0078
  goto L_005f0078;
L_005f0001:;
  // 0x5f0001: cmp esi, dword ptr [ecx + 8]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f0004: jne 0x5f0010
  if ((fa!=fb)) goto L_005f0010;
  // 0x5f0006: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5f0008: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f0009: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5f000b: call 0x5ef430
  esp-=4; W32(esp,0x5f0010u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005f0010:;
  // 0x5f0010: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f0013: mov byte ptr [ecx + 0x10], bl
  W8((uint32_t)(ecx+0x10u),(ebx&0xffu));
  // 0x5f0016: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f0019: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5f001c: mov byte ptr [eax + 0x10], 0
  W8((uint32_t)(eax+0x10u),0x0u);
  // 0x5f0020: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f0023: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5f0026: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f0027: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5f0029: call 0x5ef490
  esp-=4; W32(esp,0x5f002eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f002e: jmp 0x5f0078
  goto L_005f0078;
L_005f0030:;
  // 0x5f0030: cmp byte ptr [edx + 0x10], 0
  { uint32_t a=R8((uint32_t)(edx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f0034: jne 0x5f004c
  if ((fa!=fb)) goto L_005f004c;
  // 0x5f0036: mov byte ptr [ecx + 0x10], bl
  W8((uint32_t)(ecx+0x10u),(ebx&0xffu));
  // 0x5f0039: mov byte ptr [edx + 0x10], bl
  W8((uint32_t)(edx+0x10u),(ebx&0xffu));
  // 0x5f003c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f003e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5f0041: mov byte ptr [edx + 0x10], 0
  W8((uint32_t)(edx+0x10u),0x0u);
  // 0x5f0045: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f0047: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5f004a: jmp 0x5f0078
  goto L_005f0078;
L_005f004c:;
  // 0x5f004c: cmp esi, dword ptr [ecx]
  { uint32_t a=esi, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f004e: jne 0x5f005a
  if ((fa!=fb)) goto L_005f005a;
  // 0x5f0050: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5f0052: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f0053: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5f0055: call 0x5ef490
  esp-=4; W32(esp,0x5f005au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005f005a:;
  // 0x5f005a: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f005d: mov byte ptr [ecx + 0x10], bl
  W8((uint32_t)(ecx+0x10u),(ebx&0xffu));
  // 0x5f0060: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f0063: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5f0066: mov byte ptr [eax + 0x10], 0
  W8((uint32_t)(eax+0x10u),0x0u);
  // 0x5f006a: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f006d: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5f0070: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f0071: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5f0073: call 0x5ef430
  esp-=4; W32(esp,0x5f0078u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005f0078:;
  // 0x5f0078: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f007b: mov dl, byte ptr [ecx + 0x10]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x10u)))&0xffu);
  // 0x5f007e: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f0080: lea eax, [esi + 4]
  eax=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x5f0083: je 0x5effd6
  if ((fr==0)) goto L_005effd6;
  // 0x5f0089: mov ecx, dword ptr [esp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x5f008d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_005f008e:;
  // 0x5f008e: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f0091: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5f0094: mov byte ptr [eax + 0x10], bl
  W8((uint32_t)(eax+0x10u),(ebx&0xffu));
  // 0x5f0097: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5f009b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f009c: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5f009e: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5f00a2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f00a3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f00a4: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x5f00ab: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f00ae: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f005e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_005f005e;
L_005effd6:;
  // 0x5effd6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5effd8: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5effdb: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5effde: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5effe0: jne 0x5f0030
  if ((fa!=fb)) goto L_005f0030;
  // 0x5effe2: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5effe5: cmp byte ptr [edx + 0x10], 0
  { uint32_t a=R8((uint32_t)(edx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5effe9: jne 0x5f0001
  if ((fa!=fb)) goto L_005f0001;
  // 0x5effeb: mov byte ptr [ecx + 0x10], bl
  W8((uint32_t)(ecx+0x10u),(ebx&0xffu));
  // 0x5effee: mov byte ptr [edx + 0x10], bl
  W8((uint32_t)(edx+0x10u),(ebx&0xffu));
  // 0x5efff1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5efff3: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5efff6: mov byte ptr [edx + 0x10], 0
  W8((uint32_t)(edx+0x10u),0x0u);
  // 0x5efffa: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5efffc: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5effff: jmp 0x5f0078
  goto L_005f0078;
L_005f0001:;
  // 0x5f0001: cmp esi, dword ptr [ecx + 8]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f0004: jne 0x5f0010
  if ((fa!=fb)) goto L_005f0010;
  // 0x5f0006: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5f0008: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f0009: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5f000b: call 0x5ef430
  esp-=4; W32(esp,0x5f0010u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005f0010:;
  // 0x5f0010: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f0013: mov byte ptr [ecx + 0x10], bl
  W8((uint32_t)(ecx+0x10u),(ebx&0xffu));
  // 0x5f0016: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f0019: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5f001c: mov byte ptr [eax + 0x10], 0
  W8((uint32_t)(eax+0x10u),0x0u);
  // 0x5f0020: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f0023: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5f0026: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f0027: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5f0029: call 0x5ef490
  esp-=4; W32(esp,0x5f002eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f002e: jmp 0x5f0078
  goto L_005f0078;
L_005f0030:;
  // 0x5f0030: cmp byte ptr [edx + 0x10], 0
  { uint32_t a=R8((uint32_t)(edx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f0034: jne 0x5f004c
  if ((fa!=fb)) goto L_005f004c;
  // 0x5f0036: mov byte ptr [ecx + 0x10], bl
  W8((uint32_t)(ecx+0x10u),(ebx&0xffu));
  // 0x5f0039: mov byte ptr [edx + 0x10], bl
  W8((uint32_t)(edx+0x10u),(ebx&0xffu));
  // 0x5f003c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f003e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5f0041: mov byte ptr [edx + 0x10], 0
  W8((uint32_t)(edx+0x10u),0x0u);
  // 0x5f0045: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f0047: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5f004a: jmp 0x5f0078
  goto L_005f0078;
L_005f004c:;
  // 0x5f004c: cmp esi, dword ptr [ecx]
  { uint32_t a=esi, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f004e: jne 0x5f005a
  if ((fa!=fb)) goto L_005f005a;
  // 0x5f0050: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5f0052: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f0053: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5f0055: call 0x5ef490
  esp-=4; W32(esp,0x5f005au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005f005a:;
  // 0x5f005a: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f005d: mov byte ptr [ecx + 0x10], bl
  W8((uint32_t)(ecx+0x10u),(ebx&0xffu));
  goto L_005f0060;
L_005f005e:;
  // 0x5f005e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5f005f: adc byte ptr [ebx + 0x428b0456], cl
  { uint32_t a=R8((uint32_t)(ebx+0x428b0456u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+0x428b0456u),r); }
  goto L_005f0065;
L_005f0060:;
  // 0x5f0060: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f0063: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  goto L_005f0066;
L_005f0065:;
  // 0x5f0065: add al, 0xc6
  { uint32_t a=(eax&0xffu), b=0xc6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_005f0067;
L_005f0066:;
  // 0x5f0066: mov byte ptr [eax + 0x10], 0
  W8((uint32_t)(eax+0x10u),0x0u);
  goto L_005f006a;
L_005f0067:;
  // 0x5f0067: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f0068: adc byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
L_005f006a:;
  // 0x5f006a: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f006d: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5f0070: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f0071: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5f0073: call 0x5ef430
  esp-=4; W32(esp,0x5f0078u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005f0078:;
  // 0x5f0078: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f007b: mov dl, byte ptr [ecx + 0x10]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x10u)))&0xffu);
  // 0x5f007e: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f0080: lea eax, [esi + 4]
  eax=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x5f0083: je 0x5effd6
  if ((fr==0)) goto L_005effd6;
  // 0x5f0089: mov ecx, dword ptr [esp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x5f008d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f008e: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f0091: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5f0094: mov byte ptr [eax + 0x10], bl
  W8((uint32_t)(eax+0x10u),(ebx&0xffu));
  // 0x5f0097: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5f009b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f009c: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5f009e: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5f00a2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f00a3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f00a4: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x5f00ab: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f00ae: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f00c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f00c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f00c1: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5f00c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f00c6: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5f00ca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f00cb: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x5f00cd: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f00d0: cmp esi, dword ptr [eax]
  { uint32_t a=esi, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f00d2: jne 0x5f010c
  if ((fa!=fb)) goto L_005f010c;
  // 0x5f00d4: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f00d6: jne 0x5f010c
  if ((fa!=fb)) goto L_005f010c;
  // 0x5f00d8: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5f00db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f00dc: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5f00de: call 0x5ef780
  esp-=4; W32(esp,0x5f00e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f00e3: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f00e6: mov dword ptr [eax + 4], eax
  W32((uint32_t)(eax+0x4u),eax);
  // 0x5f00e9: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f00ec: mov dword ptr [edi + 8], 0
  W32((uint32_t)(edi+0x8u),0x0u);
  // 0x5f00f3: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
  // 0x5f00f5: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f00f8: mov dword ptr [eax + 8], eax
  W32((uint32_t)(eax+0x8u),eax);
  // 0x5f00fb: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f00fe: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5f0100: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5f0104: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f0105: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f0106: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5f0108: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f0109: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f010c:;
  // 0x5f010c: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f010e: je 0x5f016b
  if ((fa==fb)) goto L_005f016b;
L_005f0110:;
  // 0x5f0110: mov al, byte ptr [esi + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11u)))&0xffu);
  // 0x5f0113: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f0115: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5f0117: jne 0x5f015a
  if ((fr!=0)) goto L_005f015a;
  // 0x5f0119: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5f011c: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x5f011f: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f0121: jne 0x5f013d
  if ((fr!=0)) goto L_005f013d;
  // 0x5f0123: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f0125: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f0127: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x5f012a: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f012c: jne 0x5f015a
  if ((fr!=0)) goto L_005f015a;
  // 0x5f012e: mov edi, edi
  edi=(uint32_t)(edi);
L_005f0130:;
  // 0x5f0130: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f0132: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f0134: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x5f0137: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f0139: je 0x5f0130
  if ((fr==0)) goto L_005f0130;
  // 0x5f013b: jmp 0x5f015a
  goto L_005f015a;
L_005f013d:;
  // 0x5f013d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f0140: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x5f0143: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f0145: jne 0x5f0158
  if ((fr!=0)) goto L_005f0158;
L_005f0147:;
  // 0x5f0147: cmp esi, dword ptr [eax + 8]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f014a: jne 0x5f0158
  if ((fa!=fb)) goto L_005f0158;
  // 0x5f014c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f014e: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5f0151: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x5f0154: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f0156: je 0x5f0147
  if ((fr==0)) goto L_005f0147;
L_005f0158:;
  // 0x5f0158: mov esi, eax
  esi=(uint32_t)(eax);
L_005f015a:;
  // 0x5f015a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f015b: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5f015f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0160: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5f0162: call 0x5efc10
  esp-=4; W32(esp,0x5f0167u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005efc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0167: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f0169: jne 0x5f0110
  if ((fa!=fb)) goto L_005f0110;
L_005f016b:;
  // 0x5f016b: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5f016f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f0170: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x5f0172: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f0173: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f0174: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f0102(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f0102: and al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5f0104: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f0105: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f0106: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5f0108: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f0109: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f0180(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f0180: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f0181: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f0182: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f0183: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f0187: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f0188: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x5f018a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f018b: mov edi, dword ptr [ebx + 4]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5f018e: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f0191: mov cl, byte ptr [esi + 0x11]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11u)))&0xffu);
  // 0x5f0194: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f0196: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x5f0198: mov byte ptr [esp + 0x10], al
  W8((uint32_t)(esp+0x10u),(eax&0xffu));
  // 0x5f019c: jne 0x5f01cd
  if ((fr!=0)) goto L_005f01cd;
  // 0x5f019e: mov edi, edi
  edi=(uint32_t)(edi);
L_005f01a0:;
  // 0x5f01a0: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5f01a3: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5f01a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f01a7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f01a8: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5f01aa: call 0x6753c8
  esp-=4; W32(esp,0x5f01afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f01af: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f01b2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f01b4: setl al
  eax=(eax&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x5f01b7: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f01b9: mov byte ptr [esp + 0x10], al
  W8((uint32_t)(esp+0x10u),(eax&0xffu));
  // 0x5f01bd: je 0x5f01c3
  if ((fr==0)) goto L_005f01c3;
  // 0x5f01bf: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f01c1: jmp 0x5f01c6
  goto L_005f01c6;
L_005f01c3:;
  // 0x5f01c3: mov esi, dword ptr [esi + 8]
  esi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
L_005f01c6:;
  // 0x5f01c6: mov cl, byte ptr [esi + 0x11]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11u)))&0xffu);
  // 0x5f01c9: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f01cb: je 0x5f01a0
  if ((fr==0)) goto L_005f01a0;
L_005f01cd:;
  // 0x5f01cd: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f01cf: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5f01d1: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x5f01d5: je 0x5f020b
  if ((fr==0)) goto L_005f020b;
  // 0x5f01d7: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5f01da: cmp edi, dword ptr [eax]
  { uint32_t a=edi, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f01dc: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5f01e0: jne 0x5f0202
  if ((fa!=fb)) goto L_005f0202;
  // 0x5f01e2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f01e3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f01e4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f01e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f01e7: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5f01e9: call 0x5efee0
  esp-=4; W32(esp,0x5f01eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005efee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f01ee: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f01f0: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5f01f4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f01f5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f01f6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f01f7: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5f01f9: mov byte ptr [eax + 4], 1
  W8((uint32_t)(eax+0x4u),0x1u);
  // 0x5f01fd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f01fe: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5f01ff: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f0202:;
  // 0x5f0202: call 0x5ef510
  esp-=4; W32(esp,0x5f0207u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0207: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_005f020b:;
  // 0x5f020b: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5f020e: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5f0211: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0212: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f0213: call 0x6753c8
  esp-=4; W32(esp,0x5f0218u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0218: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f021b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f021d: jge 0x5f0246
  if ((!((fr>>31)&1u))) goto L_005f0246;
  // 0x5f021f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5f0223: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f0224: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f0225: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0226: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5f022a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f022b: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5f022d: call 0x5efee0
  esp-=4; W32(esp,0x5f0232u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005efee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0232: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f0234: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5f0238: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f0239: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f023a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f023b: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5f023d: mov byte ptr [eax + 4], 1
  W8((uint32_t)(eax+0x4u),0x1u);
  // 0x5f0241: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f0242: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5f0243: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f0246:;
  // 0x5f0246: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5f024a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f024b: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x5f024d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f024e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f024f: mov byte ptr [eax + 4], 0
  W8((uint32_t)(eax+0x4u),0x0u);
  // 0x5f0253: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f0254: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5f0255: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f02c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f02c0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f02c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f02c4: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5f02c6: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5f02c9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f02cb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f02cc: jne 0x5f02ef
  if ((fr!=0)) goto L_005f02ef;
  // 0x5f02ce: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5f02d2: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f02d5: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f02d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f02da: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f02db: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f02dd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f02de: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5f02e0: call 0x5efee0
  esp-=4; W32(esp,0x5f02e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005efee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f02e5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5f02e7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f02e8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f02e9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f02ec: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f02ef:;
  // 0x5f02ef: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f02f2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f02f4: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5f02f8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f02f9: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5f02fd: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f02ff: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f0301: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f0302: jne 0x5f0335
  if ((fa!=fb)) goto L_005f0335;
  // 0x5f0304: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x5f0307: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0308: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f0309: call 0x6753c8
  esp-=4; W32(esp,0x5f030eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f030e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0311: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0313: jge 0x5f0457
  if ((!((fr>>31)&1u))) goto L_005f0457;
  // 0x5f0319: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f031a: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5f031e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f031f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f0321: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f0322: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5f0324: call 0x5efee0
  esp-=4; W32(esp,0x5f0329u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005efee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0329: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f032a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f032b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5f032d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f032e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f032f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0332: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f0335:;
  // 0x5f0335: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f0337: jne 0x5f0373
  if ((fa!=fb)) goto L_005f0373;
  // 0x5f0339: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5f033c: mov eax, dword ptr [edx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5f033f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f0340: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0341: call 0x6753c8
  esp-=4; W32(esp,0x5f0346u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0346: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0349: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f034b: jge 0x5f0457
  if ((!((fr>>31)&1u))) goto L_005f0457;
  // 0x5f0351: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f0354: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5f0357: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f0358: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5f035c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f035d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f035f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f0360: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5f0362: call 0x5efee0
  esp-=4; W32(esp,0x5f0367u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005efee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0367: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f0368: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f0369: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5f036b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f036c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f036d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0370: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f0373:;
  // 0x5f0373: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x5f0376: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0377: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f0378: call 0x6753c8
  esp-=4; W32(esp,0x5f037du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f037d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0380: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0382: jge 0x5f03e2
  if ((!((fr>>31)&1u))) goto L_005f03e2;
  // 0x5f0384: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5f0388: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x5f038c: call 0x5ef510
  esp-=4; W32(esp,0x5f0391u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0391: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f0393: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5f0397: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5f039a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f039b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f039c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5f039e: call 0x5ef050
  esp-=4; W32(esp,0x5f03a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f03a3: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f03a5: je 0x5f03e2
  if ((fr==0)) goto L_005f03e2;
  // 0x5f03a7: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5f03aa: mov al, byte ptr [ecx + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x11u)))&0xffu);
  // 0x5f03ad: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f03af: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f03b0: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5f03b4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5f03b6: je 0x5f03cd
  if ((fr==0)) goto L_005f03cd;
  // 0x5f03b8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f03b9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f03bb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f03bc: call 0x5efee0
  esp-=4; W32(esp,0x5f03c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005efee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f03c1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f03c2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f03c3: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5f03c5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f03c6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f03c7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f03ca: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f03cd:;
  // 0x5f03cd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f03ce: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f03d0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f03d1: call 0x5efee0
  esp-=4; W32(esp,0x5f03d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005efee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f03d6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f03d7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f03d8: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5f03da: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f03db: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f03dc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f03df: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f03e2:;
  // 0x5f03e2: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f03e4: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x5f03e7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f03e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f03e9: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5f03eb: call 0x5ef050
  esp-=4; W32(esp,0x5f03f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f03f0: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f03f2: je 0x5f0457
  if ((fr==0)) goto L_005f0457;
  // 0x5f03f4: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5f03f8: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x5f03fc: call 0x5ef570
  esp-=4; W32(esp,0x5f0401u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0401: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5f0405: cmp ebp, dword ptr [esi + 4]
  { uint32_t a=ebp, b=R32((uint32_t)(esi+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f0408: je 0x5f041c
  if ((fa==fb)) goto L_005f041c;
  // 0x5f040a: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5f040d: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f040f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f0410: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f0411: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5f0413: call 0x5ef050
  esp-=4; W32(esp,0x5f0418u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0418: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f041a: je 0x5f0457
  if ((fr==0)) goto L_005f0457;
L_005f041c:;
  // 0x5f041c: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5f041f: mov cl, byte ptr [eax + 0x11]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x5f0422: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f0423: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5f0427: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f0429: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5f042b: je 0x5f0442
  if ((fr==0)) goto L_005f0442;
  // 0x5f042d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f042e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f0430: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f0431: call 0x5efee0
  esp-=4; W32(esp,0x5f0436u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005efee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0436: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f0437: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f0438: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5f043a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f043b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f043c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f043f: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f0442:;
  // 0x5f0442: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f0443: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f0445: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f0446: call 0x5efee0
  esp-=4; W32(esp,0x5f044bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005efee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f044b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f044c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f044d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5f044f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f0450: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f0451: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0454: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f0457:;
  // 0x5f0457: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f0458: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5f045c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f045d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5f045f: call 0x5f0180
  esp-=4; W32(esp,0x5f0464u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f0180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0464: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f0466: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5f046a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f046b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f046c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f046d: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5f046f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f0470: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0473: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f04b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f04b0: sub esp, 0xac
  { uint32_t a=esp, b=0xacu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f04b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f04b7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f04b8: mov edi, dword ptr [esp + 0xb8]
  edi=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x5f04bf: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5f04c1: lea eax, [esp + 0x16]
  eax=(uint32_t)((uint32_t)(esp+0x16u));
  // 0x5f04c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f04c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f04c7: call 0x6644d0
  esp-=4; W32(esp,0x5f04ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f04cc: lea ecx, [esp + 0x1e]
  ecx=(uint32_t)((uint32_t)(esp+0x1eu));
  // 0x5f04d0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f04d3: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5f04d7: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x5f04db: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f04dc: mov ecx, 0xbcc600
  ecx=(uint32_t)(0xbcc600u);
  // 0x5f04e1: mov byte ptr [esp + 0x26], 0
  W8((uint32_t)(esp+0x26u),0x0u);
  // 0x5f04e6: call 0x5ef3e0
  esp-=4; W32(esp,0x5f04ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f04eb: cmp eax, dword ptr [0xbcc604]
  { uint32_t a=eax, b=R32((uint32_t)(0xbcc604u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f04f1: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5f04f5: je 0x5f0512
  if ((fa==fb)) goto L_005f0512;
  // 0x5f04f7: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5f04fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f04fb: lea eax, [esp + 0x16]
  eax=(uint32_t)((uint32_t)(esp+0x16u));
  // 0x5f04ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0500: call 0x6753c8
  esp-=4; W32(esp,0x5f0505u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0505: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0508: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f050a: jl 0x5f0512
  if ((((fr>>31)&1u))) goto L_005f0512;
  // 0x5f050c: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5f0510: jmp 0x5f0520
  goto L_005f0520;
L_005f0512:;
  // 0x5f0512: mov ecx, dword ptr [0xbcc604]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc604u)));
  // 0x5f0518: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x5f051c: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
L_005f0520:;
  // 0x5f0520: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f0522: cmp esi, dword ptr [0xbcc604]
  { uint32_t a=esi, b=R32((uint32_t)(0xbcc604u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f0528: jne 0x5f056e
  if ((fa!=fb)) goto L_005f056e;
  // 0x5f052a: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x5f052c: call 0x662062
  esp-=4; W32(esp,0x5f0531u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0531: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0534: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0536: je 0x5f054a
  if ((fr==0)) goto L_005f054a;
  // 0x5f0538: mov edx, dword ptr [esp + 0xbc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x5f053f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f0540: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f0541: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5f0543: call 0x5ef280
  esp-=4; W32(esp,0x5f0548u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0548: jmp 0x5f054c
  goto L_005f054c;
L_005f054a:;
  // 0x5f054a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005f054c:;
  // 0x5f054c: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5f0550: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5f0554: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0555: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f0556: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f055a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f055b: mov ecx, 0xbcc600
  ecx=(uint32_t)(0xbcc600u);
  // 0x5f0560: call 0x5f02c0
  esp-=4; W32(esp,0x5f0565u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f02c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0565: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f0566: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f0567: add esp, 0xac
  { uint32_t a=esp, b=0xacu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f056d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f056e:;
  // 0x5f056e: mov edx, dword ptr [esp + 0xbc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x5f0575: mov esi, dword ptr [esi + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5f0578: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f0579: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5f057d: push 0x68e4b0
  { uint32_t v=0x68e4b0u; esp-=4; W32(esp,v); }
  // 0x5f0582: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0583: call 0x663cc0
  esp-=4; W32(esp,0x5f0588u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0588: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5f058a: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5f058e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f058f: lea edx, [esi + 0x11]
  edx=(uint32_t)((uint32_t)(esi+0x11u));
  // 0x5f0592: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f0593: call 0x6644d0
  esp-=4; W32(esp,0x5f0598u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0598: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f059b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f059c: mov byte ptr [esi + 0x21], 0
  W8((uint32_t)(esi+0x21u),0x0u);
  // 0x5f05a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f05a1: add esp, 0xac
  { uint32_t a=esp, b=0xacu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f05a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f05b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f05b0: sub esp, 0xac
  { uint32_t a=esp, b=0xacu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f05b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f05b7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f05b8: mov edi, dword ptr [esp + 0xb8]
  edi=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x5f05bf: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5f05c1: lea eax, [esp + 0x16]
  eax=(uint32_t)((uint32_t)(esp+0x16u));
  // 0x5f05c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f05c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f05c7: call 0x6644d0
  esp-=4; W32(esp,0x5f05ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f05cc: lea ecx, [esp + 0x1e]
  ecx=(uint32_t)((uint32_t)(esp+0x1eu));
  // 0x5f05d0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f05d3: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5f05d7: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x5f05db: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f05dc: mov ecx, 0xbcc600
  ecx=(uint32_t)(0xbcc600u);
  // 0x5f05e1: mov byte ptr [esp + 0x26], 0
  W8((uint32_t)(esp+0x26u),0x0u);
  // 0x5f05e6: call 0x5ef3e0
  esp-=4; W32(esp,0x5f05ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ef3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f05eb: cmp eax, dword ptr [0xbcc604]
  { uint32_t a=eax, b=R32((uint32_t)(0xbcc604u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f05f1: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5f05f5: je 0x5f0612
  if ((fa==fb)) goto L_005f0612;
  // 0x5f05f7: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5f05fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f05fb: lea eax, [esp + 0x16]
  eax=(uint32_t)((uint32_t)(esp+0x16u));
  // 0x5f05ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0600: call 0x6753c8
  esp-=4; W32(esp,0x5f0605u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f0605: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0608: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f060a: jl 0x5f0612
  if ((((fr>>31)&1u))) goto L_005f0612;
  // 0x5f060c: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5f0610: jmp 0x5f0620
  goto L_005f0620;
L_005f0612:;
  // 0x5f0612: mov ecx, dword ptr [0xbcc604]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc604u)));
  // 0x5f0618: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x5f061c: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
L_005f0620:;
  // 0x5f0620: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f0622: cmp esi, dword ptr [0xbcc604]
  { uint32_t a=esi, b=R32((uint32_t)(0xbcc604u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f0628: jne 0x5f066e
  if ((fa!=fb)) goto L_005f066e;
  // 0x5f062a: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x5f062c: call 0x662062
  esp-=4; W32(esp,0x5f0631u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f0631: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0634: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0636: je 0x5f064a
  if ((fr==0)) goto L_005f064a;
  // 0x5f0638: mov edx, dword ptr [esp + 0xbc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x5f063f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f0640: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f0641: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5f0643: call 0x5ef2e0
  esp-=4; W32(esp,0x5f0648u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ef2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f0648: jmp 0x5f064c
  goto L_005f064c;
L_005f064a:;
  // 0x5f064a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005f064c:;
  // 0x5f064c: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5f0650: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5f0654: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0655: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f0656: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f065a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f065b: mov ecx, 0xbcc600
  ecx=(uint32_t)(0xbcc600u);
  // 0x5f0660: call 0x5f02c0
  esp-=4; W32(esp,0x5f0665u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f02c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f0665: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f0666: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f0667: add esp, 0xac
  { uint32_t a=esp, b=0xacu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f066d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005f066e:;
  // 0x5f066e: fld dword ptr [esp + 0xbc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xbcu))));
  // 0x5f0675: mov esi, dword ptr [esi + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5f0678: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f067b: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5f067e: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5f0682: push 0x69856c
  { uint32_t v=0x69856cu; esp-=4; W32(esp,v); }
  // 0x5f0687: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f0688: call 0x663cc0
  esp-=4; W32(esp,0x5f068du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f068d: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5f068f: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5f0693: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f0694: lea ecx, [esi + 0x11]
  ecx=(uint32_t)((uint32_t)(esi+0x11u));
  // 0x5f0697: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f0698: call 0x6644d0
  esp-=4; W32(esp,0x5f069du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f069d: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f06a0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f06a1: mov byte ptr [esi + 0x21], 0
  W8((uint32_t)(esi+0x21u),0x0u);
  // 0x5f06a5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f06a6: add esp, 0xac
  { uint32_t a=esp, b=0xacu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f06ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005f06b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f06b0: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f06b3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f06b4: mov ebp, dword ptr [esp + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5f06b8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f06b9: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5f06bb: lea eax, [esp + 0x16]
  eax=(uint32_t)((uint32_t)(esp+0x16u));
  // 0x5f06bf: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f06c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f06c1: call 0x6644d0
  esp-=4; W32(esp,0x5f06c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f06c6: lea ecx, [esp + 0x1e]
  ecx=(uint32_t)((uint32_t)(esp+0x1eu));
  // 0x5f06ca: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f06cd: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5f06d1: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x5f06d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f06d6: mov ecx, 0xbcc600
  ecx=(uint32_t)(0xbcc600u);
  // 0x5f06db: mov byte ptr [esp + 0x26], 0
  W8((uint32_t)(esp+0x26u),0x0u);
  // 0x5f06e0: call 0x5ef3e0
  esp-=4; W32(esp,0x5f06e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f06e5: cmp eax, dword ptr [0xbcc604]
  { uint32_t a=eax, b=R32((uint32_t)(0xbcc604u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f06eb: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5f06ef: je 0x5f070c
  if ((fa==fb)) goto L_005f070c;
  // 0x5f06f1: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5f06f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f06f5: lea eax, [esp + 0x16]
  eax=(uint32_t)((uint32_t)(esp+0x16u));
  // 0x5f06f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f06fa: call 0x6753c8
  esp-=4; W32(esp,0x5f06ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f06ff: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0702: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0704: jl 0x5f070c
  if ((((fr>>31)&1u))) goto L_005f070c;
  // 0x5f0706: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5f070a: jmp 0x5f071a
  goto L_005f071a;
L_005f070c:;
  // 0x5f070c: mov ecx, dword ptr [0xbcc604]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc604u)));
  // 0x5f0712: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x5f0716: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
L_005f071a:;
  // 0x5f071a: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f071c: cmp edi, dword ptr [0xbcc604]
  { uint32_t a=edi, b=R32((uint32_t)(0xbcc604u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f0722: jne 0x5f0775
  if ((fa!=fb)) goto L_005f0775;
  // 0x5f0724: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f0725: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x5f0727: call 0x662062
  esp-=4; W32(esp,0x5f072cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f072c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f072e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0731: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f0733: je 0x5f0753
  if ((fr==0)) goto L_005f0753;
  // 0x5f0735: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5f0737: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f0738: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f0739: call 0x6644d0
  esp-=4; W32(esp,0x5f073eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f073e: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5f0742: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0745: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f0746: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5f0748: mov byte ptr [esi + 0x10], 0
  W8((uint32_t)(esi+0x10u),0x0u);
  // 0x5f074c: call 0x5ef200
  esp-=4; W32(esp,0x5f0751u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0751: jmp 0x5f0755
  goto L_005f0755;
L_005f0753:;
  // 0x5f0753: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005f0755:;
  // 0x5f0755: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f0759: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f075a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f075b: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5f075f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f0760: mov ecx, 0xbcc600
  ecx=(uint32_t)(0xbcc600u);
  // 0x5f0765: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x5f0769: call 0x5f02c0
  esp-=4; W32(esp,0x5f076eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f02c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f076e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f076f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f0770: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f0771: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0774: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f0775:;
  // 0x5f0775: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5f0779: mov ecx, dword ptr [edi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5f077c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f077d: call 0x5ef200
  esp-=4; W32(esp,0x5f0782u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ef200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f0782: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f0783: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f0784: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f0787: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
