#include "x86rt.h"
#include "x86_funcs.h"

void F_00674f8b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x674f8b: cmp dword ptr [ebp - 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674f8f: je 0x674f9a
  if ((fa==fb)) goto L_00674f9a;
  // 0x674f91: push dword ptr [ebp - 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,v); }
  // 0x674f94: call 0x67498b
  esp-=4; W32(esp,0x674f99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067498b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674f99: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00674f9a:;
  // 0x674f9a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00674f9b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x674f9b: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x674f9d: push 0x6aa048
  { uint32_t v=0x6aa048u; esp-=4; W32(esp,v); }
  // 0x674fa2: call 0x6695c0
  esp-=4; W32(esp,0x674fa7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674fa7: and dword ptr [ebp - 0x1c], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x674fab: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x674faf: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x674fb2: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x674fb5: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x674fb8: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x674fbb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x674fbc: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x674fbf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x674fc0: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x674fc3: call 0x674c5f
  esp-=4; W32(esp,0x674fc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674c5f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674fc8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x674fcb: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x674fce: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x674fd2: call 0x674fe0
  esp-=4; W32(esp,0x674fd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674fd7: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x674fda: call 0x6695fb
  esp-=4; W32(esp,0x674fdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674fdf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00674fe0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x674fe0: cmp dword ptr [ebp - 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674fe4: je 0x674fef
  if ((fa==fb)) goto L_00674fef;
  // 0x674fe6: push dword ptr [ebp - 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,v); }
  // 0x674fe9: call 0x67498b
  esp-=4; W32(esp,0x674feeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067498b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674fee: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00674fef:;
  // 0x674fef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067500c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67500c: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x67500e: push 0x6aa058
  { uint32_t v=0x6aa058u; esp-=4; W32(esp,v); }
  // 0x675013: call 0x6695c0
  esp-=4; W32(esp,0x675018u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675018: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67501a: cmp dword ptr [0x70e9ae4], ebx
  { uint32_t a=R32((uint32_t)(0x70e9ae4u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675020: jne 0x67505a
  if ((fa!=fb)) goto L_0067505a;
  // 0x675022: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675023: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675024: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x675026: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x675027: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x675028: push 0x6a9f3c
  { uint32_t v=0x6a9f3cu; esp-=4; W32(esp,v); }
  // 0x67502d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x675032: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675033: call dword ptr [0x68a094]
  esp-=4; W32(esp,0x675039u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LCMapStringW(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675039: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67503b: je 0x675045
  if ((fr==0)) goto L_00675045;
  // 0x67503d: mov dword ptr [0x70e9ae4], esi
  W32((uint32_t)(0x70e9ae4u),esi);
  // 0x675043: jmp 0x67505a
  goto L_0067505a;
L_00675045:;
  // 0x675045: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x67504bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67504b: cmp eax, 0x78
  { uint32_t a=eax, b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67504e: jne 0x67505a
  if ((fa!=fb)) goto L_0067505a;
  // 0x675050: mov dword ptr [0x70e9ae4], 2
  W32((uint32_t)(0x70e9ae4u),0x2u);
L_0067505a:;
  // 0x67505a: cmp dword ptr [ebp + 0x14], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67505d: jle 0x67507a
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067507a;
  // 0x67505f: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x675062: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
L_00675065:;
  // 0x675065: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x675066: cmp byte ptr [eax], bl
  { uint32_t a=R8((uint32_t)(eax)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675068: je 0x675072
  if ((fa==fb)) goto L_00675072;
  // 0x67506a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67506b: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67506d: jne 0x675065
  if ((fa!=fb)) goto L_00675065;
  // 0x67506f: or ecx, 0xffffffff
  { uint32_t r=ecx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00675072:;
  // 0x675072: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x675075: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x675077: add dword ptr [ebp + 0x14], eax
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x14u),r); }
L_0067507a:;
  // 0x67507a: mov eax, dword ptr [0x70e9ae4]
  eax=(uint32_t)(R32((uint32_t)(0x70e9ae4u)));
  // 0x67507f: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675082: je 0x675264
  if ((fa==fb)) goto L_00675264;
  // 0x675088: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67508a: je 0x675264
  if ((fa==fb)) goto L_00675264;
  // 0x675090: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675093: jne 0x675297
  if ((fa!=fb)) goto L_00675297;
  // 0x675099: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67509b: mov dword ptr [ebp - 0x1c], edi
  W32((uint32_t)(ebp+0xffffffe4u),edi);
  // 0x67509e: mov dword ptr [ebp - 0x20], ebx
  W32((uint32_t)(ebp+0xffffffe0u),ebx);
  // 0x6750a1: mov dword ptr [ebp - 0x24], ebx
  W32((uint32_t)(ebp+0xffffffdcu),ebx);
  // 0x6750a4: cmp dword ptr [ebp + 0x20], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x20u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6750a7: jne 0x6750b1
  if ((fa!=fb)) goto L_006750b1;
  // 0x6750a9: mov eax, dword ptr [0x70e9a98]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a98u)));
  // 0x6750ae: mov dword ptr [ebp + 0x20], eax
  W32((uint32_t)(ebp+0x20u),eax);
L_006750b1:;
  // 0x6750b1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6750b2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6750b3: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6750b6: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6750b9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6750bb: cmp dword ptr [ebp + 0x24], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x24u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6750be: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x6750c1: lea eax, [eax*8 + 1]
  eax=(uint32_t)((uint32_t)(eax*8u+0x1u));
  // 0x6750c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6750c9: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x6750cc: call dword ptr [0x68a16c]
  esp-=4; W32(esp,0x6750d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_MultiByteToWideChar(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6750d2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6750d4: mov dword ptr [ebp - 0x28], esi
  W32((uint32_t)(ebp+0xffffffd8u),esi);
  // 0x6750d7: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6750d9: je 0x675297
  if ((fa==fb)) goto L_00675297;
  // 0x6750df: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x6750e6: lea eax, [esi + esi]
  eax=(uint32_t)((uint32_t)(esi+esi));
  // 0x6750e9: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6750ec: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6750ef: call 0x663d50
  esp-=4; W32(esp,0x6750f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6750f4: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x6750f7: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x6750f9: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x6750fc: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x675100: jmp 0x67511d
  goto L_0067511d;
L_0067511d:;
  // 0x67511d: cmp dword ptr [ebp - 0x2c], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd4u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675120: jne 0x67513e
  if ((fa!=fb)) goto L_0067513e;
  // 0x675122: lea eax, [esi + esi]
  eax=(uint32_t)((uint32_t)(esi+esi));
  // 0x675125: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675126: call 0x662f9b
  esp-=4; W32(esp,0x67512bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67512b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67512c: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x67512f: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675131: je 0x675297
  if ((fa==fb)) goto L_00675297;
  // 0x675137: mov dword ptr [ebp - 0x20], 1
  W32((uint32_t)(ebp+0xffffffe0u),0x1u);
L_0067513e:;
  // 0x67513e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67513f: push dword ptr [ebp - 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd4u)); esp-=4; W32(esp,v); }
  // 0x675142: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x675145: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x675148: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67514a: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x67514d: call dword ptr [0x68a16c]
  esp-=4; W32(esp,0x675153u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_MultiByteToWideChar(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675153: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675155: je 0x675241
  if ((fr==0)) goto L_00675241;
  // 0x67515b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67515c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67515d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67515e: push dword ptr [ebp - 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd4u)); esp-=4; W32(esp,v); }
  // 0x675161: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x675164: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x675167: call dword ptr [0x68a094]
  esp-=4; W32(esp,0x67516du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LCMapStringW(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67516d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x67516f: mov dword ptr [ebp - 0x1c], edi
  W32((uint32_t)(ebp+0xffffffe4u),edi);
  // 0x675172: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675174: je 0x675241
  if ((fa==fb)) goto L_00675241;
  // 0x67517a: test byte ptr [ebp + 0xd], 4
  { uint32_t r=R8((uint32_t)(ebp+0xdu))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67517e: je 0x6751ad
  if ((fr==0)) goto L_006751ad;
  // 0x675180: cmp dword ptr [ebp + 0x1c], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675183: je 0x675241
  if ((fa==fb)) goto L_00675241;
  // 0x675189: cmp edi, dword ptr [ebp + 0x1c]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x1cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67518c: jg 0x675241
  if (((int32_t)fa>(int32_t)fb)) goto L_00675241;
  // 0x675192: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x675195: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x675198: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x675199: push dword ptr [ebp - 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd4u)); esp-=4; W32(esp,v); }
  // 0x67519c: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x67519f: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6751a2: call dword ptr [0x68a094]
  esp-=4; W32(esp,0x6751a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LCMapStringW(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6751a8: jmp 0x675241
  goto L_00675241;
L_006751ad:;
  // 0x6751ad: mov dword ptr [ebp - 4], 2
  W32((uint32_t)(ebp+0xfffffffcu),0x2u);
  // 0x6751b4: lea eax, [edi + edi]
  eax=(uint32_t)((uint32_t)(edi+edi));
  // 0x6751b7: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6751ba: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6751bd: call 0x663d50
  esp-=4; W32(esp,0x6751c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6751c2: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x6751c5: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x6751c7: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x6751ca: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6751ce: jmp 0x6751eb
  goto L_006751eb;
L_006751eb:;
  // 0x6751eb: cmp dword ptr [ebp - 0x30], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6751ee: jne 0x675208
  if ((fa!=fb)) goto L_00675208;
  // 0x6751f0: lea eax, [edi + edi]
  eax=(uint32_t)((uint32_t)(edi+edi));
  // 0x6751f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6751f4: call 0x662f9b
  esp-=4; W32(esp,0x6751f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6751f9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6751fa: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x6751fd: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6751ff: je 0x675241
  if ((fa==fb)) goto L_00675241;
  // 0x675201: mov dword ptr [ebp - 0x24], 1
  W32((uint32_t)(ebp+0xffffffdcu),0x1u);
L_00675208:;
  // 0x675208: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675209: push dword ptr [ebp - 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd0u)); esp-=4; W32(esp,v); }
  // 0x67520c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67520d: push dword ptr [ebp - 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd4u)); esp-=4; W32(esp,v); }
  // 0x675210: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x675213: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x675216: call dword ptr [0x68a094]
  esp-=4; W32(esp,0x67521cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LCMapStringW(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67521c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67521e: je 0x675241
  if ((fr==0)) goto L_00675241;
  // 0x675220: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675221: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675222: cmp dword ptr [ebp + 0x1c], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675225: jne 0x67522b
  if ((fa!=fb)) goto L_0067522b;
  // 0x675227: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675228: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675229: jmp 0x675231
  goto L_00675231;
L_0067522b:;
  // 0x67522b: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x67522e: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
L_00675231:;
  // 0x675231: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675232: push dword ptr [ebp - 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd0u)); esp-=4; W32(esp,v); }
  // 0x675235: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675236: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x675239: call dword ptr [0x68a170]
  esp-=4; W32(esp,0x67523fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WideCharToMultiByte(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67523f: mov edi, eax
  edi=(uint32_t)(eax);
L_00675241:;
  // 0x675241: cmp dword ptr [ebp - 0x24], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675244: je 0x67524f
  if ((fa==fb)) goto L_0067524f;
  // 0x675246: push dword ptr [ebp - 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd0u)); esp-=4; W32(esp,v); }
  // 0x675249: call 0x662832
  esp-=4; W32(esp,0x67524eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67524e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0067524f:;
  // 0x67524f: cmp dword ptr [ebp - 0x20], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675252: je 0x67525d
  if ((fa==fb)) goto L_0067525d;
  // 0x675254: push dword ptr [ebp - 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd4u)); esp-=4; W32(esp,v); }
  // 0x675257: call 0x662832
  esp-=4; W32(esp,0x67525cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67525c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0067525d:;
  // 0x67525d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x67525f: jmp 0x6753bf
  goto L_006753bf;
L_00675264:;
  // 0x675264: mov dword ptr [ebp - 0x34], ebx
  W32((uint32_t)(ebp+0xffffffccu),ebx);
  // 0x675267: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x675269: mov dword ptr [ebp - 0x38], ebx
  W32((uint32_t)(ebp+0xffffffc8u),ebx);
  // 0x67526c: cmp dword ptr [ebp + 8], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67526f: jne 0x675279
  if ((fa!=fb)) goto L_00675279;
  // 0x675271: mov eax, dword ptr [0x70e9a88]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a88u)));
  // 0x675276: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_00675279:;
  // 0x675279: cmp dword ptr [ebp + 0x20], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x20u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67527c: jne 0x675286
  if ((fa!=fb)) goto L_00675286;
  // 0x67527e: mov eax, dword ptr [0x70e9a98]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a98u)));
  // 0x675283: mov dword ptr [ebp + 0x20], eax
  W32((uint32_t)(ebp+0x20u),eax);
L_00675286:;
  // 0x675286: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x675289: call 0x676190
  esp-=4; W32(esp,0x67528eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67528e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67528f: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x675292: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675295: jne 0x67529e
  if ((fa!=fb)) goto L_0067529e;
L_00675297:;
  // 0x675297: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x675299: jmp 0x6753bf
  goto L_006753bf;
L_0067529e:;
  // 0x67529e: cmp eax, dword ptr [ebp + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6752a1: je 0x675395
  if ((fa==fb)) goto L_00675395;
  // 0x6752a7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6752a8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6752a9: lea ecx, [ebp + 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0x14u));
  // 0x6752ac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6752ad: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6752b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6752b1: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x6752b4: call 0x6761d9
  esp-=4; W32(esp,0x6752b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006761d9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6752b9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6752bc: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
  // 0x6752bf: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6752c1: je 0x675297
  if ((fa==fb)) goto L_00675297;
  // 0x6752c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6752c4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6752c5: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6752c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6752c9: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6752cc: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6752cf: call dword ptr [0x68a098]
  esp-=4; W32(esp,0x6752d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LCMapStringA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6752d5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6752d7: mov dword ptr [ebp - 0x40], esi
  W32((uint32_t)(ebp+0xffffffc0u),esi);
  // 0x6752da: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6752dc: je 0x675384
  if ((fa==fb)) goto L_00675384;
  // 0x6752e2: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x6752e5: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6752e8: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6752eb: call 0x663d50
  esp-=4; W32(esp,0x6752f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6752f0: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x6752f3: mov edi, esp
  edi=(uint32_t)(esp);
  // 0x6752f5: mov dword ptr [ebp - 0x44], edi
  W32((uint32_t)(ebp+0xffffffbcu),edi);
  // 0x6752f8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6752f9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6752fa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6752fb: call 0x66e150
  esp-=4; W32(esp,0x675300u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675300: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x675303: jmp 0x675315
  goto L_00675315;
L_00675315:;
  // 0x675315: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x675319: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67531b: jne 0x675340
  if ((fa!=fb)) goto L_00675340;
  // 0x67531d: push dword ptr [ebp - 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc0u)); esp-=4; W32(esp,v); }
  // 0x675320: call 0x662f9b
  esp-=4; W32(esp,0x675325u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675325: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675326: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x675328: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67532a: je 0x67535d
  if ((fa==fb)) goto L_0067535d;
  // 0x67532c: push dword ptr [ebp - 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc0u)); esp-=4; W32(esp,v); }
  // 0x67532f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675330: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675331: call 0x66e150
  esp-=4; W32(esp,0x675336u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675336: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x675339: mov dword ptr [ebp - 0x38], 1
  W32((uint32_t)(ebp+0xffffffc8u),0x1u);
L_00675340:;
  // 0x675340: push dword ptr [ebp - 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc0u)); esp-=4; W32(esp,v); }
  // 0x675343: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675344: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x675347: push dword ptr [ebp - 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffccu)); esp-=4; W32(esp,v); }
  // 0x67534a: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x67534d: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x675350: call dword ptr [0x68a098]
  esp-=4; W32(esp,0x675356u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LCMapStringA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675356: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
  // 0x675359: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67535b: jne 0x675361
  if ((fa!=fb)) goto L_00675361;
L_0067535d:;
  // 0x67535d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67535f: jmp 0x675387
  goto L_00675387;
L_00675361:;
  // 0x675361: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x675364: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x675367: lea eax, [ebp - 0x40]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x67536a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67536b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67536c: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x67536f: push dword ptr [ebp - 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc4u)); esp-=4; W32(esp,v); }
  // 0x675372: call 0x6761d9
  esp-=4; W32(esp,0x675377u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006761d9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675377: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67537a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x67537c: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67537e: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x675380: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x675382: jmp 0x675387
  goto L_00675387;
L_00675384:;
  // 0x675384: mov esi, dword ptr [ebp - 0x48]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
L_00675387:;
  // 0x675387: cmp dword ptr [ebp - 0x38], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67538a: je 0x6753af
  if ((fa==fb)) goto L_006753af;
  // 0x67538c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67538d: call 0x662832
  esp-=4; W32(esp,0x675392u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675392: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675393: jmp 0x6753af
  goto L_006753af;
L_00675395:;
  // 0x675395: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x675398: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x67539b: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x67539e: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6753a1: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6753a4: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6753a7: call dword ptr [0x68a098]
  esp-=4; W32(esp,0x6753adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LCMapStringA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6753ad: mov esi, eax
  esi=(uint32_t)(eax);
L_006753af:;
  // 0x6753af: cmp dword ptr [ebp - 0x34], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffccu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6753b2: je 0x6753bd
  if ((fa==fb)) goto L_006753bd;
  // 0x6753b4: push dword ptr [ebp - 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffccu)); esp-=4; W32(esp,v); }
  // 0x6753b7: call 0x662832
  esp-=4; W32(esp,0x6753bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6753bc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006753bd:;
  // 0x6753bd: mov eax, esi
  eax=(uint32_t)(esi);
L_006753bf:;
  // 0x6753bf: lea esp, [ebp - 0x54]
  esp=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x6753c2: call 0x6695fb
  esp-=4; W32(esp,0x6753c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6753c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00675102(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x675102: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x675104: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x675105: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00675106(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x675106: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x675109: call 0x673dd4
  esp-=4; W32(esp,0x67510eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673dd4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67510e: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x675110: mov dword ptr [ebp - 0x2c], ebx
  W32((uint32_t)(ebp+0xffffffd4u),ebx);
  // 0x675113: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x675117: mov edi, dword ptr [ebp - 0x1c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x67511a: mov esi, dword ptr [ebp - 0x28]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x67511d: cmp dword ptr [ebp - 0x2c], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd4u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675120: jne 0x67513e
  if ((fa!=fb)) goto L_0067513e;
  // 0x675122: lea eax, [esi + esi]
  eax=(uint32_t)((uint32_t)(esi+esi));
  // 0x675125: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675126: call 0x662f9b
  esp-=4; W32(esp,0x67512bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67512b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67512c: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x67512f: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675131: je 0x675297
  if ((fa==fb)) goto L_00675297;
  // 0x675137: mov dword ptr [ebp - 0x20], 1
  W32((uint32_t)(ebp+0xffffffe0u),0x1u);
L_0067513e:;
  // 0x67513e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67513f: push dword ptr [ebp - 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd4u)); esp-=4; W32(esp,v); }
  // 0x675142: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x675145: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x675148: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67514a: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x67514d: call dword ptr [0x68a16c]
  esp-=4; W32(esp,0x675153u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_MultiByteToWideChar(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675153: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675155: je 0x675241
  if ((fr==0)) goto L_00675241;
  // 0x67515b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67515c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67515d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67515e: push dword ptr [ebp - 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd4u)); esp-=4; W32(esp,v); }
  // 0x675161: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x675164: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x675167: call dword ptr [0x68a094]
  esp-=4; W32(esp,0x67516du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LCMapStringW(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67516d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x67516f: mov dword ptr [ebp - 0x1c], edi
  W32((uint32_t)(ebp+0xffffffe4u),edi);
  // 0x675172: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675174: je 0x675241
  if ((fa==fb)) goto L_00675241;
  // 0x67517a: test byte ptr [ebp + 0xd], 4
  { uint32_t r=R8((uint32_t)(ebp+0xdu))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67517e: je 0x6751ad
  if ((fr==0)) goto L_006751ad;
  // 0x675180: cmp dword ptr [ebp + 0x1c], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675183: je 0x675241
  if ((fa==fb)) goto L_00675241;
  // 0x675189: cmp edi, dword ptr [ebp + 0x1c]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x1cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67518c: jg 0x675241
  if (((int32_t)fa>(int32_t)fb)) goto L_00675241;
  // 0x675192: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x675195: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x675198: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x675199: push dword ptr [ebp - 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd4u)); esp-=4; W32(esp,v); }
  // 0x67519c: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x67519f: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6751a2: call dword ptr [0x68a094]
  esp-=4; W32(esp,0x6751a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LCMapStringW(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6751a8: jmp 0x675241
  goto L_00675241;
L_006751ad:;
  // 0x6751ad: mov dword ptr [ebp - 4], 2
  W32((uint32_t)(ebp+0xfffffffcu),0x2u);
  // 0x6751b4: lea eax, [edi + edi]
  eax=(uint32_t)((uint32_t)(edi+edi));
  // 0x6751b7: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6751ba: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6751bd: call 0x663d50
  esp-=4; W32(esp,0x6751c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6751c2: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x6751c5: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x6751c7: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x6751ca: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6751ce: jmp 0x6751eb
  goto L_006751eb;
L_006751eb:;
  // 0x6751eb: cmp dword ptr [ebp - 0x30], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6751ee: jne 0x675208
  if ((fa!=fb)) goto L_00675208;
  // 0x6751f0: lea eax, [edi + edi]
  eax=(uint32_t)((uint32_t)(edi+edi));
  // 0x6751f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6751f4: call 0x662f9b
  esp-=4; W32(esp,0x6751f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6751f9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6751fa: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x6751fd: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6751ff: je 0x675241
  if ((fa==fb)) goto L_00675241;
  // 0x675201: mov dword ptr [ebp - 0x24], 1
  W32((uint32_t)(ebp+0xffffffdcu),0x1u);
L_00675208:;
  // 0x675208: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675209: push dword ptr [ebp - 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd0u)); esp-=4; W32(esp,v); }
  // 0x67520c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67520d: push dword ptr [ebp - 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd4u)); esp-=4; W32(esp,v); }
  // 0x675210: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x675213: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x675216: call dword ptr [0x68a094]
  esp-=4; W32(esp,0x67521cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LCMapStringW(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67521c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67521e: je 0x675241
  if ((fr==0)) goto L_00675241;
  // 0x675220: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675221: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675222: cmp dword ptr [ebp + 0x1c], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675225: jne 0x67522b
  if ((fa!=fb)) goto L_0067522b;
  // 0x675227: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675228: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675229: jmp 0x675231
  goto L_00675231;
L_0067522b:;
  // 0x67522b: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x67522e: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
L_00675231:;
  // 0x675231: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675232: push dword ptr [ebp - 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd0u)); esp-=4; W32(esp,v); }
  // 0x675235: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675236: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x675239: call dword ptr [0x68a170]
  esp-=4; W32(esp,0x67523fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WideCharToMultiByte(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67523f: mov edi, eax
  edi=(uint32_t)(eax);
L_00675241:;
  // 0x675241: cmp dword ptr [ebp - 0x24], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675244: je 0x67524f
  if ((fa==fb)) goto L_0067524f;
  // 0x675246: push dword ptr [ebp - 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd0u)); esp-=4; W32(esp,v); }
  // 0x675249: call 0x662832
  esp-=4; W32(esp,0x67524eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67524e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0067524f:;
  // 0x67524f: cmp dword ptr [ebp - 0x20], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675252: je 0x67525d
  if ((fa==fb)) goto L_0067525d;
  // 0x675254: push dword ptr [ebp - 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd4u)); esp-=4; W32(esp,v); }
  // 0x675257: call 0x662832
  esp-=4; W32(esp,0x67525cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67525c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0067525d:;
  // 0x67525d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x67525f: jmp 0x6753bf
  goto L_006753bf;
L_00675297:;
  // 0x675297: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x675299: jmp 0x6753bf
  goto L_006753bf;
L_006753bf:;
  // 0x6753bf: lea esp, [ebp - 0x54]
  esp=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x6753c2: call 0x6695fb
  esp-=4; W32(esp,0x6753c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6753c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006751d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6751d0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6751d2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6751d3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006751d4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6751d4: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x6751d7: call 0x673dd4
  esp-=4; W32(esp,0x6751dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673dd4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6751dc: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6751de: mov dword ptr [ebp - 0x30], ebx
  W32((uint32_t)(ebp+0xffffffd0u),ebx);
  // 0x6751e1: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6751e5: mov edi, dword ptr [ebp - 0x1c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x6751e8: mov esi, dword ptr [ebp - 0x28]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x6751eb: cmp dword ptr [ebp - 0x30], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6751ee: jne 0x675208
  if ((fa!=fb)) goto L_00675208;
  // 0x6751f0: lea eax, [edi + edi]
  eax=(uint32_t)((uint32_t)(edi+edi));
  // 0x6751f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6751f4: call 0x662f9b
  esp-=4; W32(esp,0x6751f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6751f9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6751fa: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x6751fd: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6751ff: je 0x675241
  if ((fa==fb)) goto L_00675241;
  // 0x675201: mov dword ptr [ebp - 0x24], 1
  W32((uint32_t)(ebp+0xffffffdcu),0x1u);
L_00675208:;
  // 0x675208: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675209: push dword ptr [ebp - 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd0u)); esp-=4; W32(esp,v); }
  // 0x67520c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67520d: push dword ptr [ebp - 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd4u)); esp-=4; W32(esp,v); }
  // 0x675210: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x675213: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x675216: call dword ptr [0x68a094]
  esp-=4; W32(esp,0x67521cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LCMapStringW(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67521c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67521e: je 0x675241
  if ((fr==0)) goto L_00675241;
  // 0x675220: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675221: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675222: cmp dword ptr [ebp + 0x1c], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675225: jne 0x67522b
  if ((fa!=fb)) goto L_0067522b;
  // 0x675227: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675228: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675229: jmp 0x675231
  goto L_00675231;
L_0067522b:;
  // 0x67522b: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x67522e: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
L_00675231:;
  // 0x675231: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675232: push dword ptr [ebp - 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd0u)); esp-=4; W32(esp,v); }
  // 0x675235: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675236: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x675239: call dword ptr [0x68a170]
  esp-=4; W32(esp,0x67523fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WideCharToMultiByte(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67523f: mov edi, eax
  edi=(uint32_t)(eax);
L_00675241:;
  // 0x675241: cmp dword ptr [ebp - 0x24], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675244: je 0x67524f
  if ((fa==fb)) goto L_0067524f;
  // 0x675246: push dword ptr [ebp - 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd0u)); esp-=4; W32(esp,v); }
  // 0x675249: call 0x662832
  esp-=4; W32(esp,0x67524eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67524e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0067524f:;
  // 0x67524f: cmp dword ptr [ebp - 0x20], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675252: je 0x67525d
  if ((fa==fb)) goto L_0067525d;
  // 0x675254: push dword ptr [ebp - 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd4u)); esp-=4; W32(esp,v); }
  // 0x675257: call 0x662832
  esp-=4; W32(esp,0x67525cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67525c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0067525d:;
  // 0x67525d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x67525f: jmp 0x6753bf
  goto L_006753bf;
L_006753bf:;
  // 0x6753bf: lea esp, [ebp - 0x54]
  esp=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x6753c2: call 0x6695fb
  esp-=4; W32(esp,0x6753c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6753c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00675305(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x675305: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x675307: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x675308: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00675309(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x675309: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x67530c: call 0x673dd4
  esp-=4; W32(esp,0x675311u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673dd4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675311: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x675313: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x675315: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x675319: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67531b: jne 0x675340
  if ((fa!=fb)) goto L_00675340;
  // 0x67531d: push dword ptr [ebp - 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc0u)); esp-=4; W32(esp,v); }
  // 0x675320: call 0x662f9b
  esp-=4; W32(esp,0x675325u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675325: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675326: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x675328: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67532a: je 0x67535d
  if ((fa==fb)) goto L_0067535d;
  // 0x67532c: push dword ptr [ebp - 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc0u)); esp-=4; W32(esp,v); }
  // 0x67532f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675330: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675331: call 0x66e150
  esp-=4; W32(esp,0x675336u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675336: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x675339: mov dword ptr [ebp - 0x38], 1
  W32((uint32_t)(ebp+0xffffffc8u),0x1u);
L_00675340:;
  // 0x675340: push dword ptr [ebp - 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc0u)); esp-=4; W32(esp,v); }
  // 0x675343: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675344: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x675347: push dword ptr [ebp - 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffccu)); esp-=4; W32(esp,v); }
  // 0x67534a: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x67534d: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x675350: call dword ptr [0x68a098]
  esp-=4; W32(esp,0x675356u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LCMapStringA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675356: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
  // 0x675359: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67535b: jne 0x675361
  if ((fa!=fb)) goto L_00675361;
L_0067535d:;
  // 0x67535d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67535f: jmp 0x675387
  goto L_00675387;
L_00675361:;
  // 0x675361: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x675364: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x675367: lea eax, [ebp - 0x40]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x67536a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67536b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67536c: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x67536f: push dword ptr [ebp - 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc4u)); esp-=4; W32(esp,v); }
  // 0x675372: call 0x6761d9
  esp-=4; W32(esp,0x675377u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006761d9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675377: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67537a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x67537c: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67537e: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x675380: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x675382: jmp 0x675387
  goto L_00675387;
L_00675387:;
  // 0x675387: cmp dword ptr [ebp - 0x38], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67538a: je 0x6753af
  if ((fa==fb)) goto L_006753af;
  // 0x67538c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67538d: call 0x662832
  esp-=4; W32(esp,0x675392u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675392: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675393: jmp 0x6753af
  goto L_006753af;
L_006753af:;
  // 0x6753af: cmp dword ptr [ebp - 0x34], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffccu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6753b2: je 0x6753bd
  if ((fa==fb)) goto L_006753bd;
  // 0x6753b4: push dword ptr [ebp - 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffccu)); esp-=4; W32(esp,v); }
  // 0x6753b7: call 0x662832
  esp-=4; W32(esp,0x6753bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6753bc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006753bd:;
  // 0x6753bd: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6753bf: lea esp, [ebp - 0x54]
  esp=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x6753c2: call 0x6695fb
  esp-=4; W32(esp,0x6753c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6753c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006753c8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6753c8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6753c9: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6753cb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6753cc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6753cd: call 0x667a7f
  esp-=4; W32(esp,0x6753d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6753d2: mov ebx, dword ptr [eax + 0x64]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x6753d5: cmp ebx, dword ptr [0x72952c]
  { uint32_t a=ebx, b=R32((uint32_t)(0x72952cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6753db: je 0x6753e4
  if ((fa==fb)) goto L_006753e4;
  // 0x6753dd: call 0x66649c
  esp-=4; W32(esp,0x6753e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066649c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6753e2: mov ebx, eax
  ebx=(uint32_t)(eax);
L_006753e4:;
  // 0x6753e4: cmp dword ptr [ebx + 0x14], 0
  { uint32_t a=R32((uint32_t)(ebx+0x14u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6753e8: jne 0x6753f9
  if ((fa!=fb)) goto L_006753f9;
  // 0x6753ea: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6753ed: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6753f0: call 0x675e30
  esp-=4; W32(esp,0x6753f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6753f5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6753f6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6753f7: jmp 0x67542e
  goto L_0067542e;
L_006753f9:;
  // 0x6753f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6753fa: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6753fd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6753fe: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_00675401:;
  // 0x675401: movzx eax, byte ptr [esi]
  eax=(uint32_t)(R8((uint32_t)(esi)));
  // 0x675404: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675405: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675406: call 0x67325b
  esp-=4; W32(esp,0x67540bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067325b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67540b: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x67540e: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x675411: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675412: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675413: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x675414: call 0x67325b
  esp-=4; W32(esp,0x675419u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067325b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675419: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67541c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x67541e: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x675421: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x675422: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675424: je 0x67542a
  if ((fr==0)) goto L_0067542a;
  // 0x675426: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675428: je 0x675401
  if ((fa==fb)) goto L_00675401;
L_0067542a:;
  // 0x67542a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67542b: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67542d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0067542e:;
  // 0x67542e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67542f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x675430: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00675431(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x675431: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x675432: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x675434: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x675435: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x675436: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675437: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x675438: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675439: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67543b: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x67543d: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x675440: call 0x668005
  esp-=4; W32(esp,0x675445u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675445: mov edi, dword ptr [0x70e9a98]
  edi=(uint32_t)(R32((uint32_t)(0x70e9a98u)));
  // 0x67544b: or dword ptr [0x72a35c], 0xffffffff
  { uint32_t r=R32((uint32_t)(0x72a35cu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x72a35cu),r); }
  // 0x675452: or dword ptr [0x72a350], 0xffffffff
  { uint32_t r=R32((uint32_t)(0x72a350u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x72a350u),r); }
  // 0x675459: mov dword ptr [0x70e9b94], ebx
  W32((uint32_t)(0x70e9b94u),ebx);
  // 0x67545f: mov dword ptr [esp], 0x6aa0bc
  W32((uint32_t)(esp),0x6aa0bcu);
  // 0x675466: call 0x677081
  esp-=4; W32(esp,0x67546bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00677081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67546b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x67546d: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67546f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675470: je 0x67559f
  if ((fa==fb)) goto L_0067559f;
  // 0x675476: cmp byte ptr [esi], bl
  { uint32_t a=R8((uint32_t)(esi)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675478: je 0x67559f
  if ((fa==fb)) goto L_0067559f;
  // 0x67547e: mov eax, dword ptr [0x70e9b98]
  eax=(uint32_t)(R32((uint32_t)(0x70e9b98u)));
  // 0x675483: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675485: je 0x6754b1
  if ((fa==fb)) goto L_006754b1;
  // 0x675487: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675488: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x675489: call 0x668040
  esp-=4; W32(esp,0x67548eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67548e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675490: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675491: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675492: jne 0x6754a1
  if ((fr!=0)) goto L_006754a1;
L_00675494:;
  // 0x675494: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x675496: call 0x667f59
  esp-=4; W32(esp,0x67549bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67549b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67549c: jmp 0x67569d
  goto L_0067569d;
L_006754a1:;
  // 0x6754a1: mov eax, dword ptr [0x70e9b98]
  eax=(uint32_t)(R32((uint32_t)(0x70e9b98u)));
  // 0x6754a6: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6754a8: je 0x6754b1
  if ((fa==fb)) goto L_006754b1;
  // 0x6754aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6754ab: call 0x662832
  esp-=4; W32(esp,0x6754b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6754b0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006754b1:;
  // 0x6754b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6754b2: call 0x667e30
  esp-=4; W32(esp,0x6754b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6754b7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6754b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6754b9: call 0x662f9b
  esp-=4; W32(esp,0x6754beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6754be: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6754c0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6754c1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6754c2: mov dword ptr [0x70e9b98], eax
  W32((uint32_t)(0x70e9b98u),eax);
  // 0x6754c7: je 0x675494
  if ((fa==fb)) goto L_00675494;
  // 0x6754c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6754ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6754cb: call 0x667d30
  esp-=4; W32(esp,0x6754d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6754d0: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x6754d2: call 0x667f59
  esp-=4; W32(esp,0x6754d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6754d7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x6754d9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6754da: push dword ptr [0x72a348]
  { uint32_t v=R32((uint32_t)(0x72a348u)); esp-=4; W32(esp,v); }
  // 0x6754e0: call 0x6644d0
  esp-=4; W32(esp,0x6754e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6754e5: mov eax, dword ptr [0x72a348]
  eax=(uint32_t)(R32((uint32_t)(0x72a348u)));
  // 0x6754ea: add esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6754ed: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6754f0: mov byte ptr [eax + 3], bl
  W8((uint32_t)(eax+0x3u),(ebx&0xffu));
  // 0x6754f3: cmp byte ptr [esi], 0x2d
  { uint32_t a=R8((uint32_t)(esi)), b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6754f6: jne 0x675500
  if ((fa!=fb)) goto L_00675500;
  // 0x6754f8: mov dword ptr [ebp - 8], 1
  W32((uint32_t)(ebp+0xfffffff8u),0x1u);
  // 0x6754ff: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00675500:;
  // 0x675500: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x675501: call 0x664360
  esp-=4; W32(esp,0x675506u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675506: imul eax, eax, 0xe10
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xe10u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x67550c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67550d: mov dword ptr [0x72a2b8], eax
  W32((uint32_t)(0x72a2b8u),eax);
L_00675512:;
  // 0x675512: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x675514: cmp al, 0x2b
  { uint32_t a=(eax&0xffu), b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675516: je 0x675520
  if ((fa==fb)) goto L_00675520;
  // 0x675518: cmp al, 0x30
  { uint32_t a=(eax&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67551a: jl 0x675523
  if (((int8_t)fa<(int8_t)fb)) goto L_00675523;
  // 0x67551c: cmp al, 0x39
  { uint32_t a=(eax&0xffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67551e: jg 0x675523
  if (((int8_t)fa>(int8_t)fb)) goto L_00675523;
L_00675520:;
  // 0x675520: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x675521: jmp 0x675512
  goto L_00675512;
L_00675523:;
  // 0x675523: cmp byte ptr [esi], 0x3a
  { uint32_t a=R8((uint32_t)(esi)), b=0x3au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675526: jne 0x675566
  if ((fa!=fb)) goto L_00675566;
  // 0x675528: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x675529: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67552a: call 0x664360
  esp-=4; W32(esp,0x67552fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67552f: imul eax, eax, 0x3c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x3cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x675532: add dword ptr [0x72a2b8], eax
  { uint32_t a=R32((uint32_t)(0x72a2b8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(0x72a2b8u),r); }
  // 0x675538: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675539: jmp 0x675540
  goto L_00675540;
L_0067553b:;
  // 0x67553b: cmp al, 0x39
  { uint32_t a=(eax&0xffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67553d: jg 0x675546
  if (((int8_t)fa>(int8_t)fb)) goto L_00675546;
  // 0x67553f: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00675540:;
  // 0x675540: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x675542: cmp al, 0x30
  { uint32_t a=(eax&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675544: jge 0x67553b
  if (((int8_t)fa>=(int8_t)fb)) goto L_0067553b;
L_00675546:;
  // 0x675546: cmp byte ptr [esi], 0x3a
  { uint32_t a=R8((uint32_t)(esi)), b=0x3au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675549: jne 0x675566
  if ((fa!=fb)) goto L_00675566;
  // 0x67554b: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67554c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67554d: call 0x664360
  esp-=4; W32(esp,0x675552u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675552: add dword ptr [0x72a2b8], eax
  { uint32_t a=R32((uint32_t)(0x72a2b8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(0x72a2b8u),r); }
  // 0x675558: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675559: jmp 0x675560
  goto L_00675560;
L_0067555b:;
  // 0x67555b: cmp al, 0x39
  { uint32_t a=(eax&0xffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67555d: jg 0x675566
  if (((int8_t)fa>(int8_t)fb)) goto L_00675566;
  // 0x67555f: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00675560:;
  // 0x675560: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x675562: cmp al, 0x30
  { uint32_t a=(eax&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675564: jge 0x67555b
  if (((int8_t)fa>=(int8_t)fb)) goto L_0067555b;
L_00675566:;
  // 0x675566: cmp dword ptr [ebp - 8], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675569: je 0x675571
  if ((fa==fb)) goto L_00675571;
  // 0x67556b: neg dword ptr [0x72a2b8]
  { uint32_t a=R32((uint32_t)(0x72a2b8u)); uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x72a2b8u),r); }
L_00675571:;
  // 0x675571: movsx eax, byte ptr [esi]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi)));
  // 0x675574: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675576: mov dword ptr [0x72a2bc], eax
  W32((uint32_t)(0x72a2bcu),eax);
  // 0x67557b: je 0x675696
  if ((fa==fb)) goto L_00675696;
  // 0x675581: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x675583: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x675584: push dword ptr [0x72a34c]
  { uint32_t v=R32((uint32_t)(0x72a34cu)); esp-=4; W32(esp,v); }
  // 0x67558a: call 0x6644d0
  esp-=4; W32(esp,0x67558fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67558f: mov eax, dword ptr [0x72a34c]
  eax=(uint32_t)(R32((uint32_t)(0x72a34cu)));
  // 0x675594: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x675597: mov byte ptr [eax + 3], bl
  W8((uint32_t)(eax+0x3u),(ebx&0xffu));
  // 0x67559a: jmp 0x67569d
  goto L_0067569d;
L_0067559f:;
  // 0x67559f: mov eax, dword ptr [0x70e9b98]
  eax=(uint32_t)(R32((uint32_t)(0x70e9b98u)));
  // 0x6755a4: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6755a6: je 0x6755b5
  if ((fa==fb)) goto L_006755b5;
  // 0x6755a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6755a9: call 0x662832
  esp-=4; W32(esp,0x6755aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6755ae: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6755af: mov dword ptr [0x70e9b98], ebx
  W32((uint32_t)(0x70e9b98u),ebx);
L_006755b5:;
  // 0x6755b5: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x6755b7: call 0x667f59
  esp-=4; W32(esp,0x6755bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6755bc: mov dword ptr [esp], 0x70e9ae8
  W32((uint32_t)(esp),0x70e9ae8u);
  // 0x6755c3: call dword ptr [0x68a090]
  esp-=4; W32(esp,0x6755c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetTimeZoneInformation(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6755c9: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6755cc: je 0x67569d
  if ((fa==fb)) goto L_0067569d;
  // 0x6755d2: mov eax, dword ptr [0x70e9ae8]
  eax=(uint32_t)(R32((uint32_t)(0x70e9ae8u)));
  // 0x6755d7: mov ecx, dword ptr [0x70e9b3c]
  ecx=(uint32_t)(R32((uint32_t)(0x70e9b3cu)));
  // 0x6755dd: imul eax, eax, 0x3c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x3cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6755e0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6755e2: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6755e3: cmp word ptr [0x70e9b2e], bx
  { uint32_t a=R16((uint32_t)(0x70e9b2eu)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6755ea: mov dword ptr [0x70e9b94], edx
  W32((uint32_t)(0x70e9b94u),edx);
  // 0x6755f0: mov dword ptr [0x72a2b8], eax
  W32((uint32_t)(0x72a2b8u),eax);
  // 0x6755f5: je 0x675603
  if ((fa==fb)) goto L_00675603;
  // 0x6755f7: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x6755f9: imul esi, esi, 0x3c
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x3cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x6755fc: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6755fe: mov dword ptr [0x72a2b8], eax
  W32((uint32_t)(0x72a2b8u),eax);
L_00675603:;
  // 0x675603: cmp word ptr [0x70e9b82], bx
  { uint32_t a=R16((uint32_t)(0x70e9b82u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67560a: je 0x675627
  if ((fa==fb)) goto L_00675627;
  // 0x67560c: mov eax, dword ptr [0x70e9b90]
  eax=(uint32_t)(R32((uint32_t)(0x70e9b90u)));
  // 0x675611: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675613: je 0x675627
  if ((fa==fb)) goto L_00675627;
  // 0x675615: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x675617: imul eax, eax, 0x3c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x3cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x67561a: mov dword ptr [0x72a2bc], edx
  W32((uint32_t)(0x72a2bcu),edx);
  // 0x675620: mov dword ptr [0x72a2c0], eax
  W32((uint32_t)(0x72a2c0u),eax);
  // 0x675625: jmp 0x675633
  goto L_00675633;
L_00675627:;
  // 0x675627: mov dword ptr [0x72a2bc], ebx
  W32((uint32_t)(0x72a2bcu),ebx);
  // 0x67562d: mov dword ptr [0x72a2c0], ebx
  W32((uint32_t)(0x72a2c0u),ebx);
L_00675633:;
  // 0x675633: mov esi, dword ptr [0x68a170]
  esi=(uint32_t)(R32((uint32_t)(0x68a170u)));
  // 0x675639: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x67563c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67563d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67563e: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x675640: push dword ptr [0x72a348]
  { uint32_t v=R32((uint32_t)(0x72a348u)); esp-=4; W32(esp,v); }
  // 0x675646: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x675648: push 0x70e9aec
  { uint32_t v=0x70e9aecu; esp-=4; W32(esp,v); }
  // 0x67564d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67564e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67564f: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x675651u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x675651: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675653: je 0x675664
  if ((fr==0)) goto L_00675664;
  // 0x675655: cmp dword ptr [ebp - 4], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675658: jne 0x675664
  if ((fa!=fb)) goto L_00675664;
  // 0x67565a: mov eax, dword ptr [0x72a348]
  eax=(uint32_t)(R32((uint32_t)(0x72a348u)));
  // 0x67565f: mov byte ptr [eax + 0x3f], bl
  W8((uint32_t)(eax+0x3fu),(ebx&0xffu));
  // 0x675662: jmp 0x67566b
  goto L_0067566b;
L_00675664:;
  // 0x675664: mov eax, dword ptr [0x72a348]
  eax=(uint32_t)(R32((uint32_t)(0x72a348u)));
  // 0x675669: mov byte ptr [eax], bl
  W8((uint32_t)(eax),(ebx&0xffu));
L_0067566b:;
  // 0x67566b: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x67566e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67566f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675670: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x675672: push dword ptr [0x72a34c]
  { uint32_t v=R32((uint32_t)(0x72a34cu)); esp-=4; W32(esp,v); }
  // 0x675678: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x67567a: push 0x70e9b40
  { uint32_t v=0x70e9b40u; esp-=4; W32(esp,v); }
  // 0x67567f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675680: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675681: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x675683u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x675683: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675685: je 0x675696
  if ((fr==0)) goto L_00675696;
  // 0x675687: cmp dword ptr [ebp - 4], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67568a: jne 0x675696
  if ((fa!=fb)) goto L_00675696;
  // 0x67568c: mov eax, dword ptr [0x72a34c]
  eax=(uint32_t)(R32((uint32_t)(0x72a34cu)));
  // 0x675691: mov byte ptr [eax + 0x3f], bl
  W8((uint32_t)(eax+0x3fu),(ebx&0xffu));
  // 0x675694: jmp 0x67569d
  goto L_0067569d;
L_00675696:;
  // 0x675696: mov eax, dword ptr [0x72a34c]
  eax=(uint32_t)(R32((uint32_t)(0x72a34cu)));
  // 0x67569b: mov byte ptr [eax], bl
  W8((uint32_t)(eax),(ebx&0xffu));
L_0067569d:;
  // 0x67569d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67569e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67569f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6756a0: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6756a1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006756a2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6756a2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6756a3: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6756a5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6756a6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6756a7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6756a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6756a9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6756aa: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6756ad: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6756af: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6756b1: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x6756b3: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6756b4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6756b5: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6756b5u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6756b7: cmp dword ptr [ebp + 0xc], 1
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6756bb: jne 0x6757aa
  if ((fa!=fb)) goto L_006757aa;
  // 0x6756c1: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6756c3: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
  // 0x6756c6: jne 0x6756d4
  if ((fr!=0)) goto L_006756d4;
  // 0x6756c8: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6756ca: push 0x64
  { uint32_t v=0x64u; esp-=4; W32(esp,v); }
  // 0x6756cc: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6756cd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6756ce: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6756ceu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6756d0: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6756d2: jne 0x6756f3
  if ((fr!=0)) goto L_006756f3;
L_006756d4:;
  // 0x6756d4: lea eax, [edi + 0x76c]
  eax=(uint32_t)((uint32_t)(edi+0x76cu));
  // 0x6756da: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6756db: mov ebx, 0x190
  ebx=(uint32_t)(0x190u);
  // 0x6756e0: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6756e0u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6756e2: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6756e4: je 0x6756f3
  if ((fr==0)) goto L_006756f3;
  // 0x6756e6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6756e8: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6756eb: mov esi, dword ptr [eax + 0x72a398]
  esi=(uint32_t)(R32((uint32_t)(eax+0x72a398u)));
  // 0x6756f1: jmp 0x6756fe
  goto L_006756fe;
L_006756f3:;
  // 0x6756f3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6756f5: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6756f8: mov esi, dword ptr [eax + 0x72a364]
  esi=(uint32_t)(R32((uint32_t)(eax+0x72a364u)));
L_006756fe:;
  // 0x6756fe: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x675701: lea eax, [edi + 0x12b]
  eax=(uint32_t)((uint32_t)(edi+0x12bu));
  // 0x675707: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x675708: lea ebx, [edi - 1]
  ebx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x67570b: mov edi, 0x190
  edi=(uint32_t)(0x190u);
  // 0x675710: idiv edi
  { int32_t d=(int32_t)edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x675710u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x675712: push 0x64
  { uint32_t v=0x64u; esp-=4; W32(esp,v); }
  // 0x675714: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x675715: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x675716: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x675718: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x67571b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x67571d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x67571e: idiv edi
  { int32_t d=(int32_t)edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x67571eu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x675720: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x675723: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x675724: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x675726: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x675728: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x67572b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67572c: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x67572e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x67572f: idiv edi
  { int32_t d=(int32_t)edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x67572fu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x675731: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x675734: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x675736: imul edx, edx, 0x16d
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x16du; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x67573c: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67573e: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x675740: lea eax, [edx + eax - 0x63db]
  eax=(uint32_t)((uint32_t)(edx+eax+0xffff9c25u));
  // 0x675747: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x675748: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x675749: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x675749u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x67574b: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x67574e: imul eax, eax, 7
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x7u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x675751: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x675753: add eax, dword ptr [ebp + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x675756: cmp edx, dword ptr [ebp + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675759: jg 0x675761
  if (((int32_t)fa>(int32_t)fb)) goto L_00675761;
  // 0x67575b: lea esi, [esi + eax - 7]
  esi=(uint32_t)((uint32_t)(esi+eax+0xfffffff9u));
  // 0x67575f: jmp 0x675763
  goto L_00675763;
L_00675761:;
  // 0x675761: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_00675763:;
  // 0x675763: cmp dword ptr [ebp + 0x14], 5
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675767: jne 0x6757df
  if ((fa!=fb)) goto L_006757df;
  // 0x675769: cmp dword ptr [ebp - 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67576d: jne 0x67577b
  if ((fa!=fb)) goto L_0067577b;
  // 0x67576f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x675771: push 0x64
  { uint32_t v=0x64u; esp-=4; W32(esp,v); }
  // 0x675773: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x675774: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x675775: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x675775u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x675777: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675779: jne 0x675798
  if ((fr!=0)) goto L_00675798;
L_0067577b:;
  // 0x67577b: lea eax, [edi + 0x76c]
  eax=(uint32_t)((uint32_t)(edi+0x76cu));
  // 0x675781: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x675782: mov ebx, 0x190
  ebx=(uint32_t)(0x190u);
  // 0x675787: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x675787u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x675789: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67578b: je 0x675798
  if ((fr==0)) goto L_00675798;
  // 0x67578d: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x675790: mov eax, dword ptr [eax + 0x72a39c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x72a39cu)));
  // 0x675796: jmp 0x6757a1
  goto L_006757a1;
L_00675798:;
  // 0x675798: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x67579b: mov eax, dword ptr [eax + 0x72a368]
  eax=(uint32_t)(R32((uint32_t)(eax+0x72a368u)));
L_006757a1:;
  // 0x6757a1: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6757a3: jle 0x6757df
  if (((int32_t)fa<=(int32_t)fb)) goto L_006757df;
  // 0x6757a5: sub esi, 7
  { uint32_t a=esi, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6757a8: jmp 0x6757df
  goto L_006757df;
L_006757aa:;
  // 0x6757aa: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6757ac: jne 0x6757ba
  if ((fr!=0)) goto L_006757ba;
  // 0x6757ae: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6757b0: push 0x64
  { uint32_t v=0x64u; esp-=4; W32(esp,v); }
  // 0x6757b2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6757b3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6757b4: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6757b4u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6757b6: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6757b8: jne 0x6757d5
  if ((fr!=0)) goto L_006757d5;
L_006757ba:;
  // 0x6757ba: lea eax, [edi + 0x76c]
  eax=(uint32_t)((uint32_t)(edi+0x76cu));
  // 0x6757c0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6757c1: mov ebx, 0x190
  ebx=(uint32_t)(0x190u);
  // 0x6757c6: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6757c6u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6757c8: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6757ca: je 0x6757d5
  if ((fr==0)) goto L_006757d5;
  // 0x6757cc: mov esi, dword ptr [esi*4 + 0x72a398]
  esi=(uint32_t)(R32((uint32_t)(esi*4u+0x72a398u)));
  // 0x6757d3: jmp 0x6757dc
  goto L_006757dc;
L_006757d5:;
  // 0x6757d5: mov esi, dword ptr [esi*4 + 0x72a364]
  esi=(uint32_t)(R32((uint32_t)(esi*4u+0x72a364u)));
L_006757dc:;
  // 0x6757dc: add esi, dword ptr [ebp + 0x1c]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0x1cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_006757df:;
  // 0x6757df: imul ecx, ecx, 0x3c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x3cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x6757e2: add ecx, dword ptr [ebp + 0x20]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x20u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6757e5: imul ecx, ecx, 0x3c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x3cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x6757e8: cmp dword ptr [ebp + 8], 1
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6757ec: jne 0x67580e
  if ((fa!=fb)) goto L_0067580e;
  // 0x6757ee: add ecx, dword ptr [ebp + 0x24]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x24u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6757f1: mov dword ptr [0x72a354], esi
  W32((uint32_t)(0x72a354u),esi);
  // 0x6757f7: imul ecx, ecx, 0x3e8
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x3e8u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x6757fd: add ecx, dword ptr [ebp + 0x28]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x28u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x675800: mov dword ptr [0x72a350], edi
  W32((uint32_t)(0x72a350u),edi);
  // 0x675806: mov dword ptr [0x72a358], ecx
  W32((uint32_t)(0x72a358u),ecx);
  // 0x67580c: jmp 0x675855
  goto L_00675855;
L_0067580e:;
  // 0x67580e: add ecx, dword ptr [0x72a2c0]
  { uint32_t a=ecx, b=R32((uint32_t)(0x72a2c0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x675814: mov dword ptr [0x72a360], esi
  W32((uint32_t)(0x72a360u),esi);
  // 0x67581a: add ecx, dword ptr [ebp + 0x24]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x24u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67581d: imul ecx, ecx, 0x3e8
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x3e8u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x675823: add ecx, dword ptr [ebp + 0x28]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x28u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x675826: mov dword ptr [0x72a364], ecx
  W32((uint32_t)(0x72a364u),ecx);
  // 0x67582c: jns 0x675837
  if (!sf) goto L_00675837;
  // 0x67582e: add ecx, 0x5265c00
  { uint32_t a=ecx, b=0x5265c00u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x675834: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x675835: jmp 0x675843
  goto L_00675843;
L_00675837:;
  // 0x675837: mov eax, 0x5265c00
  eax=(uint32_t)(0x5265c00u);
  // 0x67583c: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67583e: jl 0x67584f
  if (((int32_t)fa<(int32_t)fb)) goto L_0067584f;
  // 0x675840: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x675842: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00675843:;
  // 0x675843: mov dword ptr [0x72a364], ecx
  W32((uint32_t)(0x72a364u),ecx);
  // 0x675849: mov dword ptr [0x72a360], esi
  W32((uint32_t)(0x72a360u),esi);
L_0067584f:;
  // 0x67584f: mov dword ptr [0x72a35c], edi
  W32((uint32_t)(0x72a35cu),edi);
L_00675855:;
  // 0x675855: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x675856: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x675857: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x675858: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x675859: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067585a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67585a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67585b: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67585d: cmp dword ptr [0x72a2bc], edi
  { uint32_t a=R32((uint32_t)(0x72a2bcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675863: jne 0x675869
  if ((fa!=fb)) goto L_00675869;
  // 0x675865: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x675867: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x675868: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00675869:;
  // 0x675869: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x67586c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67586d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67586f: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x675870: cmp edx, dword ptr [0x72a350]
  { uint32_t a=edx, b=R32((uint32_t)(0x72a350u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675876: jne 0x675884
  if ((fa!=fb)) goto L_00675884;
  // 0x675878: cmp edx, dword ptr [0x72a35c]
  { uint32_t a=edx, b=R32((uint32_t)(0x72a35cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67587e: je 0x675976
  if ((fa==fb)) goto L_00675976;
L_00675884:;
  // 0x675884: cmp dword ptr [0x70e9b94], edi
  { uint32_t a=R32((uint32_t)(0x70e9b94u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67588a: je 0x675948
  if ((fa==fb)) goto L_00675948;
  // 0x675890: cmp word ptr [0x70e9b80], di
  { uint32_t a=R16((uint32_t)(0x70e9b80u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675897: movzx eax, word ptr [0x70e9b8e]
  eax=(uint32_t)(R16((uint32_t)(0x70e9b8eu)));
  // 0x67589e: movzx ecx, word ptr [0x70e9b88]
  ecx=(uint32_t)(R16((uint32_t)(0x70e9b88u)));
  // 0x6758a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6758a6: movzx eax, word ptr [0x70e9b8c]
  eax=(uint32_t)(R16((uint32_t)(0x70e9b8cu)));
  // 0x6758ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6758ae: movzx eax, word ptr [0x70e9b8a]
  eax=(uint32_t)(R16((uint32_t)(0x70e9b8au)));
  // 0x6758b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6758b6: jne 0x6758cd
  if ((fa!=fb)) goto L_006758cd;
  // 0x6758b8: movzx eax, word ptr [0x70e9b84]
  eax=(uint32_t)(R16((uint32_t)(0x70e9b84u)));
  // 0x6758bf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6758c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6758c1: movzx eax, word ptr [0x70e9b86]
  eax=(uint32_t)(R16((uint32_t)(0x70e9b86u)));
  // 0x6758c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6758c9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6758ca: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6758cb: jmp 0x6758d9
  goto L_006758d9;
L_006758cd:;
  // 0x6758cd: movzx eax, word ptr [0x70e9b86]
  eax=(uint32_t)(R16((uint32_t)(0x70e9b86u)));
  // 0x6758d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6758d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6758d6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6758d7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6758d8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_006758d9:;
  // 0x6758d9: movzx eax, word ptr [0x70e9b82]
  eax=(uint32_t)(R16((uint32_t)(0x70e9b82u)));
  // 0x6758e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6758e1: call 0x6756a2
  esp-=4; W32(esp,0x6758e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006756a2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6758e6: movzx eax, word ptr [0x70e9b3a]
  eax=(uint32_t)(R16((uint32_t)(0x70e9b3au)));
  // 0x6758ed: movzx ecx, word ptr [0x70e9b34]
  ecx=(uint32_t)(R16((uint32_t)(0x70e9b34u)));
  // 0x6758f4: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6758f7: cmp word ptr [0x70e9b2c], di
  { uint32_t a=R16((uint32_t)(0x70e9b2cu)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6758fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6758ff: movzx eax, word ptr [0x70e9b38]
  eax=(uint32_t)(R16((uint32_t)(0x70e9b38u)));
  // 0x675906: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675907: movzx eax, word ptr [0x70e9b36]
  eax=(uint32_t)(R16((uint32_t)(0x70e9b36u)));
  // 0x67590e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67590f: jne 0x675938
  if ((fa!=fb)) goto L_00675938;
  // 0x675911: movzx eax, word ptr [0x70e9b30]
  eax=(uint32_t)(R16((uint32_t)(0x70e9b30u)));
  // 0x675918: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675919: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67591a: movzx eax, word ptr [0x70e9b32]
  eax=(uint32_t)(R16((uint32_t)(0x70e9b32u)));
  // 0x675921: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675922: push dword ptr [esi + 0x14]
  { uint32_t v=R32((uint32_t)(esi+0x14u)); esp-=4; W32(esp,v); }
  // 0x675925: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_00675926:;
  // 0x675926: movzx eax, word ptr [0x70e9b2e]
  eax=(uint32_t)(R16((uint32_t)(0x70e9b2eu)));
  // 0x67592d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67592e: call 0x6756a2
  esp-=4; W32(esp,0x675933u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006756a2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675933: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x675936: jmp 0x675976
  goto L_00675976;
L_00675938:;
  // 0x675938: movzx eax, word ptr [0x70e9b32]
  eax=(uint32_t)(R16((uint32_t)(0x70e9b32u)));
  // 0x67593f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675940: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675941: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675942: push dword ptr [esi + 0x14]
  { uint32_t v=R32((uint32_t)(esi+0x14u)); esp-=4; W32(esp,v); }
  // 0x675945: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675946: jmp 0x675926
  goto L_00675926;
L_00675948:;
  // 0x675948: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675949: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67594a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67594b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67594c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67594d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67594e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67594f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675950: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675951: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x675953: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675954: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x675956: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x675957: call 0x6756a2
  esp-=4; W32(esp,0x67595cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006756a2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67595c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67595d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67595e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67595f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675960: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675961: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x675963: push dword ptr [esi + 0x14]
  { uint32_t v=R32((uint32_t)(esi+0x14u)); esp-=4; W32(esp,v); }
  // 0x675966: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675967: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675968: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x67596a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67596b: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x67596d: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x67596e: call 0x6756a2
  esp-=4; W32(esp,0x675973u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006756a2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675973: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00675976:;
  // 0x675976: mov edx, dword ptr [0x72a354]
  edx=(uint32_t)(R32((uint32_t)(0x72a354u)));
  // 0x67597c: mov eax, dword ptr [0x72a360]
  eax=(uint32_t)(R32((uint32_t)(0x72a360u)));
  // 0x675981: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675983: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x675986: jge 0x6759a1
  if (((int32_t)fa>=(int32_t)fb)) goto L_006759a1;
  // 0x675988: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67598a: jl 0x67599d
  if (((int32_t)fa<(int32_t)fb)) goto L_0067599d;
  // 0x67598c: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67598e: jg 0x67599d
  if (((int32_t)fa>(int32_t)fb)) goto L_0067599d;
  // 0x675990: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675992: jle 0x6759b1
  if (((int32_t)fa<=(int32_t)fb)) goto L_006759b1;
  // 0x675994: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675996: jge 0x6759b1
  if (((int32_t)fa>=(int32_t)fb)) goto L_006759b1;
L_00675998:;
  // 0x675998: mov eax, ebx
  eax=(uint32_t)(ebx);
L_0067599a:;
  // 0x67599a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67599b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67599c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067599d:;
  // 0x67599d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67599f: jmp 0x67599a
  goto L_0067599a;
L_006759a1:;
  // 0x6759a1: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6759a3: jl 0x675998
  if (((int32_t)fa<(int32_t)fb)) goto L_00675998;
  // 0x6759a5: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6759a7: jg 0x675998
  if (((int32_t)fa>(int32_t)fb)) goto L_00675998;
  // 0x6759a9: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6759ab: jle 0x6759b1
  if (((int32_t)fa<=(int32_t)fb)) goto L_006759b1;
  // 0x6759ad: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6759af: jl 0x67599d
  if (((int32_t)fa<(int32_t)fb)) goto L_0067599d;
L_006759b1:;
  // 0x6759b1: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6759b4: imul eax, eax, 0x3c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x3cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6759b7: add eax, dword ptr [esi + 4]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6759ba: imul eax, eax, 0x3c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x3cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6759bd: add eax, dword ptr [esi]
  { uint32_t a=eax, b=R32((uint32_t)(esi)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6759bf: imul eax, eax, 0x3e8
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x3e8u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6759c5: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6759c7: jne 0x6759d8
  if ((fa!=fb)) goto L_006759d8;
  // 0x6759c9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6759cb: cmp eax, dword ptr [0x72a358]
  { uint32_t a=eax, b=R32((uint32_t)(0x72a358u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6759d1: setge cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa>=(int32_t)fb)?1u:0u))&0xffu);
L_006759d4:;
  // 0x6759d4: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6759d6: jmp 0x67599a
  goto L_0067599a;
L_006759d8:;
  // 0x6759d8: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6759da: cmp eax, dword ptr [0x72a364]
  { uint32_t a=eax, b=R32((uint32_t)(0x72a364u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6759e0: setl cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa<(int32_t)fb)?1u:0u))&0xffu);
  // 0x6759e3: jmp 0x6759d4
  goto L_006759d4;
}

void F_006759e5(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6759e5: cmp dword ptr [0x70e9b9c], 0
  { uint32_t a=R32((uint32_t)(0x70e9b9cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6759ec: jne 0x675a12
  if ((fa!=fb)) goto L_00675a12;
  // 0x6759ee: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x6759f0: call 0x668005
  esp-=4; W32(esp,0x6759f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6759f5: cmp dword ptr [0x70e9b9c], 0
  { uint32_t a=R32((uint32_t)(0x70e9b9cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6759fc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6759fd: jne 0x675a0a
  if ((fa!=fb)) goto L_00675a0a;
  // 0x6759ff: call 0x675431
  esp-=4; W32(esp,0x675a04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675431(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675a04: inc dword ptr [0x70e9b9c]
  { uint32_t r=(R32((uint32_t)(0x70e9b9cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e9b9cu),r); }
L_00675a0a:;
  // 0x675a0a: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x675a0c: call 0x667f59
  esp-=4; W32(esp,0x675a11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675a11: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00675a12:;
  // 0x675a12: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00675a29(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x675a29: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x675a2a: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x675a2c: call 0x668005
  esp-=4; W32(esp,0x675a31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675a31: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x675a35: call 0x67585a
  esp-=4; W32(esp,0x675a3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067585a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675a3a: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x675a3c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x675a3e: call 0x667f59
  esp-=4; W32(esp,0x675a43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675a43: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675a44: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675a45: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x675a47: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x675a48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00675a49(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x675a49: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x675a4a: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x675a4c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x675a4f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675a51: je 0x675a77
  if ((fr==0)) goto L_00675a77;
  // 0x675a53: and byte ptr [ebp + 0xb], 0
  { uint32_t r=R8((uint32_t)(ebp+0xbu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xbu),r); }
  // 0x675a57: add al, 0x40
  { uint32_t a=(eax&0xffu), b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x675a59: mov byte ptr [ebp + 8], al
  W8((uint32_t)(ebp+0x8u),(eax&0xffu));
  // 0x675a5c: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x675a5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675a60: mov byte ptr [ebp + 9], 0x3a
  W8((uint32_t)(ebp+0x9u),0x3au);
  // 0x675a64: mov byte ptr [ebp + 0xa], 0x5c
  W8((uint32_t)(ebp+0xau),0x5cu);
  // 0x675a68: call dword ptr [0x68a1bc]
  esp-=4; W32(esp,0x675a6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetDriveTypeA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675a6e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675a70: je 0x675a7c
  if ((fr==0)) goto L_00675a7c;
  // 0x675a72: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675a75: je 0x675a7c
  if ((fa==fb)) goto L_00675a7c;
L_00675a77:;
  // 0x675a77: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x675a79: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x675a7a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x675a7b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00675a7c:;
  // 0x675a7c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x675a7e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x675a7f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00675a80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x675a80: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x675a81: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x675a83: sub esp, 0x10c
  { uint32_t a=esp, b=0x10cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x675a89: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x675a8e: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x675a91: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675a92: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x675a95: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675a97: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x675a9a: je 0x675afb
  if ((fr==0)) goto L_00675afb;
  // 0x675a9c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675a9d: call 0x675a49
  esp-=4; W32(esp,0x675aa2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675a49(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675aa2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675aa4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675aa5: jne 0x675acd
  if ((fr!=0)) goto L_00675acd;
  // 0x675aa7: call 0x66ea56
  esp-=4; W32(esp,0x675aacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675aac: mov dword ptr [eax], 0xf
  W32((uint32_t)(eax),0xfu);
  // 0x675ab2: call 0x66ea4d
  esp-=4; W32(esp,0x675ab7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675ab7: mov dword ptr [eax], 0xd
  W32((uint32_t)(eax),0xdu);
L_00675abd:;
  // 0x675abd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00675abf:;
  // 0x675abf: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x675ac2: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x675ac5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x675ac6: call 0x662ce6
  esp-=4; W32(esp,0x675acbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675acb: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x675acc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00675acd:;
  // 0x675acd: and byte ptr [ebp + 0xb], 0
  { uint32_t r=R8((uint32_t)(ebp+0xbu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xbu),r); }
  // 0x675ad1: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x675ad4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675ad5: lea eax, [ebp - 0x10c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffef4u));
  // 0x675adb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675adc: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x675ae1: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x675ae4: add bl, 0x40
  { uint32_t a=(ebx&0xffu), b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x675ae7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675ae8: mov byte ptr [ebp + 8], bl
  W8((uint32_t)(ebp+0x8u),(ebx&0xffu));
  // 0x675aeb: mov byte ptr [ebp + 9], 0x3a
  W8((uint32_t)(ebp+0x9u),0x3au);
  // 0x675aef: mov byte ptr [ebp + 0xa], 0x2e
  W8((uint32_t)(ebp+0xau),0x2eu);
  // 0x675af3: call dword ptr [0x68a1b0]
  esp-=4; W32(esp,0x675af9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetFullPathNameA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675af9: jmp 0x675b0d
  goto L_00675b0d;
L_00675afb:;
  // 0x675afb: lea eax, [ebp - 0x10c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffef4u));
  // 0x675b01: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675b02: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x675b07: call dword ptr [0x68a0e8]
  esp-=4; W32(esp,0x675b0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetCurrentDirectoryA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00675b0d:;
  // 0x675b0d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675b0f: je 0x675abd
  if ((fr==0)) goto L_00675abd;
  // 0x675b11: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x675b12: cmp eax, 0x104
  { uint32_t a=eax, b=0x104u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675b17: ja 0x675abd
  if ((fa>fb)) goto L_00675abd;
  // 0x675b19: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x675b1c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675b1e: jne 0x675b45
  if ((fr!=0)) goto L_00675b45;
  // 0x675b20: cmp eax, dword ptr [ebp + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675b23: jg 0x675b28
  if (((int32_t)fa>(int32_t)fb)) goto L_00675b28;
  // 0x675b25: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
L_00675b28:;
  // 0x675b28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675b29: call 0x662f9b
  esp-=4; W32(esp,0x675b2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675b2e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675b2f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x675b31: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675b33: jne 0x675b5a
  if ((fr!=0)) goto L_00675b5a;
  // 0x675b35: call 0x66ea4d
  esp-=4; W32(esp,0x675b3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675b3a: mov dword ptr [eax], 0xc
  W32((uint32_t)(eax),0xcu);
  // 0x675b40: jmp 0x675abd
  goto L_00675abd;
L_00675b45:;
  // 0x675b45: cmp eax, dword ptr [ebp + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675b48: jle 0x675b5a
  if (((int32_t)fa<=(int32_t)fb)) goto L_00675b5a;
  // 0x675b4a: call 0x66ea4d
  esp-=4; W32(esp,0x675b4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675b4f: mov dword ptr [eax], 0x22
  W32((uint32_t)(eax),0x22u);
  // 0x675b55: jmp 0x675abd
  goto L_00675abd;
L_00675b5a:;
  // 0x675b5a: lea eax, [ebp - 0x10c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffef4u));
  // 0x675b60: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675b61: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x675b62: call 0x667d30
  esp-=4; W32(esp,0x675b67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675b67: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675b68: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675b69: jmp 0x675abf
  goto L_00675abf;
}

void F_00675b6e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x675b6e: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x675b70: push 0x6aa0c0
  { uint32_t v=0x6aa0c0u; esp-=4; W32(esp,v); }
  // 0x675b75: call 0x6695c0
  esp-=4; W32(esp,0x675b7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675b7a: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x675b7c: call 0x668005
  esp-=4; W32(esp,0x675b81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675b81: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675b82: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x675b86: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x675b89: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x675b8c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x675b8e: call 0x675a80
  esp-=4; W32(esp,0x675b93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675b93: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x675b96: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x675b99: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x675b9d: call 0x675bab
  esp-=4; W32(esp,0x675ba2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675bab(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675ba2: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x675ba5: call 0x6695fb
  esp-=4; W32(esp,0x675baau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675baa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00675bab(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x675bab: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x675bad: call 0x667f59
  esp-=4; W32(esp,0x675bb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675bb2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675bb3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00675bf2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x675bf2: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x675bf4: call 0x667f59
  esp-=4; W32(esp,0x675bf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675bf9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675bfa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00675c03(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x675c03: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x675c04: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x675c06: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x675c07: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675c08: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x675c0b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x675c0c: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x675c0f: cmp dword ptr [esi + 0x14], 0
  { uint32_t a=R32((uint32_t)(esi+0x14u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675c13: je 0x675cb9
  if ((fa==fb)) goto L_00675cb9;
  // 0x675c19: cmp dword ptr [esi + 0x24], 0
  { uint32_t a=R32((uint32_t)(esi+0x24u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675c1d: je 0x675c28
  if ((fa==fb)) goto L_00675c28;
  // 0x675c1f: cmp ebx, 0x7f
  { uint32_t a=ebx, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675c22: jbe 0x675cb9
  if ((fa<=fb)) goto L_00675cb9;
L_00675c28:;
  // 0x675c28: cmp ebx, 0x100
  { uint32_t a=ebx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675c2e: jae 0x675c52
  if ((fa>=fb)) goto L_00675c52;
  // 0x675c30: cmp dword ptr [esi + 0x28], 1
  { uint32_t a=R32((uint32_t)(esi+0x28u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675c34: jle 0x675c44
  if (((int32_t)fa<=(int32_t)fb)) goto L_00675c44;
  // 0x675c36: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x675c38: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675c39: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x675c3a: call 0x66e3c9
  esp-=4; W32(esp,0x675c3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e3c9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675c3f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x675c42: jmp 0x675c4e
  goto L_00675c4e;
L_00675c44:;
  // 0x675c44: mov eax, dword ptr [esi + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x675c47: movzx eax, byte ptr [eax + ebx*2]
  eax=(uint32_t)(R8((uint32_t)(eax+ebx*2u)));
  // 0x675c4b: and eax, 2
  { uint32_t r=eax&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00675c4e:;
  // 0x675c4e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675c50: je 0x675cc6
  if ((fr==0)) goto L_00675cc6;
L_00675c52:;
  // 0x675c52: mov edx, dword ptr [esi + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x675c55: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x675c57: sar eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x675c5a: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x675c5d: test byte ptr [edx + ecx*2 + 1], 0x80
  { uint32_t r=R8((uint32_t)(edx+ecx*2u+0x1u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x675c62: je 0x675c73
  if ((fr==0)) goto L_00675c73;
  // 0x675c64: and byte ptr [ebp + 0xa], 0
  { uint32_t r=R8((uint32_t)(ebp+0xau))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xau),r); }
  // 0x675c68: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x675c6a: mov byte ptr [ebp + 8], al
  W8((uint32_t)(ebp+0x8u),(eax&0xffu));
  // 0x675c6d: mov byte ptr [ebp + 9], bl
  W8((uint32_t)(ebp+0x9u),(ebx&0xffu));
  // 0x675c70: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x675c71: jmp 0x675c7d
  goto L_00675c7d;
L_00675c73:;
  // 0x675c73: and byte ptr [ebp + 9], 0
  { uint32_t r=R8((uint32_t)(ebp+0x9u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x9u),r); }
  // 0x675c77: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x675c79: mov byte ptr [ebp + 8], bl
  W8((uint32_t)(ebp+0x8u),(ebx&0xffu));
  // 0x675c7c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00675c7d:;
  // 0x675c7d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x675c7f: push dword ptr [esi + 4]
  { uint32_t v=R32((uint32_t)(esi+0x4u)); esp-=4; W32(esp,v); }
  // 0x675c82: lea ecx, [ebp - 4]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x675c85: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x675c87: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x675c88: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675c89: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x675c8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675c8d: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x675c92: push dword ptr [esi + 0x14]
  { uint32_t v=R32((uint32_t)(esi+0x14u)); esp-=4; W32(esp,v); }
  // 0x675c95: call 0x67500c
  esp-=4; W32(esp,0x675c9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067500c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675c9a: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x675c9d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675c9f: je 0x675cc6
  if ((fr==0)) goto L_00675cc6;
  // 0x675ca1: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675ca4: jne 0x675cac
  if ((fa!=fb)) goto L_00675cac;
  // 0x675ca6: movzx eax, byte ptr [ebp - 4]
  eax=(uint32_t)(R8((uint32_t)(ebp+0xfffffffcu)));
  // 0x675caa: jmp 0x675cc8
  goto L_00675cc8;
L_00675cac:;
  // 0x675cac: movzx ecx, byte ptr [ebp - 3]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xfffffffdu)));
  // 0x675cb0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x675cb2: mov ah, byte ptr [ebp - 4]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ebp+0xfffffffcu)))&0xffu)<<8);
  // 0x675cb5: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x675cb7: jmp 0x675cc8
  goto L_00675cc8;
L_00675cb9:;
  // 0x675cb9: cmp ebx, 0x61
  { uint32_t a=ebx, b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675cbc: jl 0x675cc6
  if (((int32_t)fa<(int32_t)fb)) goto L_00675cc6;
  // 0x675cbe: cmp ebx, 0x7a
  { uint32_t a=ebx, b=0x7au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675cc1: lea eax, [ebx - 0x20]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffe0u));
  // 0x675cc4: jle 0x675cc8
  if (((int32_t)fa<=(int32_t)fb)) goto L_00675cc8;
L_00675cc6:;
  // 0x675cc6: mov eax, ebx
  eax=(uint32_t)(ebx);
L_00675cc8:;
  // 0x675cc8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x675cc9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x675cca: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x675ccb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00675ccc(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x675ccc: call 0x667a7f
  esp-=4; W32(esp,0x675cd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675cd1: mov eax, dword ptr [eax + 0x64]
  eax=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x675cd4: cmp eax, dword ptr [0x72952c]
  { uint32_t a=eax, b=R32((uint32_t)(0x72952cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675cda: je 0x675ce1
  if ((fa==fb)) goto L_00675ce1;
  // 0x675cdc: call 0x66649c
  esp-=4; W32(esp,0x675ce1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066649c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00675ce1:;
  // 0x675ce1: push dword ptr [esp + 4]
  { uint32_t v=R32((uint32_t)(esp+0x4u)); esp-=4; W32(esp,v); }
  // 0x675ce5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675ce6: call 0x675c03
  esp-=4; W32(esp,0x675cebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675c03(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675ceb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675cec: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675ced: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00675cee(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x675cee: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x675cef: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x675cf1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x675cf2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x675cf3: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x675cf6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x675cf7: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x675cfa: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x675cfd: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x675d00: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675d01: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x675d02: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x675d05: call 0x6748d7
  esp-=4; W32(esp,0x675d0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006748d7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675d0a: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x675d0d: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675d0f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675d10: jne 0x675d1f
  if ((fa!=fb)) goto L_00675d1f;
  // 0x675d12: call 0x66ea4d
  esp-=4; W32(esp,0x675d17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675d17: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x675d1d: jmp 0x675d48
  goto L_00675d48;
L_00675d1f:;
  // 0x675d1f: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x675d22: lea ecx, [ebp - 4]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x675d25: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x675d26: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x675d29: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675d2a: call dword ptr [0x68a124]
  esp-=4; W32(esp,0x675d30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetFilePointer(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675d30: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675d32: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x675d35: jne 0x675d4e
  if ((fa!=fb)) goto L_00675d4e;
  // 0x675d37: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x675d3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675d3d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675d3f: je 0x675d4e
  if ((fr==0)) goto L_00675d4e;
  // 0x675d41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675d42: call 0x66ea5f
  esp-=4; W32(esp,0x675d47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea5f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675d47: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00675d48:;
  // 0x675d48: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x675d4a: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x675d4c: jmp 0x675d6d
  goto L_00675d6d;
L_00675d4e:;
  // 0x675d4e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x675d50: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x675d53: mov eax, dword ptr [eax*4 + 0x7179b60]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x7179b60u)));
  // 0x675d5a: and esi, 0x1f
  { uint32_t r=esi&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x675d5d: lea ecx, [esi + esi*8]
  ecx=(uint32_t)((uint32_t)(esi+esi*8u));
  // 0x675d60: lea eax, [eax + ecx*4 + 4]
  eax=(uint32_t)((uint32_t)(eax+ecx*4u+0x4u));
  // 0x675d64: and byte ptr [eax], 0xfd
  { uint32_t r=R8((uint32_t)(eax))&0xfdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
  // 0x675d67: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x675d6a: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
L_00675d6d:;
  // 0x675d6d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x675d6e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x675d6f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x675d70: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00675e06(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x675e06: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x675e09: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675e0a: call 0x67498b
  esp-=4; W32(esp,0x675e0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067498b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675e0f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675e10: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00675e30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x675e30: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x675e31: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x675e33: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675e34: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x675e35: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675e36: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x675e39: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x675e3c: mov al, 0xff
  eax=(eax&0xffffff00u)|((uint32_t)(0xffu)&0xffu);
  // 0x675e3e: mov edi, edi
  edi=(uint32_t)(edi);
L_00675e40:;
  // 0x675e40: or al, al
  { uint32_t r=(eax&0xffu)|(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x675e42: je 0x675e76
  if ((fr==0)) goto L_00675e76;
  // 0x675e44: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x675e46: add esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x675e49: mov ah, byte ptr [edi]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(edi)))&0xffu)<<8);
  // 0x675e4b: add edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x675e4e: cmp ah, al
  { uint32_t a=((eax>>8)&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675e50: je 0x675e40
  if ((fa==fb)) goto L_00675e40;
  // 0x675e52: sub al, 0x41
  { uint32_t a=(eax&0xffu), b=0x41u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x675e54: cmp al, 0x1a
  { uint32_t a=(eax&0xffu), b=0x1au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675e56: sbb cl, cl
  { uint32_t a=(ecx&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x675e58: and cl, 0x20
  { uint32_t r=(ecx&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x675e5b: add al, cl
  { uint32_t a=(eax&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x675e5d: add al, 0x41
  { uint32_t a=(eax&0xffu), b=0x41u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x675e5f: xchg al, ah
  { uint32_t t0=(eax&0xffu), t1=((eax>>8)&0xffu); eax=(eax&0xffffff00u)|((uint32_t)(t1)&0xffu); eax=(eax&0xffff00ffu)|(((uint32_t)(t0)&0xffu)<<8); }
  // 0x675e61: sub al, 0x41
  { uint32_t a=(eax&0xffu), b=0x41u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x675e63: cmp al, 0x1a
  { uint32_t a=(eax&0xffu), b=0x1au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675e65: sbb cl, cl
  { uint32_t a=(ecx&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x675e67: and cl, 0x20
  { uint32_t r=(ecx&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x675e6a: add al, cl
  { uint32_t a=(eax&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x675e6c: add al, 0x41
  { uint32_t a=(eax&0xffu), b=0x41u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x675e6e: cmp al, ah
  { uint32_t a=(eax&0xffu), b=((eax>>8)&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675e70: je 0x675e40
  if ((fa==fb)) goto L_00675e40;
  // 0x675e72: sbb al, al
  { uint32_t a=(eax&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x675e74: sbb al, 0xff
  { uint32_t a=(eax&0xffu), b=0xffu; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_00675e76:;
  // 0x675e76: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x675e79: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x675e7a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x675e7b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x675e7c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x675e7d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00675e7e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x675e7e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x675e7f: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x675e81: sub esp, 0x84
  { uint32_t a=esp, b=0x84u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x675e87: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x675e8c: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x675e8f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675e90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x675e91: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x675e93: cmp dword ptr [ebp + 8], 1
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675e97: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x675e9a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675e9b: jne 0x675f60
  if ((fa!=fb)) goto L_00675f60;
  // 0x675ea1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675ea2: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x675ea7: lea eax, [ebp - 0x84]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff7cu));
  // 0x675ead: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675eae: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x675eb1: lea edi, [ebp - 0x84]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff7cu));
  // 0x675eb7: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x675eba: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x675ebd: call 0x677271
  esp-=4; W32(esp,0x675ec2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00677271(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675ec2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x675ec4: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x675ec7: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675ec9: jne 0x675f18
  if ((fa!=fb)) goto L_00675f18;
  // 0x675ecb: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x675ed1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675ed1: cmp eax, 0x7a
  { uint32_t a=eax, b=0x7au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675ed4: jne 0x675f34
  if ((fa!=fb)) goto L_00675f34;
  // 0x675ed6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675ed7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675ed8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675ed9: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x675edc: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x675edf: call 0x677271
  esp-=4; W32(esp,0x675ee4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00677271(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675ee4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x675ee6: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x675ee9: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675eeb: je 0x675f34
  if ((fa==fb)) goto L_00675f34;
  // 0x675eed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x675eee: call 0x662f9b
  esp-=4; W32(esp,0x675ef3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675ef3: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x675ef5: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675ef7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675ef8: je 0x675f34
  if ((fa==fb)) goto L_00675f34;
  // 0x675efa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675efb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x675efc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675efd: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x675f00: mov dword ptr [ebp + 8], 1
  W32((uint32_t)(ebp+0x8u),0x1u);
  // 0x675f07: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x675f0a: call 0x677271
  esp-=4; W32(esp,0x675f0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00677271(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675f0f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x675f11: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x675f14: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675f16: je 0x675f2d
  if ((fa==fb)) goto L_00675f2d;
L_00675f18:;
  // 0x675f18: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x675f19: call 0x662f9b
  esp-=4; W32(esp,0x675f1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675f1e: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675f20: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675f21: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x675f24: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x675f26: jne 0x675f47
  if ((fa!=fb)) goto L_00675f47;
  // 0x675f28: cmp dword ptr [ebp + 8], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675f2b: je 0x675f34
  if ((fa==fb)) goto L_00675f34;
L_00675f2d:;
  // 0x675f2d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675f2e: call 0x662832
  esp-=4; W32(esp,0x675f33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675f33: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00675f34:;
  // 0x675f34: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00675f37:;
  // 0x675f37: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x675f3a: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x675f3d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x675f3e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x675f3f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x675f40: call 0x662ce6
  esp-=4; W32(esp,0x675f45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675f45: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x675f46: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00675f47:;
  // 0x675f47: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x675f48: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675f49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675f4a: call 0x6644d0
  esp-=4; W32(esp,0x675f4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675f4f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x675f52: cmp dword ptr [ebp + 8], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675f55: je 0x675fab
  if ((fa==fb)) goto L_00675fab;
  // 0x675f57: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675f58: call 0x662832
  esp-=4; W32(esp,0x675f5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675f5d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675f5e: jmp 0x675fab
  goto L_00675fab;
L_00675f60:;
  // 0x675f60: cmp dword ptr [ebp + 8], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675f63: jne 0x675f34
  if ((fa!=fb)) goto L_00675f34;
  // 0x675f65: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675f66: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x675f68: mov edi, 0x70e9ba0
  edi=(uint32_t)(0x70e9ba0u);
  // 0x675f6d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675f6e: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x675f71: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x675f74: call 0x677141
  esp-=4; W32(esp,0x675f79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00677141(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675f79: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x675f7c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675f7e: je 0x675f34
  if ((fr==0)) goto L_00675f34;
  // 0x675f80: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x675f83: mov byte ptr [esi], bl
  W8((uint32_t)(esi),(ebx&0xffu));
L_00675f85:;
  // 0x675f85: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x675f87: movzx eax, bl
  eax=(uint32_t)((ebx&0xffu));
  // 0x675f8a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675f8b: call 0x664133
  esp-=4; W32(esp,0x675f90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675f90: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675f92: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675f93: je 0x675fab
  if ((fr==0)) goto L_00675fab;
  // 0x675f95: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x675f97: mov cl, 0xa
  ecx=(ecx&0xffffff00u)|((uint32_t)(0xau)&0xffu);
  // 0x675f99: imul cl
  { int32_t p=(int32_t)(int8_t)eax*(int8_t)(ecx&0xffu); eax=(eax&0xffff0000u)|((uint32_t)(p)&0xffffu); cf=of=(p!=(int8_t)p); }
  // 0x675f9b: add al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x675f9d: sub al, 0x30
  { uint32_t a=(eax&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x675f9f: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x675fa0: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x675fa1: cmp edi, 0x70e9ba8
  { uint32_t a=edi, b=0x70e9ba8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675fa7: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x675fa9: jl 0x675f85
  if (((int32_t)fa<(int32_t)fb)) goto L_00675f85;
L_00675fab:;
  // 0x675fab: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x675fad: jmp 0x675f37
  goto L_00675f37;
}

void F_00675f61(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00675f61;
L_00675f34:;
  // 0x675f34: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00675f37:;
  // 0x675f37: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x675f3a: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x675f3d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x675f3e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x675f3f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x675f40: call 0x662ce6
  esp-=4; W32(esp,0x675f45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675f45: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x675f46: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00675f61:;
  // 0x675f61: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x675f62: or byte ptr [ebp - 0x31], dh
  { uint32_t r=R8((uint32_t)(ebp+0xffffffcfu))|((edx>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffcfu),r); }
  // 0x675f65: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675f66: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x675f68: mov edi, 0x70e9ba0
  edi=(uint32_t)(0x70e9ba0u);
  // 0x675f6d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675f6e: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x675f71: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x675f74: call 0x677141
  esp-=4; W32(esp,0x675f79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00677141(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675f79: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x675f7c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675f7e: je 0x675f34
  if ((fr==0)) goto L_00675f34;
  // 0x675f80: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x675f83: mov byte ptr [esi], bl
  W8((uint32_t)(esi),(ebx&0xffu));
L_00675f85:;
  // 0x675f85: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x675f87: movzx eax, bl
  eax=(uint32_t)((ebx&0xffu));
  // 0x675f8a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675f8b: call 0x664133
  esp-=4; W32(esp,0x675f90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675f90: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x675f92: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x675f93: je 0x675fab
  if ((fr==0)) goto L_00675fab;
  // 0x675f95: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x675f97: mov cl, 0xa
  ecx=(ecx&0xffffff00u)|((uint32_t)(0xau)&0xffu);
  // 0x675f99: imul cl
  { int32_t p=(int32_t)(int8_t)eax*(int8_t)(ecx&0xffu); eax=(eax&0xffff0000u)|((uint32_t)(p)&0xffffu); cf=of=(p!=(int8_t)p); }
  // 0x675f9b: add al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x675f9d: sub al, 0x30
  { uint32_t a=(eax&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x675f9f: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x675fa0: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x675fa1: cmp edi, 0x70e9ba8
  { uint32_t a=edi, b=0x70e9ba8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675fa7: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x675fa9: jl 0x675f85
  if (((int32_t)fa<(int32_t)fb)) goto L_00675f85;
L_00675fab:;
  // 0x675fab: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x675fad: jmp 0x675f37
  goto L_00675f37;
}

void F_00675faf(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x675faf: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x675fb0: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x675fb2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x675fb3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675fb4: call 0x667a7f
  esp-=4; W32(esp,0x675fb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675fb9: mov ebx, dword ptr [eax + 0x64]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x675fbc: cmp ebx, dword ptr [0x72952c]
  { uint32_t a=ebx, b=R32((uint32_t)(0x72952cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675fc2: je 0x675fcb
  if ((fa==fb)) goto L_00675fcb;
  // 0x675fc4: call 0x66649c
  esp-=4; W32(esp,0x675fc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066649c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675fc9: mov ebx, eax
  ebx=(uint32_t)(eax);
L_00675fcb:;
  // 0x675fcb: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675fcf: je 0x676029
  if ((fa==fb)) goto L_00676029;
  // 0x675fd1: cmp dword ptr [ebx + 0x14], 0
  { uint32_t a=R32((uint32_t)(ebx+0x14u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x675fd5: jne 0x675fea
  if ((fa!=fb)) goto L_00675fea;
  // 0x675fd7: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x675fda: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x675fdd: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x675fe0: call 0x6773c0
  esp-=4; W32(esp,0x675fe5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006773c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675fe5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x675fe8: jmp 0x67602b
  goto L_0067602b;
L_00675fea:;
  // 0x675fea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x675feb: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x675fee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x675fef: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_00675ff2:;
  // 0x675ff2: movzx eax, byte ptr [esi]
  eax=(uint32_t)(R8((uint32_t)(esi)));
  // 0x675ff5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x675ff6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x675ff7: call 0x67325b
  esp-=4; W32(esp,0x675ffcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067325b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x675ffc: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x675fff: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x676002: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676003: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x676004: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x676005: call 0x67325b
  esp-=4; W32(esp,0x67600au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067325b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67600a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67600d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67600e: dec dword ptr [ebp + 0x10]
  { uint32_t a=R32((uint32_t)(ebp+0x10u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x676011: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x676013: je 0x676020
  if (zf) goto L_00676020;
  // 0x676015: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676019: je 0x676020
  if ((fa==fb)) goto L_00676020;
  // 0x67601b: cmp dword ptr [ebp - 4], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67601e: je 0x675ff2
  if ((fa==fb)) goto L_00675ff2;
L_00676020:;
  // 0x676020: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x676023: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x676024: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x676026: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x676027: jmp 0x67602b
  goto L_0067602b;
L_00676029:;
  // 0x676029: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0067602b:;
  // 0x67602b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67602c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x67602d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067602e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67602e: cmp dword ptr [esp + 8], 0
  { uint32_t a=R32((uint32_t)(esp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676033: je 0x67603b
  if ((fa==fb)) goto L_0067603b;
  // 0x676035: mov byte ptr [ecx], 0x2d
  W8((uint32_t)(ecx),0x2du);
  // 0x676038: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x676039: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0067603b:;
  // 0x67603b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67603c: mov esi, ecx
  esi=(uint32_t)(ecx);
L_0067603e:;
  // 0x67603e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x676040: div dword ptr [esp + 8]
  { uint32_t d=R32((uint32_t)(esp+0x8u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x676040u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x676044: cmp edx, 9
  { uint32_t a=edx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676047: jbe 0x67604e
  if ((fa<=fb)) goto L_0067604e;
  // 0x676049: add dl, 0x57
  { uint32_t a=(edx&0xffu), b=0x57u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67604c: jmp 0x676051
  goto L_00676051;
L_0067604e:;
  // 0x67604e: add dl, 0x30
  { uint32_t a=(edx&0xffu), b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_00676051:;
  // 0x676051: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x676053: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x676054: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x676056: ja 0x67603e
  if ((fr!=0)) goto L_0067603e;
  // 0x676058: and byte ptr [ecx], 0
  { uint32_t r=R8((uint32_t)(ecx))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ecx),r); }
  // 0x67605b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0067605c:;
  // 0x67605c: mov dl, byte ptr [esi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x67605e: mov al, byte ptr [ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x676060: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x676062: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x676063: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x676065: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x676066: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676068: jb 0x67605c
  if ((fa<fb)) goto L_0067605c;
  // 0x67606a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67606b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067606c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67606c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67606d: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x67606f: cmp dword ptr [ebp + 0x10], 0xa
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676073: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x676076: jne 0x676082
  if ((fa!=fb)) goto L_00676082;
  // 0x676078: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67607a: jge 0x676082
  if ((!((fr>>31)&1u))) goto L_00676082;
  // 0x67607c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67607e: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x676080: jmp 0x676087
  goto L_00676087;
L_00676082:;
  // 0x676082: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x676084: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
L_00676087:;
  // 0x676087: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x67608a: call 0x67602e
  esp-=4; W32(esp,0x67608fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067602e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67608f: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x676092: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x676093: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x676094: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x676095: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00676096(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x676096: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x676097: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x676099: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67609b: cmp dword ptr [ebp + 0x10], 0xa
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67609f: jne 0x6760a7
  if ((fa!=fb)) goto L_006760a7;
  // 0x6760a1: cmp dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6760a4: jge 0x6760a7
  if (((int32_t)fa>=(int32_t)fb)) goto L_006760a7;
  // 0x6760a6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006760a7:;
  // 0x6760a7: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6760aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6760ab: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6760ae: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6760b1: call 0x67602e
  esp-=4; W32(esp,0x6760b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067602e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6760b6: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6760b9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6760ba: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6760bb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6760bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006760d7(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6760d7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6760d8: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6760da: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6760db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6760dc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6760dd: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6760e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6760e1: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6760e3: cmp dword ptr [ebp + 0x14], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6760e6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6760e8: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6760eb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6760ec: je 0x6760f8
  if ((fa==fb)) goto L_006760f8;
  // 0x6760ee: mov byte ptr [esi], 0x2d
  W8((uint32_t)(esi),0x2du);
  // 0x6760f1: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6760f2: neg ebx
  { uint32_t a=ebx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6760f4: adc eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6760f6: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006760f8:;
  // 0x6760f8: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x6760fa: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
L_006760fd:;
  // 0x6760fd: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x676100: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x676103: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676104: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x676105: call 0x662db0
  esp-=4; W32(esp,0x67610au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662db0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67610a: cmp ecx, 9
  { uint32_t a=ecx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67610d: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x676110: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x676112: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x676114: jbe 0x67611b
  if ((fa<=fb)) goto L_0067611b;
  // 0x676116: add cl, 0x57
  { uint32_t a=(ecx&0xffu), b=0x57u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x676119: jmp 0x67611e
  goto L_0067611e;
L_0067611b:;
  // 0x67611b: add cl, 0x30
  { uint32_t a=(ecx&0xffu), b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_0067611e:;
  // 0x67611e: mov byte ptr [esi], cl
  W8((uint32_t)(esi),(ecx&0xffu));
  // 0x676120: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x676121: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x676123: ja 0x6760fd
  if ((fr!=0)) goto L_006760fd;
  // 0x676125: jb 0x67612b
  if ((0)) goto L_0067612b;
  // 0x676127: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x676129: ja 0x6760fd
  if ((fr!=0)) goto L_006760fd;
L_0067612b:;
  // 0x67612b: and byte ptr [esi], 0
  { uint32_t r=R8((uint32_t)(esi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi),r); }
  // 0x67612e: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0067612f:;
  // 0x67612f: mov cl, byte ptr [edi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x676131: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x676133: mov byte ptr [esi], cl
  W8((uint32_t)(esi),(ecx&0xffu));
  // 0x676135: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x676136: mov byte ptr [edi], al
  W8((uint32_t)(edi),(eax&0xffu));
  // 0x676138: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x676139: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67613b: jb 0x67612f
  if ((fa<fb)) goto L_0067612f;
  // 0x67613d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67613e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67613f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x676140: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x676141: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00676144(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x676144: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x676145: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x676147: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676149: cmp dword ptr [ebp + 0x14], 0xa
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67614d: jne 0x67615e
  if ((fa!=fb)) goto L_0067615e;
  // 0x67614f: cmp dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676152: jg 0x67615e
  if (((int32_t)fa>(int32_t)fb)) goto L_0067615e;
  // 0x676154: jl 0x67615b
  if (((int32_t)fa<(int32_t)fb)) goto L_0067615b;
  // 0x676156: cmp dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676159: jae 0x67615e
  if ((fa>=fb)) goto L_0067615e;
L_0067615b:;
  // 0x67615b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67615d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0067615e:;
  // 0x67615e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67615f: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x676162: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x676165: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x676168: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x67616b: call 0x6760d7
  esp-=4; W32(esp,0x676170u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006760d7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676170: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x676173: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x676174: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00676175(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x676175: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x676176: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x676178: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x67617b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x67617d: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x676180: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x676183: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x676186: call 0x6760d7
  esp-=4; W32(esp,0x67618bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006760d7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67618b: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x67618e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67618f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00676190(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x676190: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x676191: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x676193: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x676196: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x67619b: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67619e: and byte ptr [ebp - 6], 0
  { uint32_t r=R8((uint32_t)(ebp+0xfffffffau))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffffau),r); }
  // 0x6761a2: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x6761a4: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x6761a7: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x6761aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6761ab: push 0x1004
  { uint32_t v=0x1004u; esp-=4; W32(esp,v); }
  // 0x6761b0: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6761b3: call dword ptr [0x68a0a0]
  esp-=4; W32(esp,0x6761b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLocaleInfoA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6761b9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6761bb: jne 0x6761c2
  if ((fr!=0)) goto L_006761c2;
  // 0x6761bd: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6761c0: jmp 0x6761cc
  goto L_006761cc;
L_006761c2:;
  // 0x6761c2: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x6761c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6761c6: call 0x664360
  esp-=4; W32(esp,0x6761cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6761cb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006761cc:;
  // 0x6761cc: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6761cf: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6761d2: call 0x662ce6
  esp-=4; W32(esp,0x6761d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6761d7: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6761d8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006761d9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6761d9: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x6761db: push 0x6aa0f0
  { uint32_t v=0x6aa0f0u; esp-=4; W32(esp,v); }
  // 0x6761e0: call 0x6695c0
  esp-=4; W32(esp,0x6761e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6761e5: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x6761ea: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6761ed: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x6761f0: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6761f2: mov dword ptr [ebp - 0x20], edi
  W32((uint32_t)(ebp+0xffffffe0u),edi);
  // 0x6761f5: mov dword ptr [ebp - 0x24], edi
  W32((uint32_t)(ebp+0xffffffdcu),edi);
  // 0x6761f8: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x6761fb: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6761fd: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
  // 0x676200: mov dword ptr [ebp - 0x2c], edi
  W32((uint32_t)(ebp+0xffffffd4u),edi);
  // 0x676203: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x676206: cmp eax, dword ptr [ebp + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676209: je 0x676382
  if ((fa==fb)) goto L_00676382;
  // 0x67620f: lea ecx, [ebp - 0x40]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x676212: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x676213: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676214: mov esi, dword ptr [0x68a0ec]
  esi=(uint32_t)(R32((uint32_t)(0x68a0ecu)));
  // 0x67621a: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x67621cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67621c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67621e: je 0x676240
  if ((fr==0)) goto L_00676240;
  // 0x676220: cmp dword ptr [ebp - 0x40], 1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc0u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676224: jne 0x676240
  if ((fa!=fb)) goto L_00676240;
  // 0x676226: lea eax, [ebp - 0x40]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x676229: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67622a: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x67622d: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x67622fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67622f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x676231: je 0x676240
  if ((fr==0)) goto L_00676240;
  // 0x676233: cmp dword ptr [ebp - 0x40], 1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc0u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676237: jne 0x676240
  if ((fa!=fb)) goto L_00676240;
  // 0x676239: mov dword ptr [ebp - 0x2c], 1
  W32((uint32_t)(ebp+0xffffffd4u),0x1u);
L_00676240:;
  // 0x676240: cmp dword ptr [ebp - 0x2c], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd4u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676243: je 0x67625f
  if ((fa==fb)) goto L_0067625f;
  // 0x676245: cmp ebx, -1
  { uint32_t a=ebx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676248: je 0x67624e
  if ((fa==fb)) goto L_0067624e;
  // 0x67624a: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x67624c: jmp 0x67625a
  goto L_0067625a;
L_0067624e:;
  // 0x67624e: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x676251: call 0x667e30
  esp-=4; W32(esp,0x676256u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676256: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x676257: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x676259: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0067625a:;
  // 0x67625a: mov dword ptr [ebp - 0x44], esi
  W32((uint32_t)(ebp+0xffffffbcu),esi);
  // 0x67625d: jmp 0x676262
  goto L_00676262;
L_0067625f:;
  // 0x67625f: mov esi, dword ptr [ebp - 0x44]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
L_00676262:;
  // 0x676262: cmp dword ptr [ebp - 0x2c], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd4u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676265: jne 0x676281
  if ((fa!=fb)) goto L_00676281;
  // 0x676267: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676268: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676269: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67626a: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x67626d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67626f: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x676272: call dword ptr [0x68a16c]
  esp-=4; W32(esp,0x676278u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_MultiByteToWideChar(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676278: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x67627a: mov dword ptr [ebp - 0x44], esi
  W32((uint32_t)(ebp+0xffffffbcu),esi);
  // 0x67627d: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67627f: je 0x6762d9
  if ((fa==fb)) goto L_006762d9;
L_00676281:;
  // 0x676281: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x676284: lea eax, [esi + esi]
  eax=(uint32_t)((uint32_t)(esi+esi));
  // 0x676287: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67628a: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67628d: call 0x663d50
  esp-=4; W32(esp,0x676292u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676292: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x676295: mov ebx, esp
  ebx=(uint32_t)(esp);
  // 0x676297: mov dword ptr [ebp - 0x48], ebx
  W32((uint32_t)(ebp+0xffffffb8u),ebx);
  // 0x67629a: lea eax, [esi + esi]
  eax=(uint32_t)((uint32_t)(esi+esi));
  // 0x67629d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67629e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67629f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6762a0: call 0x66e150
  esp-=4; W32(esp,0x6762a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6762a5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6762a8: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6762ac: jmp 0x6762c5
  goto L_006762c5;
L_006762c5:;
  // 0x6762c5: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6762c7: jne 0x6762e7
  if ((fa!=fb)) goto L_006762e7;
  // 0x6762c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6762ca: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x6762cc: call 0x663daf
  esp-=4; W32(esp,0x6762d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663daf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6762d1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6762d2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6762d3: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x6762d5: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6762d7: jne 0x6762e0
  if ((fa!=fb)) goto L_006762e0;
L_006762d9:;
  // 0x6762d9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6762db: jmp 0x676394
  goto L_00676394;
L_006762e0:;
  // 0x6762e0: mov dword ptr [ebp - 0x24], 1
  W32((uint32_t)(ebp+0xffffffdcu),0x1u);
L_006762e7:;
  // 0x6762e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6762e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6762e9: push dword ptr [ebp - 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd8u)); esp-=4; W32(esp,v); }
  // 0x6762ec: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6762ef: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6762f1: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6762f4: call dword ptr [0x68a16c]
  esp-=4; W32(esp,0x6762fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_MultiByteToWideChar(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6762fa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6762fc: je 0x676385
  if ((fr==0)) goto L_00676385;
  // 0x676302: cmp dword ptr [ebp + 0x18], edi
  { uint32_t a=R32((uint32_t)(ebp+0x18u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676305: je 0x676327
  if ((fa==fb)) goto L_00676327;
  // 0x676307: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676308: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676309: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x67630c: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x67630f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x676310: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x676311: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676312: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x676315: call dword ptr [0x68a170]
  esp-=4; W32(esp,0x67631bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WideCharToMultiByte(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67631b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67631d: je 0x676385
  if ((fr==0)) goto L_00676385;
  // 0x67631f: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x676322: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x676325: jmp 0x676385
  goto L_00676385;
L_00676327:;
  // 0x676327: cmp dword ptr [ebp - 0x2c], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd4u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67632a: jne 0x676342
  if ((fa!=fb)) goto L_00676342;
  // 0x67632c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67632d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67632e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67632f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676330: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x676331: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x676332: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676333: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x676336: call dword ptr [0x68a170]
  esp-=4; W32(esp,0x67633cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WideCharToMultiByte(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67633c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x67633e: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676340: je 0x676385
  if ((fa==fb)) goto L_00676385;
L_00676342:;
  // 0x676342: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x676343: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x676345: call 0x663daf
  esp-=4; W32(esp,0x67634au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663daf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67634a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67634b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67634c: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x67634f: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676351: je 0x676385
  if ((fa==fb)) goto L_00676385;
  // 0x676353: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676354: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676355: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x676356: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676357: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x676358: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x676359: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67635a: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x67635d: call dword ptr [0x68a170]
  esp-=4; W32(esp,0x676363u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WideCharToMultiByte(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676363: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676365: jne 0x676375
  if ((fa!=fb)) goto L_00676375;
  // 0x676367: push dword ptr [ebp - 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,v); }
  // 0x67636a: call 0x662832
  esp-=4; W32(esp,0x67636fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67636f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x676370: mov dword ptr [ebp - 0x20], edi
  W32((uint32_t)(ebp+0xffffffe0u),edi);
  // 0x676373: jmp 0x676385
  goto L_00676385;
L_00676375:;
  // 0x676375: cmp dword ptr [ebp - 0x28], -1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676379: je 0x676385
  if ((fa==fb)) goto L_00676385;
  // 0x67637b: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x67637e: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x676380: jmp 0x676385
  goto L_00676385;
L_00676382:;
  // 0x676382: mov ebx, dword ptr [ebp - 0x48]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
L_00676385:;
  // 0x676385: cmp dword ptr [ebp - 0x24], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676388: je 0x676391
  if ((fa==fb)) goto L_00676391;
  // 0x67638a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67638b: call 0x662832
  esp-=4; W32(esp,0x676390u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676390: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00676391:;
  // 0x676391: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
L_00676394:;
  // 0x676394: lea esp, [ebp - 0x54]
  esp=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x676397: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x67639a: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67639d: call 0x662ce6
  esp-=4; W32(esp,0x6763a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6763a2: call 0x6695fb
  esp-=4; W32(esp,0x6763a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6763a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006762ae(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6762ae: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6762b0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6762b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006762b2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6762b2: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x6762b5: call 0x673dd4
  esp-=4; W32(esp,0x6762bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673dd4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6762ba: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6762bc: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6762be: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6762c2: mov esi, dword ptr [ebp - 0x44]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x6762c5: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6762c7: jne 0x6762e7
  if ((fa!=fb)) goto L_006762e7;
  // 0x6762c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6762ca: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x6762cc: call 0x663daf
  esp-=4; W32(esp,0x6762d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663daf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6762d1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6762d2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6762d3: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x6762d5: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6762d7: jne 0x6762e0
  if ((fa!=fb)) goto L_006762e0;
  // 0x6762d9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6762db: jmp 0x676394
  goto L_00676394;
L_006762e0:;
  // 0x6762e0: mov dword ptr [ebp - 0x24], 1
  W32((uint32_t)(ebp+0xffffffdcu),0x1u);
L_006762e7:;
  // 0x6762e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6762e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6762e9: push dword ptr [ebp - 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd8u)); esp-=4; W32(esp,v); }
  // 0x6762ec: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6762ef: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6762f1: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6762f4: call dword ptr [0x68a16c]
  esp-=4; W32(esp,0x6762fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_MultiByteToWideChar(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6762fa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6762fc: je 0x676385
  if ((fr==0)) goto L_00676385;
  // 0x676302: cmp dword ptr [ebp + 0x18], edi
  { uint32_t a=R32((uint32_t)(ebp+0x18u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676305: je 0x676327
  if ((fa==fb)) goto L_00676327;
  // 0x676307: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676308: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676309: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x67630c: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x67630f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x676310: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x676311: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676312: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x676315: call dword ptr [0x68a170]
  esp-=4; W32(esp,0x67631bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WideCharToMultiByte(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67631b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67631d: je 0x676385
  if ((fr==0)) goto L_00676385;
  // 0x67631f: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x676322: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x676325: jmp 0x676385
  goto L_00676385;
L_00676327:;
  // 0x676327: cmp dword ptr [ebp - 0x2c], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd4u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67632a: jne 0x676342
  if ((fa!=fb)) goto L_00676342;
  // 0x67632c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67632d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67632e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67632f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676330: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x676331: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x676332: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676333: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x676336: call dword ptr [0x68a170]
  esp-=4; W32(esp,0x67633cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WideCharToMultiByte(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67633c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x67633e: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676340: je 0x676385
  if ((fa==fb)) goto L_00676385;
L_00676342:;
  // 0x676342: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x676343: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x676345: call 0x663daf
  esp-=4; W32(esp,0x67634au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663daf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67634a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67634b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67634c: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x67634f: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676351: je 0x676385
  if ((fa==fb)) goto L_00676385;
  // 0x676353: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676354: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676355: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x676356: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676357: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x676358: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x676359: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67635a: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x67635d: call dword ptr [0x68a170]
  esp-=4; W32(esp,0x676363u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WideCharToMultiByte(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676363: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676365: jne 0x676375
  if ((fa!=fb)) goto L_00676375;
  // 0x676367: push dword ptr [ebp - 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,v); }
  // 0x67636a: call 0x662832
  esp-=4; W32(esp,0x67636fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67636f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x676370: mov dword ptr [ebp - 0x20], edi
  W32((uint32_t)(ebp+0xffffffe0u),edi);
  // 0x676373: jmp 0x676385
  goto L_00676385;
L_00676375:;
  // 0x676375: cmp dword ptr [ebp - 0x28], -1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676379: je 0x676385
  if ((fa==fb)) goto L_00676385;
  // 0x67637b: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x67637e: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x676380: jmp 0x676385
  goto L_00676385;
L_00676385:;
  // 0x676385: cmp dword ptr [ebp - 0x24], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676388: je 0x676391
  if ((fa==fb)) goto L_00676391;
  // 0x67638a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67638b: call 0x662832
  esp-=4; W32(esp,0x676390u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676390: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00676391:;
  // 0x676391: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
L_00676394:;
  // 0x676394: lea esp, [ebp - 0x54]
  esp=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x676397: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x67639a: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67639d: call 0x662ce6
  esp-=4; W32(esp,0x6763a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6763a2: call 0x6695fb
  esp-=4; W32(esp,0x6763a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6763a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00676414(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x676414: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x676416: mov esi, dword ptr [ebp - 0x20]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x676419: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67641a: call 0x667f59
  esp-=4; W32(esp,0x67641fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67641f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x676420: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00676437(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x676437: mov ecx, dword ptr [0x729914]
  ecx=(uint32_t)(R32((uint32_t)(0x729914u)));
  // 0x67643d: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x67643f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00676440:;
  // 0x676440: cmp dword ptr [eax + 4], esi
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676443: je 0x676452
  if ((fa==fb)) goto L_00676452;
  // 0x676445: lea edi, [ecx + ecx*2]
  edi=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x676448: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67644b: lea edi, [edx + edi*4]
  edi=(uint32_t)((uint32_t)(edx+edi*4u));
  // 0x67644e: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676450: jb 0x676440
  if ((fa<fb)) goto L_00676440;
L_00676452:;
  // 0x676452: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x676455: lea ecx, [edx + ecx*4]
  ecx=(uint32_t)((uint32_t)(edx+ecx*4u));
  // 0x676458: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67645a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67645b: jae 0x676462
  if ((fa>=fb)) goto L_00676462;
  // 0x67645d: cmp dword ptr [eax + 4], esi
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676460: je 0x676464
  if ((fa==fb)) goto L_00676464;
L_00676462:;
  // 0x676462: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00676464:;
  // 0x676464: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00676617(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x676617: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x676619: call 0x667f59
  esp-=4; W32(esp,0x67661eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67661e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67661f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00676620(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x676620: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x676622: push 0x6aa120
  { uint32_t v=0x6aa120u; esp-=4; W32(esp,v); }
  // 0x676627: call 0x6695c0
  esp-=4; W32(esp,0x67662cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67662c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67662e: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x676631: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x676634: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676635: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676636: je 0x6766a2
  if (zf) goto L_006766a2;
  // 0x676638: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676639: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67663a: je 0x676682
  if (zf) goto L_00676682;
  // 0x67663c: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67663f: je 0x676682
  if ((fa==fb)) goto L_00676682;
  // 0x676641: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x676644: je 0x676682
  if ((fa==fb)) goto L_00676682;
  // 0x676646: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x676649: je 0x676675
  if ((fa==fb)) goto L_00676675;
  // 0x67664b: sub eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67664e: je 0x676668
  if ((fa==fb)) goto L_00676668;
  // 0x676650: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676651: je 0x67665b
  if (zf) goto L_0067665b;
  // 0x676653: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676656: jmp 0x676793
  goto L_00676793;
L_0067665b:;
  // 0x67665b: mov esi, 0x70e9bb0
  esi=(uint32_t)(0x70e9bb0u);
  // 0x676660: mov edi, dword ptr [0x70e9bb0]
  edi=(uint32_t)(R32((uint32_t)(0x70e9bb0u)));
  // 0x676666: jmp 0x6766ad
  goto L_006766ad;
L_00676668:;
  // 0x676668: mov esi, 0x70e9bac
  esi=(uint32_t)(0x70e9bacu);
  // 0x67666d: mov edi, dword ptr [0x70e9bac]
  edi=(uint32_t)(R32((uint32_t)(0x70e9bacu)));
  // 0x676673: jmp 0x6766ad
  goto L_006766ad;
L_00676675:;
  // 0x676675: mov esi, 0x70e9bb4
  esi=(uint32_t)(0x70e9bb4u);
  // 0x67667a: mov edi, dword ptr [0x70e9bb4]
  edi=(uint32_t)(R32((uint32_t)(0x70e9bb4u)));
  // 0x676680: jmp 0x6766ad
  goto L_006766ad;
L_00676682:;
  // 0x676682: call 0x667a7f
  esp-=4; W32(esp,0x676687u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676687: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x676689: mov dword ptr [ebp - 0x24], ebx
  W32((uint32_t)(ebp+0xffffffdcu),ebx);
  // 0x67668c: mov edx, dword ptr [ebx + 0x54]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x54u)));
  // 0x67668f: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x676692: call 0x676437
  esp-=4; W32(esp,0x676697u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676437(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676697: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x676699: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67669c: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67669e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6766a0: jmp 0x6766b7
  goto L_006766b7;
L_006766a2:;
  // 0x6766a2: mov esi, 0x70e9ba8
  esi=(uint32_t)(0x70e9ba8u);
  // 0x6766a7: mov edi, dword ptr [0x70e9ba8]
  edi=(uint32_t)(R32((uint32_t)(0x70e9ba8u)));
L_006766ad:;
  // 0x6766ad: mov dword ptr [ebp - 0x1c], 1
  W32((uint32_t)(ebp+0xffffffe4u),0x1u);
  // 0x6766b4: mov ebx, dword ptr [ebp - 0x24]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
L_006766b7:;
  // 0x6766b7: mov dword ptr [ebp - 0x20], edi
  W32((uint32_t)(ebp+0xffffffe0u),edi);
  // 0x6766ba: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6766bd: je 0x676791
  if ((fa==fb)) goto L_00676791;
  // 0x6766c3: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6766c5: jne 0x6766ce
  if ((fa!=fb)) goto L_006766ce;
  // 0x6766c7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x6766c9: call 0x666dda
  esp-=4; W32(esp,0x6766ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666dda(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006766ce:;
  // 0x6766ce: cmp dword ptr [ebp - 0x1c], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6766d1: je 0x6766dc
  if ((fa==fb)) goto L_006766dc;
  // 0x6766d3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6766d4: call 0x668005
  esp-=4; W32(esp,0x6766d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6766d9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6766da: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_006766dc:;
  // 0x6766dc: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6766df: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6766e2: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6766e5: je 0x6766f1
  if ((fa==fb)) goto L_006766f1;
  // 0x6766e7: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6766ea: je 0x6766f1
  if ((fa==fb)) goto L_006766f1;
  // 0x6766ec: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6766ef: jne 0x67670c
  if ((fa!=fb)) goto L_0067670c;
L_006766f1:;
  // 0x6766f1: mov edx, dword ptr [ebx + 0x58]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x58u)));
  // 0x6766f4: mov dword ptr [ebp - 0x28], edx
  W32((uint32_t)(ebp+0xffffffd8u),edx);
  // 0x6766f7: mov dword ptr [ebx + 0x58], ecx
  W32((uint32_t)(ebx+0x58u),ecx);
  // 0x6766fa: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6766fd: jne 0x676738
  if ((fa!=fb)) goto L_00676738;
  // 0x6766ff: mov edx, dword ptr [ebx + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x5cu)));
  // 0x676702: mov dword ptr [ebp - 0x2c], edx
  W32((uint32_t)(ebp+0xffffffd4u),edx);
  // 0x676705: mov dword ptr [ebx + 0x5c], 0x8c
  W32((uint32_t)(ebx+0x5cu),0x8cu);
L_0067670c:;
  // 0x67670c: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67670f: jne 0x676738
  if ((fa!=fb)) goto L_00676738;
  // 0x676711: mov eax, dword ptr [0x729908]
  eax=(uint32_t)(R32((uint32_t)(0x729908u)));
L_00676716:;
  // 0x676716: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x676719: mov edx, dword ptr [0x72990c]
  edx=(uint32_t)(R32((uint32_t)(0x72990cu)));
  // 0x67671f: mov esi, dword ptr [0x729908]
  esi=(uint32_t)(R32((uint32_t)(0x729908u)));
  // 0x676725: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x676727: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676729: jge 0x67673a
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067673a;
  // 0x67672b: lea edx, [eax + eax*2]
  edx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x67672e: mov esi, dword ptr [ebx + 0x54]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x54u)));
  // 0x676731: mov dword ptr [esi + edx*4 + 8], ecx
  W32((uint32_t)(esi+edx*4u+0x8u),ecx);
  // 0x676735: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676736: jmp 0x676716
  goto L_00676716;
L_00676738:;
  // 0x676738: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
L_0067673a:;
  // 0x67673a: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x67673e: call 0x67675b
  esp-=4; W32(esp,0x676743u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067675b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676743: cmp dword ptr [ebp + 8], 8
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676747: jne 0x676768
  if ((fa!=fb)) goto L_00676768;
  // 0x676749: push dword ptr [ebx + 0x5c]
  { uint32_t v=R32((uint32_t)(ebx+0x5cu)); esp-=4; W32(esp,v); }
  // 0x67674c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x67674e: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x676750u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x676750: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x676751: jmp 0x67676d
  goto L_0067676d;
L_00676768:;
  // 0x676768: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x67676b: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x67676du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0067676d:;
  // 0x67676d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67676e: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x676771: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676774: je 0x676780
  if ((fa==fb)) goto L_00676780;
  // 0x676776: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676779: je 0x676780
  if ((fa==fb)) goto L_00676780;
  // 0x67677b: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67677e: jne 0x676791
  if ((fa!=fb)) goto L_00676791;
L_00676780:;
  // 0x676780: mov ecx, dword ptr [ebp - 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x676783: mov dword ptr [ebx + 0x58], ecx
  W32((uint32_t)(ebx+0x58u),ecx);
  // 0x676786: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676789: jne 0x676791
  if ((fa!=fb)) goto L_00676791;
  // 0x67678b: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x67678e: mov dword ptr [ebx + 0x5c], eax
  W32((uint32_t)(ebx+0x5cu),eax);
L_00676791:;
  // 0x676791: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00676793:;
  // 0x676793: call 0x6695fb
  esp-=4; W32(esp,0x676798u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676798: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00676753(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x676753: mov edi, dword ptr [ebp - 0x20]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x676756: mov ebx, dword ptr [ebp - 0x24]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x676759: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067675b(c); return;
}

void F_0067675b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67675b: cmp dword ptr [ebp - 0x1c], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67675e: je 0x676767
  if ((fa==fb)) goto L_00676767;
  // 0x676760: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x676761: call 0x667f59
  esp-=4; W32(esp,0x676766u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676766: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00676767:;
  // 0x676767: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00676799(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x676799: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x67679d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67679e: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6767a2: lea ecx, [edx + esi]
  ecx=(uint32_t)((uint32_t)(edx+esi));
  // 0x6767a5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6767a7: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6767a9: jb 0x6767af
  if ((fa<fb)) goto L_006767af;
  // 0x6767ab: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6767ad: jae 0x6767b2
  if ((fa>=fb)) goto L_006767b2;
L_006767af:;
  // 0x6767af: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6767b1: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006767b2:;
  // 0x6767b2: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6767b6: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x6767b8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6767b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006767ba(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6767ba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6767bb: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6767bf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6767c0: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6767c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6767c5: push dword ptr [edi]
  { uint32_t v=R32((uint32_t)(edi)); esp-=4; W32(esp,v); }
  // 0x6767c7: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x6767c9: call 0x676799
  esp-=4; W32(esp,0x6767ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676799(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6767ce: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6767d1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6767d3: je 0x6767ec
  if ((fr==0)) goto L_006767ec;
  // 0x6767d5: lea eax, [esi + 4]
  eax=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x6767d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6767d9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6767db: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x6767dd: call 0x676799
  esp-=4; W32(esp,0x6767e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676799(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6767e2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6767e5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6767e7: je 0x6767ec
  if ((fr==0)) goto L_006767ec;
  // 0x6767e9: inc dword ptr [esi + 8]
  { uint32_t r=(R32((uint32_t)(esi+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
L_006767ec:;
  // 0x6767ec: lea eax, [esi + 4]
  eax=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x6767ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6767f0: push dword ptr [edi + 4]
  { uint32_t v=R32((uint32_t)(edi+0x4u)); esp-=4; W32(esp,v); }
  // 0x6767f3: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x6767f5: call 0x676799
  esp-=4; W32(esp,0x6767fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676799(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6767fa: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6767fd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6767ff: je 0x676804
  if ((fr==0)) goto L_00676804;
  // 0x676801: inc dword ptr [esi + 8]
  { uint32_t r=(R32((uint32_t)(esi+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
L_00676804:;
  // 0x676804: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x676807: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676808: push dword ptr [edi + 8]
  { uint32_t v=R32((uint32_t)(edi+0x8u)); esp-=4; W32(esp,v); }
  // 0x67680b: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x67680d: call 0x676799
  esp-=4; W32(esp,0x676812u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676799(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676812: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x676815: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x676816: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x676817: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00676818(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x676818: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x67681c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67681d: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x67681f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x676821: add esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x676823: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676824: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x676827: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67682a: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x67682c: lea esi, [edi + edi]
  esi=(uint32_t)((uint32_t)(edi+edi));
  // 0x67682f: or esi, ecx
  { uint32_t r=esi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x676831: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x676834: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x676836: shr edx, 0x1f
  { uint32_t n=0x1fu, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x676839: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67683b: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67683d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67683e: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x676841: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x676844: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x676845: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00676846(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x676846: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x67684a: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67684d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x676850: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x676851: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676852: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x676854: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x676856: shr ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x676858: shl esi, 0x1f
  { uint32_t n=0x1fu, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x67685b: or ecx, esi
  { uint32_t r=ecx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67685d: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x676860: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x676862: shl edi, 0x1f
  { uint32_t n=0x1fu, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x676865: shr ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x676867: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x676869: shr edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67686b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67686c: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x67686f: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x676871: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x676872: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00676873(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x676873: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x676874: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x676876: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x676879: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x67687e: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676881: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x676882: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x676885: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x676887: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x67688a: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x67688d: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67688f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x676890: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676891: mov dword ptr [ebp - 8], 0x404e
  W32((uint32_t)(ebp+0xfffffff8u),0x404eu);
  // 0x676898: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x67689a: mov dword ptr [ebx + 4], edx
  W32((uint32_t)(ebx+0x4u),edx);
  // 0x67689d: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x6768a0: jbe 0x6768f1
  if ((fa<=fb)) goto L_006768f1;
  // 0x6768a2: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_006768a5:;
  // 0x6768a5: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x6768a7: lea edi, [ebp - 0x14]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x6768aa: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6768ab: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6768ac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6768ad: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6768ae: call 0x676818
  esp-=4; W32(esp,0x6768b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676818(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6768b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6768b4: call 0x676818
  esp-=4; W32(esp,0x6768b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676818(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6768b9: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x6768bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6768bd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6768be: call 0x6767ba
  esp-=4; W32(esp,0x6768c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006767ba(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6768c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6768c4: call 0x676818
  esp-=4; W32(esp,0x6768c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676818(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6768c9: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6768cc: movsx eax, byte ptr [eax]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax)));
  // 0x6768cf: and dword ptr [ebp - 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x6768d3: and dword ptr [ebp - 0xc], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x6768d7: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x6768da: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x6768dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6768de: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6768df: call 0x6767ba
  esp-=4; W32(esp,0x6768e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006767ba(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6768e4: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6768e7: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x6768ea: dec dword ptr [ebp + 0x10]
  { uint32_t a=R32((uint32_t)(ebp+0x10u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x6768ed: jne 0x6768a5
  if (!zf) goto L_006768a5;
  // 0x6768ef: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_006768f1:;
  // 0x6768f1: cmp dword ptr [ebx + 8], edx
  { uint32_t a=R32((uint32_t)(ebx+0x8u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6768f4: jne 0x676925
  if ((fa!=fb)) goto L_00676925;
  // 0x6768f6: mov edi, dword ptr [ebx + 8]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
L_006768f9:;
  // 0x6768f9: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6768fc: add dword ptr [ebp - 8], 0xfff0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0xfff0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x676903: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x676905: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x676908: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x67690a: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x67690c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x67690e: shr esi, 0x10
  { uint32_t n=0x10u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x676911: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x676914: or esi, ecx
  { uint32_t r=esi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x676916: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x676919: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67691b: mov dword ptr [ebx + 4], esi
  W32((uint32_t)(ebx+0x4u),esi);
  // 0x67691e: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x676920: je 0x6768f9
  if ((fa==fb)) goto L_006768f9;
  // 0x676922: mov dword ptr [ebx + 8], edi
  W32((uint32_t)(ebx+0x8u),edi);
L_00676925:;
  // 0x676925: mov esi, 0x8000
  esi=(uint32_t)(0x8000u);
  // 0x67692a: jmp 0x67693a
  goto L_0067693a;
L_0067692c:;
  // 0x67692c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67692d: call 0x676818
  esp-=4; W32(esp,0x676932u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676818(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676932: add dword ptr [ebp - 8], 0xffff
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0xffffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x676939: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0067693a:;
  // 0x67693a: test dword ptr [ebx + 8], esi
  { uint32_t r=R32((uint32_t)(ebx+0x8u))&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67693d: je 0x67692c
  if ((fr==0)) goto L_0067692c;
  // 0x67693f: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x676942: mov ax, word ptr [ebp - 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xfffffff8u)))&0xffffu);
  // 0x676946: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x676949: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67694a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67694b: mov word ptr [ebx + 0xa], ax
  W16((uint32_t)(ebx+0xau),(eax&0xffffu));
  // 0x67694f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x676950: call 0x662ce6
  esp-=4; W32(esp,0x676955u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676955: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x676956: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00676957(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x676957: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x676958: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x67695a: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67695d: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x676962: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676965: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x676966: mov ebx, dword ptr [ebp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x676969: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x67696c: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x67696f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x676970: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x676972: mov esi, 0x7fff
  esi=(uint32_t)(0x7fffu);
  // 0x676977: and ecx, 0x8000
  { uint32_t r=ecx&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67697d: and eax, esi
  { uint32_t r=eax&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67697f: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x676982: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676983: mov byte ptr [ebp - 0x24], 0xcc
  W8((uint32_t)(ebp+0xffffffdcu),0xccu);
  // 0x676987: mov byte ptr [ebp - 0x23], 0xcc
  W8((uint32_t)(ebp+0xffffffddu),0xccu);
  // 0x67698b: mov byte ptr [ebp - 0x22], 0xcc
  W8((uint32_t)(ebp+0xffffffdeu),0xccu);
  // 0x67698f: mov byte ptr [ebp - 0x21], 0xcc
  W8((uint32_t)(ebp+0xffffffdfu),0xccu);
  // 0x676993: mov byte ptr [ebp - 0x20], 0xcc
  W8((uint32_t)(ebp+0xffffffe0u),0xccu);
  // 0x676997: mov byte ptr [ebp - 0x1f], 0xcc
  W8((uint32_t)(ebp+0xffffffe1u),0xccu);
  // 0x67699b: mov byte ptr [ebp - 0x1e], 0xcc
  W8((uint32_t)(ebp+0xffffffe2u),0xccu);
  // 0x67699f: mov byte ptr [ebp - 0x1d], 0xcc
  W8((uint32_t)(ebp+0xffffffe3u),0xccu);
  // 0x6769a3: mov byte ptr [ebp - 0x1c], 0xcc
  W8((uint32_t)(ebp+0xffffffe4u),0xccu);
  // 0x6769a7: mov byte ptr [ebp - 0x1b], 0xcc
  W8((uint32_t)(ebp+0xffffffe5u),0xccu);
  // 0x6769ab: mov byte ptr [ebp - 0x1a], 0xfb
  W8((uint32_t)(ebp+0xffffffe6u),0xfbu);
  // 0x6769af: mov byte ptr [ebp - 0x19], 0x3f
  W8((uint32_t)(ebp+0xffffffe7u),0x3fu);
  // 0x6769b3: mov dword ptr [ebp - 8], 1
  W32((uint32_t)(ebp+0xfffffff8u),0x1u);
  // 0x6769ba: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x6769bc: je 0x6769c4
  if ((fr==0)) goto L_006769c4;
  // 0x6769be: mov byte ptr [ebx + 2], 0x2d
  W8((uint32_t)(ebx+0x2u),0x2du);
  // 0x6769c2: jmp 0x6769c8
  goto L_006769c8;
L_006769c4:;
  // 0x6769c4: mov byte ptr [ebx + 2], 0x20
  W8((uint32_t)(ebx+0x2u),0x20u);
L_006769c8:;
  // 0x6769c8: test dx, dx
  { uint32_t r=(edx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x6769cb: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6769ce: jne 0x6769dd
  if ((fr!=0)) goto L_006769dd;
  // 0x6769d0: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6769d2: jne 0x6769dd
  if ((fr!=0)) goto L_006769dd;
  // 0x6769d4: cmp dword ptr [ebp + 8], edi
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6769d7: je 0x676ad0
  if ((fa==fb)) goto L_00676ad0;
L_006769dd:;
  // 0x6769dd: cmp dx, si
  { uint32_t a=(edx&0xffffu), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6769e0: jne 0x676a5a
  if ((fa!=fb)) goto L_00676a5a;
  // 0x6769e2: mov eax, 0x80000000
  eax=(uint32_t)(0x80000000u);
  // 0x6769e7: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6769e9: mov word ptr [ebx], 1
  W16((uint32_t)(ebx),0x1u);
  // 0x6769ee: jne 0x6769f6
  if ((fa!=fb)) goto L_006769f6;
  // 0x6769f0: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6769f4: je 0x676a05
  if ((fa==fb)) goto L_00676a05;
L_006769f6:;
  // 0x6769f6: test edi, 0x40000000
  { uint32_t r=edi&0x40000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6769fc: jne 0x676a05
  if ((fr!=0)) goto L_00676a05;
  // 0x6769fe: push 0x6aa144
  { uint32_t v=0x6aa144u; esp-=4; W32(esp,v); }
  // 0x676a03: jmp 0x676a4b
  goto L_00676a4b;
L_00676a05:;
  // 0x676a05: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x676a08: je 0x676a1f
  if ((fr==0)) goto L_00676a1f;
  // 0x676a0a: cmp edi, 0xc0000000
  { uint32_t a=edi, b=0xc0000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676a10: jne 0x676a1f
  if ((fa!=fb)) goto L_00676a1f;
  // 0x676a12: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676a16: jne 0x676a46
  if ((fa!=fb)) goto L_00676a46;
  // 0x676a18: push 0x6aa13c
  { uint32_t v=0x6aa13cu; esp-=4; W32(esp,v); }
  // 0x676a1d: jmp 0x676a2e
  goto L_00676a2e;
L_00676a1f:;
  // 0x676a1f: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676a21: jne 0x676a46
  if ((fa!=fb)) goto L_00676a46;
  // 0x676a23: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676a27: jne 0x676a46
  if ((fa!=fb)) goto L_00676a46;
  // 0x676a29: push 0x6aa134
  { uint32_t v=0x6aa134u; esp-=4; W32(esp,v); }
L_00676a2e:;
  // 0x676a2e: lea eax, [ebx + 4]
  eax=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x676a31: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676a32: call 0x667d30
  esp-=4; W32(esp,0x676a37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676a37: mov byte ptr [ebx + 3], 5
  W8((uint32_t)(ebx+0x3u),0x5u);
L_00676a3b:;
  // 0x676a3b: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x676a3f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x676a40: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x676a41: jmp 0x676bb2
  goto L_00676bb2;
L_00676a46:;
  // 0x676a46: push 0x6aa12c
  { uint32_t v=0x6aa12cu; esp-=4; W32(esp,v); }
L_00676a4b:;
  // 0x676a4b: lea eax, [ebx + 4]
  eax=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x676a4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676a4f: call 0x667d30
  esp-=4; W32(esp,0x676a54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676a54: mov byte ptr [ebx + 3], 6
  W8((uint32_t)(ebx+0x3u),0x6u);
  // 0x676a58: jmp 0x676a3b
  goto L_00676a3b;
L_00676a5a:;
  // 0x676a5a: movzx eax, dx
  eax=(uint32_t)((edx&0xffffu));
  // 0x676a5d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x676a5f: imul eax, eax, 0x4d10
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x4d10u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x676a65: and word ptr [ebp - 0x18], 0
  { uint32_t r=R16((uint32_t)(ebp+0xffffffe8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x676a6a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x676a6c: shr ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x676a6f: shr esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x676a72: lea ecx, [esi + ecx*2]
  ecx=(uint32_t)((uint32_t)(esi+ecx*2u));
  // 0x676a75: imul ecx, ecx, 0x4d
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x4du; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x676a78: lea esi, [ecx + eax - 0x134312f4]
  esi=(uint32_t)((uint32_t)(ecx+eax+0xecbced0cu));
  // 0x676a7f: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x676a82: mov dword ptr [ebp - 0x16], eax
  W32((uint32_t)(ebp+0xffffffeau),eax);
  // 0x676a85: sar esi, 0x10
  { uint32_t n=0x10u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x676a88: movsx eax, si
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(esi&0xffffu));
  // 0x676a8b: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676a8d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x676a8f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676a90: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x676a93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676a94: mov word ptr [ebp - 0xe], dx
  W16((uint32_t)(ebp+0xfffffff2u),(edx&0xffffu));
  // 0x676a98: mov dword ptr [ebp - 0x12], edi
  W32((uint32_t)(ebp+0xffffffeeu),edi);
  // 0x676a9b: call 0x676e23
  esp-=4; W32(esp,0x676aa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676e23(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676aa0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x676aa3: cmp word ptr [ebp - 0xe], 0x3fff
  { uint32_t a=R16((uint32_t)(ebp+0xfffffff2u)), b=0x3fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676aa9: jb 0x676abb
  if ((fa<fb)) goto L_00676abb;
  // 0x676aab: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x676aae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676aaf: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x676ab2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676ab3: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x676ab4: call 0x676beb
  esp-=4; W32(esp,0x676ab9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676beb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676ab9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x676aba: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00676abb:;
  // 0x676abb: test byte ptr [ebp + 0x18], 1
  { uint32_t r=R8((uint32_t)(ebp+0x18u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x676abf: mov edi, dword ptr [ebp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x676ac2: mov word ptr [ebx], si
  W16((uint32_t)(ebx),(esi&0xffffu));
  // 0x676ac5: je 0x676ad9
  if ((fr==0)) goto L_00676ad9;
  // 0x676ac7: movsx eax, si
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(esi&0xffffu));
  // 0x676aca: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x676acc: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x676ace: jg 0x676ad9
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00676ad9;
L_00676ad0:;
  // 0x676ad0: mov byte ptr [ebx + 4], 0x30
  W8((uint32_t)(ebx+0x4u),0x30u);
  // 0x676ad4: jmp 0x676bd6
  goto L_00676bd6;
L_00676ad9:;
  // 0x676ad9: cmp edi, 0x15
  { uint32_t a=edi, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676adc: jle 0x676ae1
  if (((int32_t)fa<=(int32_t)fb)) goto L_00676ae1;
  // 0x676ade: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x676ae0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00676ae1:;
  // 0x676ae1: movzx esi, word ptr [ebp - 0xe]
  esi=(uint32_t)(R16((uint32_t)(ebp+0xfffffff2u)));
  // 0x676ae5: sub esi, 0x3ffe
  { uint32_t a=esi, b=0x3ffeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x676aeb: and word ptr [ebp - 0xe], 0
  { uint32_t r=R16((uint32_t)(ebp+0xfffffff2u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebp+0xfffffff2u),r); }
  // 0x676af0: mov dword ptr [ebp + 0x10], 8
  W32((uint32_t)(ebp+0x10u),0x8u);
L_00676af7:;
  // 0x676af7: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x676afa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676afb: call 0x676818
  esp-=4; W32(esp,0x676b00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676818(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676b00: dec dword ptr [ebp + 0x10]
  { uint32_t a=R32((uint32_t)(ebp+0x10u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x676b03: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x676b04: jne 0x676af7
  if (!zf) goto L_00676af7;
  // 0x676b06: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x676b08: jge 0x676b21
  if ((!((fr>>31)&1u))) goto L_00676b21;
  // 0x676b0a: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x676b0c: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x676b12: jle 0x676b21
  if (((fr==0||((fr>>31)&1u)))) goto L_00676b21;
L_00676b14:;
  // 0x676b14: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x676b17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676b18: call 0x676846
  esp-=4; W32(esp,0x676b1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676846(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676b1d: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x676b1e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x676b1f: jne 0x676b14
  if (!zf) goto L_00676b14;
L_00676b21:;
  // 0x676b21: lea ecx, [edi + 1]
  ecx=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x676b24: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x676b26: lea eax, [ebx + 4]
  eax=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x676b29: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x676b2c: jle 0x676b7e
  if (((fr==0||((fr>>31)&1u)))) goto L_00676b7e;
  // 0x676b2e: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
L_00676b31:;
  // 0x676b31: lea esi, [ebp - 0x18]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x676b34: lea edi, [ebp - 0x30]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x676b37: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x676b38: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x676b39: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x676b3c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676b3d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x676b3e: call 0x676818
  esp-=4; W32(esp,0x676b43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676818(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676b43: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x676b46: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676b47: call 0x676818
  esp-=4; W32(esp,0x676b4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676818(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676b4c: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x676b4f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676b50: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x676b53: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676b54: call 0x6767ba
  esp-=4; W32(esp,0x676b59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006767ba(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676b59: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x676b5c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676b5d: call 0x676818
  esp-=4; W32(esp,0x676b62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676818(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676b62: mov al, byte ptr [ebp - 0xd]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xfffffff3u)))&0xffu);
  // 0x676b65: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x676b68: and byte ptr [ebp - 0xd], 0
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff3u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffff3u),r); }
  // 0x676b6c: add al, 0x30
  { uint32_t a=(eax&0xffu), b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x676b6e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x676b71: inc dword ptr [ebp + 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x676b74: dec dword ptr [ebp - 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x676b77: mov byte ptr [ecx], al
  W8((uint32_t)(ecx),(eax&0xffu));
  // 0x676b79: jne 0x676b31
  if (!zf) goto L_00676b31;
  // 0x676b7b: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
L_00676b7e:;
  // 0x676b7e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676b7f: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x676b81: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676b82: cmp cl, 0x35
  { uint32_t a=(ecx&0xffu), b=0x35u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676b85: lea ecx, [ebx + 4]
  ecx=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x676b88: jl 0x676bcb
  if (((int8_t)fa<(int8_t)fb)) goto L_00676bcb;
  // 0x676b8a: jmp 0x676b95
  goto L_00676b95;
L_00676b8c:;
  // 0x676b8c: cmp byte ptr [eax], 0x39
  { uint32_t a=R8((uint32_t)(eax)), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676b8f: jne 0x676b99
  if ((fa!=fb)) goto L_00676b99;
  // 0x676b91: mov byte ptr [eax], 0x30
  W8((uint32_t)(eax),0x30u);
  // 0x676b94: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00676b95:;
  // 0x676b95: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676b97: jae 0x676b8c
  if ((fa>=fb)) goto L_00676b8c;
L_00676b99:;
  // 0x676b99: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676b9b: jae 0x676ba1
  if ((fa>=fb)) goto L_00676ba1;
  // 0x676b9d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676b9e: inc word ptr [ebx]
  { uint32_t r=(R16((uint32_t)(ebx))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx),r); }
L_00676ba1:;
  // 0x676ba1: inc byte ptr [eax]
  { uint32_t r=(R8((uint32_t)(eax))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
L_00676ba3:;
  // 0x676ba3: sub al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x676ba5: sub al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x676ba7: mov byte ptr [ebx + 3], al
  W8((uint32_t)(ebx+0x3u),(eax&0xffu));
  // 0x676baa: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x676bad: and byte ptr [eax + ebx + 4], 0
  { uint32_t r=R8((uint32_t)(eax+ebx+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+ebx+0x4u),r); }
L_00676bb2:;
  // 0x676bb2: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_00676bb5:;
  // 0x676bb5: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x676bb8: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x676bbb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x676bbc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x676bbd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x676bbe: call 0x662ce6
  esp-=4; W32(esp,0x676bc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676bc3: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x676bc4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00676bc5:;
  // 0x676bc5: cmp byte ptr [eax], 0x30
  { uint32_t a=R8((uint32_t)(eax)), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676bc8: jne 0x676bcf
  if ((fa!=fb)) goto L_00676bcf;
  // 0x676bca: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00676bcb:;
  // 0x676bcb: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676bcd: jae 0x676bc5
  if ((fa>=fb)) goto L_00676bc5;
L_00676bcf:;
  // 0x676bcf: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676bd1: jae 0x676ba3
  if ((fa>=fb)) goto L_00676ba3;
  // 0x676bd3: mov byte ptr [ecx], 0x30
  W8((uint32_t)(ecx),0x30u);
L_00676bd6:;
  // 0x676bd6: and word ptr [ebx], 0
  { uint32_t r=R16((uint32_t)(ebx))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx),r); }
  // 0x676bda: and byte ptr [ebx + 5], 0
  { uint32_t r=R8((uint32_t)(ebx+0x5u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+0x5u),r); }
  // 0x676bde: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676be0: mov byte ptr [ebx + 2], 0x20
  W8((uint32_t)(ebx+0x2u),0x20u);
  // 0x676be4: mov byte ptr [ebx + 3], 1
  W8((uint32_t)(ebx+0x3u),0x1u);
  // 0x676be8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676be9: jmp 0x676bb5
  goto L_00676bb5;
}

void F_00676beb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x676beb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x676bec: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x676bee: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x676bf1: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x676bf6: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676bf9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x676bfa: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x676bfd: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x676c00: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676c02: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x676c04: mov cx, word ptr [ebx + 0xa]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0xau)))&0xffffu);
  // 0x676c08: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x676c09: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x676c0c: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x676c0f: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x676c12: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x676c15: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x676c18: mov ax, word ptr [esi + 0xa]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xau)))&0xffffu);
  // 0x676c1c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x676c1d: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x676c1f: mov edx, 0x7fff
  edx=(uint32_t)(0x7fffu);
  // 0x676c24: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x676c26: xor edi, eax
  { uint32_t r=edi^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x676c28: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676c2a: and edi, 0x8000
  { uint32_t r=edi&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x676c30: cmp ax, 0x7fff
  { uint32_t a=(eax&0xffffu), b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676c34: lea edx, [ecx + eax]
  edx=(uint32_t)((uint32_t)(ecx+eax));
  // 0x676c37: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x676c3a: jae 0x676df8
  if ((fa>=fb)) goto L_00676df8;
  // 0x676c40: cmp cx, 0x7fff
  { uint32_t a=(ecx&0xffffu), b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676c45: jae 0x676df8
  if ((fa>=fb)) goto L_00676df8;
  // 0x676c4b: cmp dx, 0xbffd
  { uint32_t a=(edx&0xffffu), b=0xbffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676c50: ja 0x676df8
  if ((fa>fb)) goto L_00676df8;
  // 0x676c56: cmp dx, 0x3fbf
  { uint32_t a=(edx&0xffffu), b=0x3fbfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676c5b: ja 0x676c61
  if ((fa>fb)) goto L_00676c61;
  // 0x676c5d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676c5f: jmp 0x676c9b
  goto L_00676c9b;
L_00676c61:;
  // 0x676c61: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x676c64: mov edx, 0x7fffffff
  edx=(uint32_t)(0x7fffffffu);
  // 0x676c69: jne 0x676c83
  if ((fr!=0)) goto L_00676c83;
  // 0x676c6b: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x676c6e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676c70: test dword ptr [esi + 8], edx
  { uint32_t r=R32((uint32_t)(esi+0x8u))&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x676c73: jne 0x676c85
  if ((fr!=0)) goto L_00676c85;
  // 0x676c75: cmp dword ptr [esi + 4], eax
  { uint32_t a=R32((uint32_t)(esi+0x4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676c78: jne 0x676c85
  if ((fa!=fb)) goto L_00676c85;
  // 0x676c7a: cmp dword ptr [esi], eax
  { uint32_t a=R32((uint32_t)(esi)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676c7c: jne 0x676c85
  if ((fa!=fb)) goto L_00676c85;
  // 0x676c7e: jmp 0x676df2
  goto L_00676df2;
L_00676c83:;
  // 0x676c83: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00676c85:;
  // 0x676c85: cmp cx, ax
  { uint32_t a=(ecx&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676c88: jne 0x676ca8
  if ((fa!=fb)) goto L_00676ca8;
  // 0x676c8a: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x676c8d: test dword ptr [ebx + 8], edx
  { uint32_t r=R32((uint32_t)(ebx+0x8u))&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x676c90: jne 0x676ca8
  if ((fr!=0)) goto L_00676ca8;
  // 0x676c92: cmp dword ptr [ebx + 4], eax
  { uint32_t a=R32((uint32_t)(ebx+0x4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676c95: jne 0x676ca8
  if ((fa!=fb)) goto L_00676ca8;
  // 0x676c97: cmp dword ptr [ebx], eax
  { uint32_t a=R32((uint32_t)(ebx)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676c99: jne 0x676ca8
  if ((fa!=fb)) goto L_00676ca8;
L_00676c9b:;
  // 0x676c9b: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x676c9e: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x676ca1: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x676ca3: jmp 0x676e13
  goto L_00676e13;
L_00676ca8:;
  // 0x676ca8: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x676cab: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x676cae: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x676cb1: mov dword ptr [ebp + 0xc], 5
  W32((uint32_t)(ebp+0xcu),0x5u);
L_00676cb8:;
  // 0x676cb8: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x676cbb: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x676cbd: cmp dword ptr [ebp + 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676cc1: jle 0x676d0c
  if (((int32_t)fa<=(int32_t)fb)) goto L_00676d0c;
  // 0x676cc3: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x676cc5: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x676cc8: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x676ccb: lea ecx, [ebx + 8]
  ecx=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x676cce: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x676cd1: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
L_00676cd4:;
  // 0x676cd4: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x676cd7: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x676cda: movzx ecx, word ptr [ecx]
  ecx=(uint32_t)(R16((uint32_t)(ecx)));
  // 0x676cdd: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x676ce0: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x676ce3: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x676ce6: add ecx, -4
  { uint32_t a=ecx, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x676ce9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x676cea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676ceb: push dword ptr [ecx]
  { uint32_t v=R32((uint32_t)(ecx)); esp-=4; W32(esp,v); }
  // 0x676ced: call 0x676799
  esp-=4; W32(esp,0x676cf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676799(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676cf2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x676cf5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x676cf7: je 0x676cff
  if ((fr==0)) goto L_00676cff;
  // 0x676cf9: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x676cfc: inc word ptr [eax]
  { uint32_t r=(R16((uint32_t)(eax))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax),r); }
L_00676cff:;
  // 0x676cff: add dword ptr [ebp - 0xc], 2
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x676d03: sub dword ptr [ebp - 0x10], 2
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x676d07: dec dword ptr [ebp - 0x1c]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x676d0a: jne 0x676cd4
  if (!zf) goto L_00676cd4;
L_00676d0c:;
  // 0x676d0c: add dword ptr [ebp - 8], 2
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x676d10: inc dword ptr [ebp - 0x14]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffecu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x676d13: dec dword ptr [ebp + 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x676d16: cmp dword ptr [ebp + 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676d1a: jg 0x676cb8
  if (((int32_t)fa>(int32_t)fb)) goto L_00676cb8;
  // 0x676d1c: add dword ptr [ebp + 8], 0xc002
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0xc002u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x676d23: cmp word ptr [ebp + 8], 0
  { uint32_t a=R16((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676d28: jle 0x676d4f
  if (((int16_t)fa<=(int16_t)fb)) goto L_00676d4f;
L_00676d2a:;
  // 0x676d2a: test byte ptr [ebp - 0x1d], 0x80
  { uint32_t r=R8((uint32_t)(ebp+0xffffffe3u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x676d2e: jne 0x676d48
  if ((fr!=0)) goto L_00676d48;
  // 0x676d30: lea eax, [ebp - 0x28]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x676d33: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676d34: call 0x676818
  esp-=4; W32(esp,0x676d39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676818(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676d39: add dword ptr [ebp + 8], 0xffff
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0xffffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x676d40: cmp word ptr [ebp + 8], 0
  { uint32_t a=R16((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676d45: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x676d46: jg 0x676d2a
  if (((int16_t)fa>(int16_t)fb)) goto L_00676d2a;
L_00676d48:;
  // 0x676d48: cmp word ptr [ebp + 8], 0
  { uint32_t a=R16((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676d4d: jg 0x676d88
  if (((int16_t)fa>(int16_t)fb)) goto L_00676d88;
L_00676d4f:;
  // 0x676d4f: add dword ptr [ebp + 8], 0xffff
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0xffffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x676d56: cmp word ptr [ebp + 8], 0
  { uint32_t a=R16((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676d5b: jge 0x676d88
  if (((int16_t)fa>=(int16_t)fb)) goto L_00676d88;
  // 0x676d5d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x676d60: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676d62: movzx ebx, ax
  ebx=(uint32_t)((eax&0xffffu));
  // 0x676d65: add dword ptr [ebp + 8], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
L_00676d68:;
  // 0x676d68: test byte ptr [ebp - 0x28], 1
  { uint32_t r=R8((uint32_t)(ebp+0xffffffd8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x676d6c: je 0x676d71
  if ((fr==0)) goto L_00676d71;
  // 0x676d6e: inc dword ptr [ebp - 0x18]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
L_00676d71:;
  // 0x676d71: lea eax, [ebp - 0x28]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x676d74: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676d75: call 0x676846
  esp-=4; W32(esp,0x676d7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676846(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676d7a: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x676d7b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x676d7c: jne 0x676d68
  if (!zf) goto L_00676d68;
  // 0x676d7e: cmp dword ptr [ebp - 0x18], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676d82: je 0x676d88
  if ((fa==fb)) goto L_00676d88;
  // 0x676d84: or byte ptr [ebp - 0x28], 1
  { uint32_t r=R8((uint32_t)(ebp+0xffffffd8u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffd8u),r); }
L_00676d88:;
  // 0x676d88: cmp word ptr [ebp - 0x28], 0x8000
  { uint32_t a=R16((uint32_t)(ebp+0xffffffd8u)), b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676d8e: ja 0x676d9f
  if ((fa>fb)) goto L_00676d9f;
  // 0x676d90: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x676d93: and eax, 0x1ffff
  { uint32_t r=eax&0x1ffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676d98: cmp eax, 0x18000
  { uint32_t a=eax, b=0x18000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676d9d: jne 0x676dd4
  if ((fa!=fb)) goto L_00676dd4;
L_00676d9f:;
  // 0x676d9f: cmp dword ptr [ebp - 0x26], -1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdau)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676da3: jne 0x676dd1
  if ((fa!=fb)) goto L_00676dd1;
  // 0x676da5: and dword ptr [ebp - 0x26], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffdau))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdau),r); }
  // 0x676da9: cmp dword ptr [ebp - 0x22], -1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdeu)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676dad: jne 0x676dcc
  if ((fa!=fb)) goto L_00676dcc;
  // 0x676daf: and dword ptr [ebp - 0x22], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffdeu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdeu),r); }
  // 0x676db3: cmp word ptr [ebp - 0x1e], 0xffff
  { uint32_t a=R16((uint32_t)(ebp+0xffffffe2u)), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676db9: jne 0x676dc6
  if ((fa!=fb)) goto L_00676dc6;
  // 0x676dbb: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x676dbe: mov word ptr [ebp - 0x1e], 0x8000
  W16((uint32_t)(ebp+0xffffffe2u),0x8000u);
  // 0x676dc4: jmp 0x676dd4
  goto L_00676dd4;
L_00676dc6:;
  // 0x676dc6: inc word ptr [ebp - 0x1e]
  { uint32_t r=(R16((uint32_t)(ebp+0xffffffe2u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebp+0xffffffe2u),r); }
  // 0x676dca: jmp 0x676dd4
  goto L_00676dd4;
L_00676dcc:;
  // 0x676dcc: inc dword ptr [ebp - 0x22]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffdeu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdeu),r); }
  // 0x676dcf: jmp 0x676dd4
  goto L_00676dd4;
L_00676dd1:;
  // 0x676dd1: inc dword ptr [ebp - 0x26]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffdau))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdau),r); }
L_00676dd4:;
  // 0x676dd4: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x676dd7: cmp ax, 0x7fff
  { uint32_t a=(eax&0xffffu), b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676ddb: jae 0x676df8
  if ((fa>=fb)) goto L_00676df8;
  // 0x676ddd: mov cx, word ptr [ebp - 0x26]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffffdau)))&0xffffu);
  // 0x676de1: mov word ptr [esi], cx
  W16((uint32_t)(esi),(ecx&0xffffu));
  // 0x676de4: mov ecx, dword ptr [ebp - 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x676de7: mov dword ptr [esi + 2], ecx
  W32((uint32_t)(esi+0x2u),ecx);
  // 0x676dea: mov ecx, dword ptr [ebp - 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x676ded: mov dword ptr [esi + 6], ecx
  W32((uint32_t)(esi+0x6u),ecx);
  // 0x676df0: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00676df2:;
  // 0x676df2: mov word ptr [esi + 0xa], ax
  W16((uint32_t)(esi+0xau),(eax&0xffffu));
  // 0x676df6: jmp 0x676e13
  goto L_00676e13;
L_00676df8:;
  // 0x676df8: neg di
  { uint32_t a=(edi&0xffffu); uint32_t r=(0u-a)&0xffffu; cf=(a!=0); of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x676dfb: sbb edi, edi
  { uint32_t a=edi, b=edi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x676dfd: and dword ptr [esi + 4], 0
  { uint32_t r=R32((uint32_t)(esi+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x4u),r); }
  // 0x676e01: and edi, 0x80000000
  { uint32_t r=edi&0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x676e07: add edi, 0x7fff8000
  { uint32_t a=edi, b=0x7fff8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x676e0d: and dword ptr [esi], 0
  { uint32_t r=R32((uint32_t)(esi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x676e10: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
L_00676e13:;
  // 0x676e13: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x676e16: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x676e19: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x676e1a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x676e1b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x676e1c: call 0x662ce6
  esp-=4; W32(esp,0x676e21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676e21: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x676e22: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00676d69(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00676d69;
L_00676d68:;
  // 0x676d68: test byte ptr [ebp - 0x28], 1
  { uint32_t r=R8((uint32_t)(ebp+0xffffffd8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  goto L_00676d6c;
L_00676d69:;
  // 0x676d69: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x676d6a: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); x0=x0+v; }
L_00676d6c:;
  // 0x676d6c: je 0x676d71
  if (zf) goto L_00676d71;
  // 0x676d6e: inc dword ptr [ebp - 0x18]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
L_00676d71:;
  // 0x676d71: lea eax, [ebp - 0x28]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x676d74: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x676d75: call 0x676846
  esp-=4; W32(esp,0x676d7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00676846(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x676d7a: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x676d7b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x676d7c: jne 0x676d68
  if (!zf) goto L_00676d68;
  // 0x676d7e: cmp dword ptr [ebp - 0x18], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676d82: je 0x676d88
  if ((fa==fb)) goto L_00676d88;
  // 0x676d84: or byte ptr [ebp - 0x28], 1
  { uint32_t r=R8((uint32_t)(ebp+0xffffffd8u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffd8u),r); }
L_00676d88:;
  // 0x676d88: cmp word ptr [ebp - 0x28], 0x8000
  { uint32_t a=R16((uint32_t)(ebp+0xffffffd8u)), b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676d8e: ja 0x676d9f
  if ((fa>fb)) goto L_00676d9f;
  // 0x676d90: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x676d93: and eax, 0x1ffff
  { uint32_t r=eax&0x1ffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676d98: cmp eax, 0x18000
  { uint32_t a=eax, b=0x18000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676d9d: jne 0x676dd4
  if ((fa!=fb)) goto L_00676dd4;
L_00676d9f:;
  // 0x676d9f: cmp dword ptr [ebp - 0x26], -1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdau)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676da3: jne 0x676dd1
  if ((fa!=fb)) goto L_00676dd1;
  // 0x676da5: and dword ptr [ebp - 0x26], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffdau))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdau),r); }
  // 0x676da9: cmp dword ptr [ebp - 0x22], -1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdeu)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676dad: jne 0x676dcc
  if ((fa!=fb)) goto L_00676dcc;
  // 0x676daf: and dword ptr [ebp - 0x22], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffdeu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdeu),r); }
  // 0x676db3: cmp word ptr [ebp - 0x1e], 0xffff
  { uint32_t a=R16((uint32_t)(ebp+0xffffffe2u)), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676db9: jne 0x676dc6
  if ((fa!=fb)) goto L_00676dc6;
  // 0x676dbb: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x676dbe: mov word ptr [ebp - 0x1e], 0x8000
  W16((uint32_t)(ebp+0xffffffe2u),0x8000u);
  // 0x676dc4: jmp 0x676dd4
  goto L_00676dd4;
L_00676dc6:;
  // 0x676dc6: inc word ptr [ebp - 0x1e]
  { uint32_t r=(R16((uint32_t)(ebp+0xffffffe2u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebp+0xffffffe2u),r); }
  // 0x676dca: jmp 0x676dd4
  goto L_00676dd4;
L_00676dcc:;
  // 0x676dcc: inc dword ptr [ebp - 0x22]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffdeu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdeu),r); }
  // 0x676dcf: jmp 0x676dd4
  goto L_00676dd4;
L_00676dd1:;
  // 0x676dd1: inc dword ptr [ebp - 0x26]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffdau))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdau),r); }
L_00676dd4:;
  // 0x676dd4: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x676dd7: cmp ax, 0x7fff
  { uint32_t a=(eax&0xffffu), b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676ddb: jae 0x676df8
  if ((fa>=fb)) goto L_00676df8;
  // 0x676ddd: mov cx, word ptr [ebp - 0x26]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffffdau)))&0xffffu);
  // 0x676de1: mov word ptr [esi], cx
  W16((uint32_t)(esi),(ecx&0xffffu));
  // 0x676de4: mov ecx, dword ptr [ebp - 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x676de7: mov dword ptr [esi + 2], ecx
  W32((uint32_t)(esi+0x2u),ecx);
  // 0x676dea: mov ecx, dword ptr [ebp - 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x676ded: mov dword ptr [esi + 6], ecx
  W32((uint32_t)(esi+0x6u),ecx);
  // 0x676df0: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676df2: mov word ptr [esi + 0xa], ax
  W16((uint32_t)(esi+0xau),(eax&0xffffu));
  // 0x676df6: jmp 0x676e13
  goto L_00676e13;
L_00676df8:;
  // 0x676df8: neg di
  { uint32_t a=(edi&0xffffu); uint32_t r=(0u-a)&0xffffu; cf=(a!=0); of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x676dfb: sbb edi, edi
  { uint32_t a=edi, b=edi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x676dfd: and dword ptr [esi + 4], 0
  { uint32_t r=R32((uint32_t)(esi+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x4u),r); }
  // 0x676e01: and edi, 0x80000000
  { uint32_t r=edi&0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x676e07: add edi, 0x7fff8000
  { uint32_t a=edi, b=0x7fff8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x676e0d: and dword ptr [esi], 0
  { uint32_t r=R32((uint32_t)(esi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x676e10: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
L_00676e13:;
  // 0x676e13: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x676e16: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x676e19: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x676e1a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x676e1b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x676e1c: call 0x662ce6
  esp-=4; W32(esp,0x676e21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x676e21: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x676e22: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; return;
}

void F_00676e23(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x676e23: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x676e24: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x676e26: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x676e29: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x676e2e: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676e31: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x676e32: mov ebx, 0x72a3d0
  ebx=(uint32_t)(0x72a3d0u);
  // 0x676e37: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x676e39: sub ebx, 0x60
  { uint32_t a=ebx, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x676e3c: cmp dword ptr [ebp + 0xc], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676e3f: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x676e42: je 0x676ea1
  if ((fa==fb)) goto L_00676ea1;
  // 0x676e44: jge 0x676e51
  if (((int32_t)fa>=(int32_t)fb)) goto L_00676e51;
  // 0x676e46: neg dword ptr [ebp + 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xcu)); uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x676e49: mov ebx, 0x72a530
  ebx=(uint32_t)(0x72a530u);
  // 0x676e4e: sub ebx, 0x60
  { uint32_t a=ebx, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_00676e51:;
  // 0x676e51: cmp dword ptr [ebp + 0x10], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676e54: jne 0x676e5c
  if ((fa!=fb)) goto L_00676e5c;
  // 0x676e56: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x676e59: mov word ptr [eax], cx
  W16((uint32_t)(eax),(ecx&0xffffu));
L_00676e5c:;
  // 0x676e5c: cmp dword ptr [ebp + 0xc], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676e5f: je 0x676ea1
  if ((fa==fb)) goto L_00676ea1;
  // 0x676e61: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x676e62: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00676e63:;
  // 0x676e63: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x676e66: sar dword ptr [ebp + 0xc], 3
  { uint32_t n=0x3u, a=R32((uint32_t)(ebp+0xcu)), r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); } }
  // 0x676e6a: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x676e6d: add ebx, 0x54
  { uint32_t a=ebx, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x676e70: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676e72: je 0x676e9a
  if ((fa==fb)) goto L_00676e9a;
  // 0x676e74: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x676e77: lea esi, [ebx + eax*4]
  esi=(uint32_t)((uint32_t)(ebx+eax*4u));
  // 0x676e7a: cmp word ptr [esi], 0x8000
  { uint32_t a=R16((uint32_t)(esi)), b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676e7f: jb 0x676e8d
  if ((fa<fb)) goto L_00676e8d;
  // 0x676e81: lea edi, [ebp - 0x10]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x676e84: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x676e85: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x676e86: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x676e87: dec dword ptr [ebp - 0xe]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff2u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff2u),r); }
  // 0x676e8a: lea esi, [ebp - 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
L_00676e8d:;
  // 0x676e8d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x676e8e: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x676e91: call 0x676beb
  esp-=4; W32(esp,0x676e96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676beb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676e96: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x676e97: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x676e98: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00676e9a:;
  // 0x676e9a: cmp dword ptr [ebp + 0xc], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x676e9d: jne 0x676e63
  if ((fa!=fb)) goto L_00676e63;
  // 0x676e9f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x676ea0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00676ea1:;
  // 0x676ea1: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x676ea4: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x676ea7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x676ea8: call 0x662ce6
  esp-=4; W32(esp,0x676eadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x676ead: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x676eae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
