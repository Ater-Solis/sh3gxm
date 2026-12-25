#include "x86rt.h"
#include "x86_funcs.h"

void F_00630588(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x630588: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x63058c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63058d: mov ebx, dword ptr [eax + 0x54]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x54u)));
  // 0x630590: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x630591: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x630595: cmp esi, dword ptr [ebx + 4]
  { uint32_t a=esi, b=R32((uint32_t)(ebx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630598: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x630599: jbe 0x6305a8
  if ((fa<=fb)) goto L_006305a8;
  // 0x63059b: push 0x69e8d0
  { uint32_t v=0x69e8d0u; esp-=4; W32(esp,v); }
  // 0x6305a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6305a1: call 0x643255
  esp-=4; W32(esp,0x6305a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643255(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6305a6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6305a7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006305a8:;
  // 0x6305a8: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6305ac: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6305ae: mov esi, dword ptr [ebx]
  esi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6305b0: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6305b2: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6305b5: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x6305b7: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6305b9: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6305bd: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6305c0: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x6305c2: add dword ptr [ebx], eax
  { uint32_t a=R32((uint32_t)(ebx)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx),r); }
  // 0x6305c4: sub dword ptr [ebx + 4], eax
  { uint32_t a=R32((uint32_t)(ebx+0x4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0x4u),r); }
  // 0x6305c7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6305c8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6305c9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6305ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006305c6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6305c6: add al, 0x5f
  { uint32_t a=(eax&0xffu), b=0x5fu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6305c8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6305c9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6305ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006305cb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6305cb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6305cd: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6305d1: call 0x6628d8
  esp-=4; W32(esp,0x6305d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006628d8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6305d6: int3 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6305d6u, "int3");
}

void F_006305d7(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6305d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006305d8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6305d8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6305d9: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6305db: sub esp, 0x154
  { uint32_t a=esp, b=0x154u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6305e1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6305e2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6305e3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6305e4: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6305e7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6305e9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6305ea: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6305ed: mov dword ptr [ebp - 0x34], ecx
  W32((uint32_t)(ebp+0xffffffccu),ecx);
  // 0x6305f0: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
  // 0x6305f3: mov dword ptr [ebp - 8], esi
  W32((uint32_t)(ebp+0xfffffff8u),esi);
  // 0x6305f6: mov dword ptr [ebp - 0x1c], esi
  W32((uint32_t)(ebp+0xffffffe4u),esi);
  // 0x6305f9: call 0x64604a
  esp-=4; W32(esp,0x6305feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064604a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6305fe: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x630601: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x630603: jne 0x630703
  if ((fr!=0)) goto L_00630703;
  // 0x630609: push 0x6305d7
  { uint32_t v=0x6305d7u; esp-=4; W32(esp,v); }
  // 0x63060e: push 0x6305cb
  { uint32_t v=0x6305cbu; esp-=4; W32(esp,v); }
  // 0x630613: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x630614: push 0x69e900
  { uint32_t v=0x69e900u; esp-=4; W32(esp,v); }
  // 0x630619: call 0x6432d2
  esp-=4; W32(esp,0x63061eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006432d2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63061e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x630621: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630623: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x630626: je 0x630a3b
  if ((fa==fb)) goto L_00630a3b;
  // 0x63062c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63062d: call 0x646184
  esp-=4; W32(esp,0x630632u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00646184(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630632: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630634: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x630635: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x630638: je 0x630a3b
  if ((fa==fb)) goto L_00630a3b;
  // 0x63063e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63063f: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x630642: call 0x662954
  esp-=4; W32(esp,0x630647u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662954(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  if (setjmp(*rt_setjmp_slot(c, 0x630647u))) { eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x630647: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x630649: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63064a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63064b: jne 0x63087f
  if ((fr!=0)) goto L_0063087f;
  // 0x630651: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630654: mov dword ptr [ebp - 0x44], eax
  W32((uint32_t)(ebp+0xffffffbcu),eax);
  // 0x630657: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63065a: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
  // 0x63065d: push 0x630588
  { uint32_t v=0x630588u; esp-=4; W32(esp,v); }
  // 0x630662: lea eax, [ebp - 0x44]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x630665: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x630666: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x630669: call 0x645fd8
  esp-=4; W32(esp,0x63066eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00645fd8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63066e: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x630671: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x630674: call 0x643495
  esp-=4; W32(esp,0x630679u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643495(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630679: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63067a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63067b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63067c: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63067f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x630680: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x630683: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x630684: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x630687: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x630688: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x63068b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63068c: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x63068f: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x630692: call 0x643e0b
  esp-=4; W32(esp,0x630697u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643e0b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630697: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x63069a: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63069d: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63069f: mov esi, dword ptr [ebp - 0x34]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x6306a2: je 0x6306d2
  if ((fa==fb)) goto L_006306d2;
  // 0x6306a4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6306a5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6306a6: je 0x6306ca
  if (zf) goto L_006306ca;
  // 0x6306a8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6306a9: je 0x6306c2
  if (zf) goto L_006306c2;
  // 0x6306ab: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6306ac: je 0x6306ba
  if (zf) goto L_006306ba;
  // 0x6306ae: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6306af: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6306b0: jne 0x6306d8
  if (!zf) goto L_006306d8;
  // 0x6306b2: mov dword ptr [esi], 0x15
  W32((uint32_t)(esi),0x15u);
  // 0x6306b8: jmp 0x6306d8
  goto L_006306d8;
L_006306ba:;
  // 0x6306ba: mov dword ptr [esi], 0x33
  W32((uint32_t)(esi),0x33u);
  // 0x6306c0: jmp 0x6306d8
  goto L_006306d8;
L_006306c2:;
  // 0x6306c2: mov dword ptr [esi], 0x29
  W32((uint32_t)(esi),0x29u);
  // 0x6306c8: jmp 0x6306d8
  goto L_006306d8;
L_006306ca:;
  // 0x6306ca: mov dword ptr [esi], 0x14
  W32((uint32_t)(esi),0x14u);
  // 0x6306d0: jmp 0x6306d8
  goto L_006306d8;
L_006306d2:;
  // 0x6306d2: mov dword ptr [esi], 0x32
  W32((uint32_t)(esi),0x32u);
L_006306d8:;
  // 0x6306d8: cmp dword ptr [ebp - 0x24], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6306dc: mov ebx, 0x36314c41
  ebx=(uint32_t)(0x36314c41u);
  // 0x6306e1: mov edi, 0x36315220
  edi=(uint32_t)(0x36315220u);
  // 0x6306e6: jne 0x630723
  if ((fa!=fb)) goto L_00630723;
  // 0x6306e8: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6306eb: call 0x643f7f
  esp-=4; W32(esp,0x6306f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643f7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6306f0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6306f2: sub eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6306f5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6306f6: je 0x630721
  if ((fa==fb)) goto L_00630721;
  // 0x6306f8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6306f9: je 0x630719
  if (zf) goto L_00630719;
  // 0x6306fb: sub eax, 0x1d
  { uint32_t a=eax, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6306fe: je 0x630711
  if ((fa==fb)) goto L_00630711;
  // 0x630700: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630701: je 0x63070d
  if (zf) goto L_0063070d;
L_00630703:;
  // 0x630703: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x630708: jmp 0x630b67
  goto L_00630b67;
L_0063070d:;
  // 0x63070d: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x63070f: jmp 0x630723
  goto L_00630723;
L_00630711:;
  // 0x630711: mov dword ptr [esi], 0x36314c20
  W32((uint32_t)(esi),0x36314c20u);
  // 0x630717: jmp 0x630723
  goto L_00630723;
L_00630719:;
  // 0x630719: mov dword ptr [esi], 0x36315241
  W32((uint32_t)(esi),0x36315241u);
  // 0x63071f: jmp 0x630723
  goto L_00630723;
L_00630721:;
  // 0x630721: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
L_00630723:;
  // 0x630723: cmp dword ptr [ebp - 0x24], 8
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630727: jge 0x630732
  if (((int32_t)fa>=(int32_t)fb)) goto L_00630732;
  // 0x630729: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x63072c: call 0x643f91
  esp-=4; W32(esp,0x630731u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643f91(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630731: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00630732:;
  // 0x630732: cmp dword ptr [ebp - 0x2c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630736: jne 0x630747
  if ((fa!=fb)) goto L_00630747;
  // 0x630738: cmp dword ptr [ebp - 0x24], 8
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63073c: jge 0x630747
  if (((int32_t)fa>=(int32_t)fb)) goto L_00630747;
  // 0x63073e: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x630741: call 0x644838
  esp-=4; W32(esp,0x630746u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00644838(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630746: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00630747:;
  // 0x630747: lea eax, [ebp - 0x38]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x63074a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63074b: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x63074e: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x630751: call 0x643de0
  esp-=4; W32(esp,0x630756u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643de0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630756: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x630759: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63075b: je 0x630770
  if ((fr==0)) goto L_00630770;
  // 0x63075d: push dword ptr [ebp - 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc8u)); esp-=4; W32(esp,v); }
  // 0x630760: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x630763: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x630766: call 0x645f02
  esp-=4; W32(esp,0x63076bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00645f02(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63076b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63076e: jmp 0x6307a4
  goto L_006307a4;
L_00630770:;
  // 0x630770: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x630773: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x630774: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x630777: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x63077a: call 0x643db7
  esp-=4; W32(esp,0x63077fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643db7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63077f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x630782: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x630784: je 0x6307a4
  if ((fr==0)) goto L_006307a4;
  // 0x630786: fld qword ptr [ebp - 0x54]
  FPUSH(rt_f64(R64((uint32_t)(ebp+0xffffffacu))));
  // 0x630789: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63078c: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(ST(0))); FPOP();
  // 0x630790: fld qword ptr [0x69e8f8]
  FPUSH(rt_f64(R64((uint32_t)(0x69e8f8u))));
  // 0x630796: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(ST(0))); FPOP();
  // 0x630799: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x63079c: call 0x6447f0
  esp-=4; W32(esp,0x6307a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006447f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6307a1: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006307a4:;
  // 0x6307a4: cmp dword ptr [esi], 0x29
  { uint32_t a=R32((uint32_t)(esi)), b=0x29u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6307a7: je 0x6307f7
  if ((fa==fb)) goto L_006307f7;
  // 0x6307a9: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6307ab: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x6307ae: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6307b1: call 0x643d5b
  esp-=4; W32(esp,0x6307b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643d5b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6307b6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6307b9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6307bb: je 0x6307f7
  if ((fr==0)) goto L_006307f7;
  // 0x6307bd: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6307c0: call 0x644841
  esp-=4; W32(esp,0x6307c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00644841(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6307c5: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6307c7: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6307ca: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6307cb: je 0x6307f1
  if ((fa==fb)) goto L_006307f1;
  // 0x6307cd: cmp eax, 0x32
  { uint32_t a=eax, b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6307d0: je 0x6307e9
  if ((fa==fb)) goto L_006307e9;
  // 0x6307d2: cmp eax, 0x36314c20
  { uint32_t a=eax, b=0x36314c20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6307d7: je 0x6307e5
  if ((fa==fb)) goto L_006307e5;
  // 0x6307d9: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6307db: jne 0x6307f7
  if ((fa!=fb)) goto L_006307f7;
  // 0x6307dd: mov dword ptr [esi], 0x36315241
  W32((uint32_t)(esi),0x36315241u);
  // 0x6307e3: jmp 0x6307f7
  goto L_006307f7;
L_006307e5:;
  // 0x6307e5: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x6307e7: jmp 0x6307f7
  goto L_006307f7;
L_006307e9:;
  // 0x6307e9: mov dword ptr [esi], 0x33
  W32((uint32_t)(esi),0x33u);
  // 0x6307ef: jmp 0x6307f7
  goto L_006307f7;
L_006307f1:;
  // 0x6307f1: mov dword ptr [esi], 0x15
  W32((uint32_t)(esi),0x15u);
L_006307f7:;
  // 0x6307f7: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6307f9: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6307fc: je 0x63080e
  if ((fa==fb)) goto L_0063080e;
  // 0x6307fe: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630800: je 0x63080e
  if ((fa==fb)) goto L_0063080e;
  // 0x630802: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630805: je 0x63080e
  if ((fa==fb)) goto L_0063080e;
  // 0x630807: cmp eax, 0x36315241
  { uint32_t a=eax, b=0x36315241u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63080c: jne 0x630817
  if ((fa!=fb)) goto L_00630817;
L_0063080e:;
  // 0x63080e: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x630811: call 0x643f76
  esp-=4; W32(esp,0x630816u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643f76(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630816: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00630817:;
  // 0x630817: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x630819: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63081a: cmp dword ptr [esi], 0x14
  { uint32_t a=R32((uint32_t)(esi)), b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63081d: jne 0x630836
  if ((fa!=fb)) goto L_00630836;
  // 0x63081f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x630820: push 0xff
  { uint32_t v=0xffu; esp-=4; W32(esp,v); }
  // 0x630825: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x630828: call 0x643fdc
  esp-=4; W32(esp,0x63082du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643fdc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63082d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x630830: mov dword ptr [esi], 0x16
  W32((uint32_t)(esi),0x16u);
L_00630836:;
  // 0x630836: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x630839: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x63083c: call 0x643608
  esp-=4; W32(esp,0x630841u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643608(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630841: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x630843: cmp eax, 0x33
  { uint32_t a=eax, b=0x33u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630846: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x630847: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x630848: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63084a: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x63084b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63084d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63084e: jg 0x630889
  if (((int32_t)fa>(int32_t)fb)) goto L_00630889;
  // 0x630850: je 0x6308ab
  if ((fa==fb)) goto L_006308ab;
  // 0x630852: sub eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x630855: je 0x6308a6
  if ((fa==fb)) goto L_006308a6;
  // 0x630857: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630858: je 0x6308a1
  if (zf) goto L_006308a1;
  // 0x63085a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63085b: je 0x6308a1
  if (zf) goto L_006308a1;
  // 0x63085d: sub eax, 0x13
  { uint32_t a=eax, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x630860: je 0x630867
  if ((fa==fb)) goto L_00630867;
  // 0x630862: sub eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x630865: jne 0x63086a
  if ((fa!=fb)) goto L_0063086a;
L_00630867:;
  // 0x630867: mov dword ptr [ebp - 0xc], ebx
  W32((uint32_t)(ebp+0xfffffff4u),ebx);
L_0063086a:;
  // 0x63086a: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x63086d: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x630870: call 0x643d8b
  esp-=4; W32(esp,0x630875u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643d8b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630875: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x630878: cmp dword ptr [ebp - 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63087b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63087c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63087d: je 0x6308b4
  if ((fa==fb)) goto L_006308b4;
L_0063087f:;
  // 0x63087f: mov esi, 0x80004005
  esi=(uint32_t)(0x80004005u);
  // 0x630884: jmp 0x630b3f
  goto L_00630b3f;
L_00630889:;
  // 0x630889: sub eax, 0x36314c20
  { uint32_t a=eax, b=0x36314c20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63088e: je 0x630867
  if ((fa==fb)) goto L_00630867;
  // 0x630890: sub eax, 0x21
  { uint32_t a=eax, b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x630893: je 0x6308ab
  if ((fa==fb)) goto L_006308ab;
  // 0x630895: sub eax, 0x5df
  { uint32_t a=eax, b=0x5dfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63089a: je 0x6308a6
  if ((fa==fb)) goto L_006308a6;
  // 0x63089c: sub eax, 0x21
  { uint32_t a=eax, b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63089f: jne 0x63086a
  if ((fa!=fb)) goto L_0063086a;
L_006308a1:;
  // 0x6308a1: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
  // 0x6308a4: jmp 0x63086a
  goto L_0063086a;
L_006308a6:;
  // 0x6308a6: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x6308a9: jmp 0x63086a
  goto L_0063086a;
L_006308ab:;
  // 0x6308ab: mov dword ptr [ebp - 0xc], 2
  W32((uint32_t)(ebp+0xfffffff4u),0x2u);
  // 0x6308b2: jmp 0x63086a
  goto L_0063086a;
L_006308b4:;
  // 0x6308b4: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x6308b7: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x6308ba: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x6308bd: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x6308c0: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6308c3: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x6308c6: mov dword ptr [esi + 0x14], ebx
  W32((uint32_t)(esi+0x14u),ebx);
  // 0x6308c9: call 0x643d75
  esp-=4; W32(esp,0x6308ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643d75(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6308ce: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6308d0: cmp dword ptr [esi + 0x40], edi
  { uint32_t a=R32((uint32_t)(esi+0x40u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6308d3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6308d4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6308d5: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
  // 0x6308d8: mov dword ptr [esi + 0x34], edi
  W32((uint32_t)(esi+0x34u),edi);
  // 0x6308db: je 0x630b3d
  if ((fa==fb)) goto L_00630b3d;
  // 0x6308e1: imul eax, dword ptr [ebp - 0x18]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0xffffffe8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6308e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6308e6: call 0x662062
  esp-=4; W32(esp,0x6308ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6308eb: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6308ed: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6308ee: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x6308f1: je 0x630a3b
  if ((fa==fb)) goto L_00630a3b;
  // 0x6308f7: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x6308fa: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6308fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6308fe: mov dword ptr [esi + 0x38], ebx
  W32((uint32_t)(esi+0x38u),ebx);
  // 0x630901: call 0x662062
  esp-=4; W32(esp,0x630906u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630906: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630908: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x630909: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x63090c: je 0x630a3b
  if ((fa==fb)) goto L_00630a3b;
  // 0x630912: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630914: cmp dword ptr [ebp - 0x18], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630917: jbe 0x63092e
  if ((fa<=fb)) goto L_0063092e;
L_00630919:;
  // 0x630919: mov ecx, dword ptr [esi + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x63091c: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x63091f: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x630922: add ecx, dword ptr [esi + 4]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0x4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x630925: mov dword ptr [edx + eax*4], ecx
  W32((uint32_t)(edx+eax*4u),ecx);
  // 0x630928: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630929: cmp eax, dword ptr [ebp - 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63092c: jb 0x630919
  if ((fa<fb)) goto L_00630919;
L_0063092e:;
  // 0x63092e: push dword ptr [ebp - 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe4u)); esp-=4; W32(esp,v); }
  // 0x630931: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x630934: call 0x643a5b
  esp-=4; W32(esp,0x630939u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643a5b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630939: cmp dword ptr [esi], 0x29
  { uint32_t a=R32((uint32_t)(esi)), b=0x29u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63093c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63093d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63093e: jne 0x630b3d
  if ((fa!=fb)) goto L_00630b3d;
  // 0x630944: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x630946: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x630949: mov dword ptr [ebp - 0x28], edi
  W32((uint32_t)(ebp+0xffffffd8u),edi);
  // 0x63094c: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x63094f: mov dword ptr [ebp - 0x20], edi
  W32((uint32_t)(ebp+0xffffffe0u),edi);
  // 0x630952: call 0x643d5b
  esp-=4; W32(esp,0x630957u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643d5b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630957: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63095a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63095c: je 0x630974
  if ((fr==0)) goto L_00630974;
  // 0x63095e: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x630961: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x630962: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x630965: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x630966: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x630969: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x63096c: call 0x643edc
  esp-=4; W32(esp,0x630971u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643edc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630971: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00630974:;
  // 0x630974: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x630976: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x630979: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x63097c: call 0x643d5b
  esp-=4; W32(esp,0x630981u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643d5b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630981: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x630984: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x630986: je 0x63099f
  if ((fr==0)) goto L_0063099f;
  // 0x630988: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x630989: lea eax, [ebp - 0x28]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x63098c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63098d: lea eax, [ebp - 0x3c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x630990: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x630991: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x630994: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x630997: call 0x643f0f
  esp-=4; W32(esp,0x63099cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643f0f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63099c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0063099f:;
  // 0x63099f: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6309a2: fld dword ptr [edx + 0x130]
  FPUSH((double)rt_f32(R32((uint32_t)(edx+0x130u))));
  // 0x6309a8: fcomp qword ptr [0x69e8f0]
  { double v=rt_f64(R64((uint32_t)(0x69e8f0u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x6309ae: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x6309b0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6309b3: jne 0x630a18
  if ((fr!=0)) goto L_00630a18;
  // 0x6309b5: lea ecx, [edx + 0x134]
  ecx=(uint32_t)((uint32_t)(edx+0x134u));
  // 0x6309bb: fld dword ptr [ecx]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x6309bd: fcomp qword ptr [0x69e8f0]
  { double v=rt_f64(R64((uint32_t)(0x69e8f0u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x6309c3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x6309c5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6309c8: jne 0x630a18
  if ((fr!=0)) goto L_00630a18;
  // 0x6309ca: fld dword ptr [ecx]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x6309cc: mov dword ptr [ebp - 0x14], edi
  W32((uint32_t)(ebp+0xffffffecu),edi);
  // 0x6309cf: fmul dword ptr [edx + 0x130]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x130u))); ST(0)=ST(0)*v; }
  // 0x6309d5: fdivr qword ptr [0x68f100]
  { double v=rt_f64(R64((uint32_t)(0x68f100u))); ST(0)=v/ST(0); }
  // 0x6309db: fstp qword ptr [ebp - 0x4c]
  W64((uint32_t)(ebp+0xffffffb4u), rt_u64f(ST(0))); FPOP();
L_006309de:;
  // 0x6309de: fild dword ptr [ebp - 0x14]
  FPUSH((double)(int32_t)R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6309e1: fmul qword ptr [0x69e8e8]
  { double v=rt_f64(R64((uint32_t)(0x69e8e8u))); ST(0)=ST(0)*v; }
  // 0x6309e7: fld qword ptr [ebp - 0x4c]
  FPUSH(rt_f64(R64((uint32_t)(ebp+0xffffffb4u))));
  // 0x6309ea: call 0x663650
  esp-=4; W32(esp,0x6309efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6309ef: fmul qword ptr [0x69e8e0]
  { double v=rt_f64(R64((uint32_t)(0x69e8e0u))); ST(0)=ST(0)*v; }
  // 0x6309f5: fadd qword ptr [0x68ef80]
  { double v=rt_f64(R64((uint32_t)(0x68ef80u))); ST(0)=ST(0)+v; }
  // 0x6309fb: call 0x665820
  esp-=4; W32(esp,0x630a00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630a00: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x630a03: inc dword ptr [ebp - 0x14]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffecu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x630a06: cmp dword ptr [ebp - 0x14], 0x100
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630a0d: mov byte ptr [ebp + ecx - 0x154], al
  W8((uint32_t)(ebp+ecx+0xfffffeacu),(eax&0xffu));
  // 0x630a14: jl 0x6309de
  if (((int32_t)fa<(int32_t)fb)) goto L_006309de;
  // 0x630a16: jmp 0x630a29
  goto L_00630a29;
L_00630a18:;
  // 0x630a18: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00630a1a:;
  // 0x630a1a: mov byte ptr [ebp + eax - 0x154], al
  W8((uint32_t)(ebp+eax+0xfffffeacu),(eax&0xffu));
  // 0x630a21: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630a22: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630a27: jl 0x630a1a
  if (((int32_t)fa<(int32_t)fb)) goto L_00630a1a;
L_00630a29:;
  // 0x630a29: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x630a2e: call 0x662062
  esp-=4; W32(esp,0x630a33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630a33: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630a35: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x630a36: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x630a39: jne 0x630a45
  if ((fa!=fb)) goto L_00630a45;
L_00630a3b:;
  // 0x630a3b: mov esi, 0x8007000e
  esi=(uint32_t)(0x8007000eu);
  // 0x630a40: jmp 0x630b3f
  goto L_00630b3f;
L_00630a45:;
  // 0x630a45: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630a47: cmp dword ptr [ebp - 0x28], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630a4a: mov dword ptr [esi + 0x3c], ebx
  W32((uint32_t)(esi+0x3cu),ebx);
  // 0x630a4d: jle 0x630aac
  if (((int32_t)fa<=(int32_t)fb)) goto L_00630aac;
  // 0x630a4f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00630a51:;
  // 0x630a51: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x630a54: movzx edx, byte ptr [edi + edx]
  edx=(uint32_t)(R8((uint32_t)(edi+edx)));
  // 0x630a58: mov dl, byte ptr [ebp + edx - 0x154]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+edx+0xfffffeacu)))&0xffu);
  // 0x630a5f: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x630a62: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x630a64: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x630a67: mov byte ptr [ecx + ebx], dl
  W8((uint32_t)(ecx+ebx),(edx&0xffu));
  // 0x630a6a: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x630a6d: movzx edx, byte ptr [edi + edx + 1]
  edx=(uint32_t)(R8((uint32_t)(edi+edx+0x1u)));
  // 0x630a72: mov dl, byte ptr [ebp + edx - 0x154]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+edx+0xfffffeacu)))&0xffu);
  // 0x630a79: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x630a7c: mov byte ptr [ebx + ecx + 1], dl
  W8((uint32_t)(ebx+ecx+0x1u),(edx&0xffu));
  // 0x630a80: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x630a83: movzx edx, byte ptr [edi + edx + 2]
  edx=(uint32_t)(R8((uint32_t)(edi+edx+0x2u)));
  // 0x630a88: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x630a8b: mov dl, byte ptr [ebp + edx - 0x154]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+edx+0xfffffeacu)))&0xffu);
  // 0x630a92: mov byte ptr [ebx + ecx + 2], dl
  W8((uint32_t)(ebx+ecx+0x2u),(edx&0xffu));
  // 0x630a96: mov ebx, dword ptr [ebp - 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x630a99: mov bl, byte ptr [eax + ebx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+ebx)))&0xffu);
  // 0x630a9c: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x630a9f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630aa0: mov byte ptr [edx + ecx + 3], bl
  W8((uint32_t)(edx+ecx+0x3u),(ebx&0xffu));
  // 0x630aa4: add edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x630aa7: cmp eax, dword ptr [ebp - 0x28]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffd8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630aaa: jl 0x630a51
  if (((int32_t)fa<(int32_t)fb)) goto L_00630a51;
L_00630aac:;
  // 0x630aac: cmp eax, dword ptr [ebp - 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffe0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630aaf: jge 0x630b0a
  if (((int32_t)fa>=(int32_t)fb)) goto L_00630b0a;
  // 0x630ab1: lea edi, [eax + eax*2]
  edi=(uint32_t)((uint32_t)(eax+eax*2u));
L_00630ab4:;
  // 0x630ab4: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x630ab7: movzx edx, byte ptr [edi + edx]
  edx=(uint32_t)(R8((uint32_t)(edi+edx)));
  // 0x630abb: mov dl, byte ptr [ebp + edx - 0x154]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+edx+0xfffffeacu)))&0xffu);
  // 0x630ac2: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x630ac5: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x630ac7: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x630aca: mov byte ptr [ecx + ebx], dl
  W8((uint32_t)(ecx+ebx),(edx&0xffu));
  // 0x630acd: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x630ad0: movzx edx, byte ptr [edi + edx + 1]
  edx=(uint32_t)(R8((uint32_t)(edi+edx+0x1u)));
  // 0x630ad5: mov dl, byte ptr [ebp + edx - 0x154]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+edx+0xfffffeacu)))&0xffu);
  // 0x630adc: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x630adf: mov byte ptr [ebx + ecx + 1], dl
  W8((uint32_t)(ebx+ecx+0x1u),(edx&0xffu));
  // 0x630ae3: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x630ae6: movzx edx, byte ptr [edi + edx + 2]
  edx=(uint32_t)(R8((uint32_t)(edi+edx+0x2u)));
  // 0x630aeb: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x630aee: mov dl, byte ptr [ebp + edx - 0x154]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+edx+0xfffffeacu)))&0xffu);
  // 0x630af5: mov byte ptr [ebx + ecx + 2], dl
  W8((uint32_t)(ebx+ecx+0x2u),(edx&0xffu));
  // 0x630af9: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x630afc: or byte ptr [edx + ecx + 3], 0xff
  { uint32_t r=R8((uint32_t)(edx+ecx+0x3u))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edx+ecx+0x3u),r); }
  // 0x630b01: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630b02: add edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x630b05: cmp eax, dword ptr [ebp - 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffe0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630b08: jl 0x630ab4
  if (((int32_t)fa<(int32_t)fb)) goto L_00630ab4;
L_00630b0a:;
  // 0x630b0a: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630b0f: jge 0x630b3d
  if (((int32_t)fa>=(int32_t)fb)) goto L_00630b3d;
  // 0x630b11: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_00630b14:;
  // 0x630b14: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x630b17: or byte ptr [eax + ecx], 0xff
  { uint32_t r=R8((uint32_t)(eax+ecx))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+ecx),r); }
  // 0x630b1b: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x630b1e: or byte ptr [eax + ecx + 1], 0xff
  { uint32_t r=R8((uint32_t)(eax+ecx+0x1u))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+ecx+0x1u),r); }
  // 0x630b23: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x630b26: or byte ptr [eax + ecx + 2], 0xff
  { uint32_t r=R8((uint32_t)(eax+ecx+0x2u))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+ecx+0x2u),r); }
  // 0x630b2b: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x630b2e: or byte ptr [eax + ecx + 3], 0xff
  { uint32_t r=R8((uint32_t)(eax+ecx+0x3u))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+ecx+0x3u),r); }
  // 0x630b33: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x630b36: cmp eax, 0x400
  { uint32_t a=eax, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630b3b: jl 0x630b14
  if (((int32_t)fa<(int32_t)fb)) goto L_00630b14;
L_00630b3d:;
  // 0x630b3d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00630b3f:;
  // 0x630b3f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x630b41: cmp dword ptr [ebp - 4], edi
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630b44: je 0x630b57
  if ((fa==fb)) goto L_00630b57;
  // 0x630b46: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x630b47: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x630b4a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x630b4b: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x630b4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x630b4f: call 0x643cda
  esp-=4; W32(esp,0x630b54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643cda(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630b54: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00630b57:;
  // 0x630b57: cmp dword ptr [ebp - 0x1c], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630b5a: je 0x630b65
  if ((fa==fb)) goto L_00630b65;
  // 0x630b5c: push dword ptr [ebp - 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe4u)); esp-=4; W32(esp,v); }
  // 0x630b5f: call 0x66205d
  esp-=4; W32(esp,0x630b64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630b64: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00630b65:;
  // 0x630b65: mov eax, esi
  eax=(uint32_t)(esi);
L_00630b67:;
  // 0x630b67: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x630b68: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x630b69: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x630b6a: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x630b6b: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00630b6e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x630b6e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x630b6f: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x630b71: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x630b74: cmp dword ptr [ebp + 0xc], 4
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630b78: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x630b79: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x630b7b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x630b7c: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x630b7f: jb 0x630b99
  if ((fa<fb)) goto L_00630b99;
  // 0x630b81: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630b84: cmp dword ptr [eax], 0x20534444
  { uint32_t a=R32((uint32_t)(eax)), b=0x20534444u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630b8a: jne 0x630b99
  if ((fa!=fb)) goto L_00630b99;
  // 0x630b8c: sub dword ptr [ebp + 0xc], 4
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
  // 0x630b90: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x630b93: cmp dword ptr [ebp + 0xc], 0x7c
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x7cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630b97: jae 0x630ba3
  if ((fa>=fb)) goto L_00630ba3;
L_00630b99:;
  // 0x630b99: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x630b9e: jmp 0x630ea9
  goto L_00630ea9;
L_00630ba3:;
  // 0x630ba3: sub dword ptr [ebp + 0xc], 0x7c
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x7cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
  // 0x630ba7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x630ba8: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x630baa: add eax, 0x7c
  { uint32_t a=eax, b=0x7cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x630bad: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x630bb0: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x630bb3: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x630bb6: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x630bb9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x630bbb: mov dword ptr [ebx + 0x10], eax
  W32((uint32_t)(ebx+0x10u),eax);
  // 0x630bbe: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x630bbf: test byte ptr [esi + 6], 0x80
  { uint32_t r=R8((uint32_t)(esi+0x6u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x630bc3: je 0x630bca
  if ((fr==0)) goto L_00630bca;
  // 0x630bc5: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x630bc8: jmp 0x630bcc
  goto L_00630bcc;
L_00630bca:;
  // 0x630bca: mov eax, edx
  eax=(uint32_t)(edx);
L_00630bcc:;
  // 0x630bcc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x630bce: mov dword ptr [ebx + 0x14], eax
  W32((uint32_t)(ebx+0x14u),eax);
  // 0x630bd1: jne 0x630bd6
  if ((fr!=0)) goto L_00630bd6;
  // 0x630bd3: mov dword ptr [ebx + 0x14], edx
  W32((uint32_t)(ebx+0x14u),edx);
L_00630bd6:;
  // 0x630bd6: mov eax, dword ptr [esi + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x630bd9: mov ecx, 0xfc00
  ecx=(uint32_t)(0xfc00u);
  // 0x630bde: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630be0: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630be2: jne 0x630bed
  if ((fa!=fb)) goto L_00630bed;
  // 0x630be4: mov dword ptr [ebp - 0x14], 6
  W32((uint32_t)(ebp+0xffffffecu),0x6u);
  // 0x630beb: jmp 0x630bf8
  goto L_00630bf8;
L_00630bed:;
  // 0x630bed: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x630bef: jne 0x630ea3
  if ((fr!=0)) goto L_00630ea3;
  // 0x630bf5: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
L_00630bf8:;
  // 0x630bf8: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x630bfb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x630bfd: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x630c00: jne 0x630c05
  if ((fr!=0)) goto L_00630c05;
  // 0x630c02: mov dword ptr [ebp - 0x20], edx
  W32((uint32_t)(ebp+0xffffffe0u),edx);
L_00630c05:;
  // 0x630c05: cmp dword ptr [0x725a48], 0
  { uint32_t a=R32((uint32_t)(0x725a48u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630c0c: mov edi, 0x725a48
  edi=(uint32_t)(0x725a48u);
  // 0x630c11: je 0x630cb7
  if ((fa==fb)) goto L_00630cb7;
L_00630c17:;
  // 0x630c17: cmp dword ptr [esi + 0x48], 0x20
  { uint32_t a=R32((uint32_t)(esi+0x48u)), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630c1b: jne 0x630ca6
  if ((fa!=fb)) goto L_00630ca6;
  // 0x630c21: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x630c24: cmp dword ptr [esi + 0x4c], eax
  { uint32_t a=R32((uint32_t)(esi+0x4cu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630c27: jne 0x630ca6
  if ((fa!=fb)) goto L_00630ca6;
  // 0x630c29: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x630c2b: and ebx, 0xc4440
  { uint32_t r=ebx&0xc4440u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x630c31: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x630c34: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x630c36: and ebx, 0xc4040
  { uint32_t r=ebx&0xc4040u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x630c3c: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
  // 0x630c3f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x630c41: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x630c43: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x630c45: and ecx, 0xc4462
  { uint32_t r=ecx&0xc4462u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x630c4b: and edx, 0xe4040
  { uint32_t r=edx&0xe4040u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x630c51: and ebx, 0x80003
  { uint32_t r=ebx&0x80003u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x630c57: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x630c59: je 0x630c63
  if ((fr==0)) goto L_00630c63;
  // 0x630c5b: mov eax, dword ptr [esi + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x630c5e: cmp eax, dword ptr [edi + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630c61: jne 0x630ca3
  if ((fa!=fb)) goto L_00630ca3;
L_00630c63:;
  // 0x630c63: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x630c65: je 0x630c6f
  if ((fr==0)) goto L_00630c6f;
  // 0x630c67: mov eax, dword ptr [esi + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x630c6a: cmp eax, dword ptr [edi + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630c6d: jne 0x630ca3
  if ((fa!=fb)) goto L_00630ca3;
L_00630c6f:;
  // 0x630c6f: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x630c71: je 0x630c7b
  if ((fr==0)) goto L_00630c7b;
  // 0x630c73: mov eax, dword ptr [esi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x630c76: cmp eax, dword ptr [edi + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630c79: jne 0x630ca3
  if ((fa!=fb)) goto L_00630ca3;
L_00630c7b:;
  // 0x630c7b: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630c7f: je 0x630c89
  if ((fa==fb)) goto L_00630c89;
  // 0x630c81: mov eax, dword ptr [esi + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x630c84: cmp eax, dword ptr [edi + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630c87: jne 0x630ca3
  if ((fa!=fb)) goto L_00630ca3;
L_00630c89:;
  // 0x630c89: cmp dword ptr [ebp - 0x28], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630c8d: je 0x630c97
  if ((fa==fb)) goto L_00630c97;
  // 0x630c8f: mov eax, dword ptr [esi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x630c92: cmp eax, dword ptr [edi + 0x1c]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x1cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630c95: jne 0x630ca3
  if ((fa!=fb)) goto L_00630ca3;
L_00630c97:;
  // 0x630c97: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x630c99: je 0x630cb4
  if ((fr==0)) goto L_00630cb4;
  // 0x630c9b: mov eax, dword ptr [esi + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x630c9e: cmp eax, dword ptr [edi + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630ca1: je 0x630cb4
  if ((fa==fb)) goto L_00630cb4;
L_00630ca3:;
  // 0x630ca3: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_00630ca6:;
  // 0x630ca6: add edi, 0x24
  { uint32_t a=edi, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x630ca9: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630cac: jne 0x630c17
  if ((fa!=fb)) goto L_00630c17;
  // 0x630cb2: jmp 0x630cb7
  goto L_00630cb7;
L_00630cb4:;
  // 0x630cb4: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_00630cb7:;
  // 0x630cb7: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x630cb9: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x630cbb: mov dword ptr [ebp - 0x24], edi
  W32((uint32_t)(ebp+0xffffffdcu),edi);
  // 0x630cbe: je 0x630ea3
  if ((fr==0)) goto L_00630ea3;
  // 0x630cc4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x630cc5: call 0x6267e0
  esp-=4; W32(esp,0x630ccau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006267e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630cca: test byte ptr [esi + 6], 0x80
  { uint32_t r=R8((uint32_t)(esi+0x6u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x630cce: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x630ccf: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x630cd2: je 0x630cdd
  if ((fr==0)) goto L_00630cdd;
  // 0x630cd4: mov dword ptr [ebx + 0x44], 4
  W32((uint32_t)(ebx+0x44u),0x4u);
  // 0x630cdb: jmp 0x630ced
  goto L_00630ced;
L_00630cdd:;
  // 0x630cdd: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x630cdf: cmp dword ptr [ebp - 0x14], 6
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630ce3: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x630ce6: lea ecx, [ecx + ecx + 3]
  ecx=(uint32_t)((uint32_t)(ecx+ecx+0x3u));
  // 0x630cea: mov dword ptr [ebx + 0x44], ecx
  W32((uint32_t)(ebx+0x44u),ecx);
L_00630ced:;
  // 0x630ced: cmp dword ptr [eax + 4], 1
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630cf1: jne 0x630d0f
  if ((fa!=fb)) goto L_00630d0f;
  // 0x630cf3: mov eax, 0x400
  eax=(uint32_t)(0x400u);
  // 0x630cf8: cmp dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630cfb: jb 0x630ea3
  if ((fa<fb)) goto L_00630ea3;
  // 0x630d01: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x630d04: add dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x630d07: sub dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
  // 0x630d0a: mov dword ptr [ebp - 0x28], ecx
  W32((uint32_t)(ebp+0xffffffd8u),ecx);
  // 0x630d0d: jmp 0x630d13
  goto L_00630d13;
L_00630d0f:;
  // 0x630d0f: and dword ptr [ebp - 0x28], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffd8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd8u),r); }
L_00630d13:;
  // 0x630d13: and dword ptr [ebp - 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x630d17: cmp dword ptr [ebp - 0x14], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630d1b: jbe 0x630e98
  if ((fa<=fb)) goto L_00630e98;
  // 0x630d21: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x630d24: jmp 0x630d29
  goto L_00630d29;
L_00630d26:;
  // 0x630d26: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_00630d29:;
  // 0x630d29: cmp dword ptr [ebp - 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630d2d: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x630d30: mov edi, dword ptr [ebx + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x630d33: mov ebx, dword ptr [ebx + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x630d36: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x630d39: mov dword ptr [ebp - 0x1c], ebx
  W32((uint32_t)(ebp+0xffffffe4u),ebx);
  // 0x630d3c: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x630d3f: je 0x630d66
  if ((fa==fb)) goto L_00630d66;
  // 0x630d41: push 0x54
  { uint32_t v=0x54u; esp-=4; W32(esp,v); }
  // 0x630d43: call 0x662062
  esp-=4; W32(esp,0x630d48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630d48: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x630d4a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x630d4b: je 0x630d56
  if ((fr==0)) goto L_00630d56;
  // 0x630d4d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x630d4f: call 0x62f03e
  esp-=4; W32(esp,0x630d54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f03e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630d54: jmp 0x630d58
  goto L_00630d58;
L_00630d56:;
  // 0x630d56: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00630d58:;
  // 0x630d58: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x630d5a: je 0x630e9c
  if ((fr==0)) goto L_00630e9c;
  // 0x630d60: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x630d63: mov dword ptr [ecx + 0x50], eax
  W32((uint32_t)(ecx+0x50u),eax);
L_00630d66:;
  // 0x630d66: and dword ptr [ebp - 0xc], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x630d6a: cmp dword ptr [ebp - 0x20], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630d6e: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x630d71: jbe 0x630e89
  if ((fa<=fb)) goto L_00630e89;
L_00630d77:;
  // 0x630d77: cmp dword ptr [ebp - 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630d7b: jne 0x630d82
  if ((fa!=fb)) goto L_00630d82;
  // 0x630d7d: mov esi, dword ptr [ebp - 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x630d80: jmp 0x630da6
  goto L_00630da6;
L_00630d82:;
  // 0x630d82: push 0x54
  { uint32_t v=0x54u; esp-=4; W32(esp,v); }
  // 0x630d84: call 0x662062
  esp-=4; W32(esp,0x630d89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630d89: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x630d8b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x630d8c: je 0x630d97
  if ((fr==0)) goto L_00630d97;
  // 0x630d8e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x630d90: call 0x62f03e
  esp-=4; W32(esp,0x630d95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f03e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630d95: jmp 0x630d99
  goto L_00630d99;
L_00630d97:;
  // 0x630d97: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00630d99:;
  // 0x630d99: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x630d9b: je 0x630e9c
  if ((fr==0)) goto L_00630e9c;
  // 0x630da1: mov dword ptr [esi + 0x4c], eax
  W32((uint32_t)(esi+0x4cu),eax);
  // 0x630da4: mov esi, eax
  esi=(uint32_t)(eax);
L_00630da6:;
  // 0x630da6: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x630da9: cmp eax, 0x31545844
  { uint32_t a=eax, b=0x31545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630dae: je 0x630e02
  if ((fa==fb)) goto L_00630e02;
  // 0x630db0: cmp eax, 0x32545844
  { uint32_t a=eax, b=0x32545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630db5: je 0x630df7
  if ((fa==fb)) goto L_00630df7;
  // 0x630db7: cmp eax, 0x32595559
  { uint32_t a=eax, b=0x32595559u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630dbc: je 0x630de8
  if ((fa==fb)) goto L_00630de8;
  // 0x630dbe: cmp eax, 0x33545844
  { uint32_t a=eax, b=0x33545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630dc3: je 0x630df7
  if ((fa==fb)) goto L_00630df7;
  // 0x630dc5: cmp eax, 0x34545844
  { uint32_t a=eax, b=0x34545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630dca: je 0x630df7
  if ((fa==fb)) goto L_00630df7;
  // 0x630dcc: cmp eax, 0x35545844
  { uint32_t a=eax, b=0x35545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630dd1: je 0x630df7
  if ((fa==fb)) goto L_00630df7;
  // 0x630dd3: cmp eax, 0x59565955
  { uint32_t a=eax, b=0x59565955u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630dd8: je 0x630de8
  if ((fa==fb)) goto L_00630de8;
  // 0x630dda: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x630ddd: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x630de0: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x630de3: imul eax, edi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x630de6: jmp 0x630df0
  goto L_00630df0;
L_00630de8:;
  // 0x630de8: lea eax, [edi + 1]
  eax=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x630deb: shr eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x630ded: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_00630df0:;
  // 0x630df0: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x630df2: imul ecx, ebx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x630df5: jmp 0x630e14
  goto L_00630e14;
L_00630df7:;
  // 0x630df7: lea eax, [edi + 3]
  eax=(uint32_t)((uint32_t)(edi+0x3u));
  // 0x630dfa: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x630dfd: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x630e00: jmp 0x630e0b
  goto L_00630e0b;
L_00630e02:;
  // 0x630e02: lea eax, [edi + 3]
  eax=(uint32_t)((uint32_t)(edi+0x3u));
  // 0x630e05: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x630e08: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_00630e0b:;
  // 0x630e0b: lea ecx, [ebx + 3]
  ecx=(uint32_t)((uint32_t)(ebx+0x3u));
  // 0x630e0e: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x630e11: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
L_00630e14:;
  // 0x630e14: mov ebx, dword ptr [ebp - 0x24]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x630e17: and dword ptr [esi + 0x38], 0
  { uint32_t r=R32((uint32_t)(esi+0x38u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x38u),r); }
  // 0x630e1b: and dword ptr [esi + 0x3c], 0
  { uint32_t r=R32((uint32_t)(esi+0x3cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x3cu),r); }
  // 0x630e1f: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x630e21: imul edx, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x630e25: cmp dword ptr [ebp + 0xc], edx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630e28: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x630e2a: mov ebx, dword ptr [ebp - 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x630e2d: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
  // 0x630e30: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630e33: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x630e36: mov ebx, dword ptr [ebp - 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x630e39: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x630e3c: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x630e3f: mov dword ptr [esi + 0x34], ecx
  W32((uint32_t)(esi+0x34u),ecx);
  // 0x630e42: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x630e45: mov dword ptr [esi + 0x10], ebx
  W32((uint32_t)(esi+0x10u),ebx);
  // 0x630e48: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x630e4b: jb 0x630ea3
  if ((fa<fb)) goto L_00630ea3;
  // 0x630e4d: add dword ptr [ebp - 4], edx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x630e50: sub dword ptr [ebp + 0xc], edx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
  // 0x630e53: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630e55: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630e56: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630e58: jne 0x630e5e
  if ((fa!=fb)) goto L_00630e5e;
  // 0x630e5a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x630e5c: jmp 0x630e60
  goto L_00630e60;
L_00630e5e:;
  // 0x630e5e: shr edi, 1
  { uint32_t n=0x1u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
L_00630e60:;
  // 0x630e60: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630e62: jne 0x630e68
  if ((fa!=fb)) goto L_00630e68;
  // 0x630e64: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x630e66: jmp 0x630e6a
  goto L_00630e6a;
L_00630e68:;
  // 0x630e68: shr ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
L_00630e6a:;
  // 0x630e6a: cmp dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630e6d: mov dword ptr [ebp - 0x1c], ebx
  W32((uint32_t)(ebp+0xffffffe4u),ebx);
  // 0x630e70: jne 0x630e77
  if ((fa!=fb)) goto L_00630e77;
  // 0x630e72: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x630e75: jmp 0x630e7a
  goto L_00630e7a;
L_00630e77:;
  // 0x630e77: shr dword ptr [ebp + 8], 1
  { uint32_t n=0x1u, a=R32((uint32_t)(ebp+0x8u)), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); } }
L_00630e7a:;
  // 0x630e7a: inc dword ptr [ebp - 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x630e7d: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x630e80: cmp eax, dword ptr [ebp - 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffe0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630e83: jb 0x630d77
  if ((fa<fb)) goto L_00630d77;
L_00630e89:;
  // 0x630e89: inc dword ptr [ebp - 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x630e8c: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x630e8f: cmp eax, dword ptr [ebp - 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630e92: jb 0x630d26
  if ((fa<fb)) goto L_00630d26;
L_00630e98:;
  // 0x630e98: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630e9a: jmp 0x630ea8
  goto L_00630ea8;
L_00630e9c:;
  // 0x630e9c: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x630ea1: jmp 0x630ea8
  goto L_00630ea8;
L_00630ea3:;
  // 0x630ea3: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
L_00630ea8:;
  // 0x630ea8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00630ea9:;
  // 0x630ea9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x630eaa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x630eab: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x630eac: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00630eaf(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x630eaf: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x630eb0: lea ebp, [esp - 0x74]
  ebp=(uint32_t)((uint32_t)(esp+0xffffff8cu));
  // 0x630eb4: sub esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x630eba: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x630ebb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x630ebc: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x630ebe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x630ebf: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x630ec1: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630ec3: mov dword ptr [ebp + 0x60], esi
  W32((uint32_t)(ebp+0x60u),esi);
  // 0x630ec6: mov dword ptr [ebp + 0x70], edi
  W32((uint32_t)(ebp+0x70u),edi);
  // 0x630ec9: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x630ecb: je 0x630ed7
  if ((fa==fb)) goto L_00630ed7;
L_00630ecd:;
  // 0x630ecd: mov eax, dword ptr [eax + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x630ed0: inc dword ptr [ebp + 0x70]
  { uint32_t r=(R32((uint32_t)(ebp+0x70u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x70u),r); }
  // 0x630ed3: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630ed5: jne 0x630ecd
  if ((fa!=fb)) goto L_00630ecd;
L_00630ed7:;
  // 0x630ed7: mov eax, dword ptr [0x725a48]
  eax=(uint32_t)(R32((uint32_t)(0x725a48u)));
  // 0x630edc: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630ede: mov ebx, 0x725a48
  ebx=(uint32_t)(0x725a48u);
  // 0x630ee3: je 0x630ef4
  if ((fa==fb)) goto L_00630ef4;
  // 0x630ee5: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
L_00630ee7:;
  // 0x630ee7: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630ee9: je 0x630ef4
  if ((fa==fb)) goto L_00630ef4;
  // 0x630eeb: add ebx, 0x24
  { uint32_t a=ebx, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x630eee: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x630ef0: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630ef2: jne 0x630ee7
  if ((fa!=fb)) goto L_00630ee7;
L_00630ef4:;
  // 0x630ef4: cmp dword ptr [ebx], edi
  { uint32_t a=R32((uint32_t)(ebx)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630ef6: jne 0x630f02
  if ((fa!=fb)) goto L_00630f02;
  // 0x630ef8: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x630efd: jmp 0x63114d
  goto L_0063114d;
L_00630f02:;
  // 0x630f02: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x630f04: call 0x6267e0
  esp-=4; W32(esp,0x630f09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006267e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630f09: mov dword ptr [ebp + 0x6c], eax
  W32((uint32_t)(ebp+0x6cu),eax);
  // 0x630f0c: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x630f0f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x630f10: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x630f13: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x630f14: mov dword ptr [ebp + 0x64], eax
  W32((uint32_t)(ebp+0x64u),eax);
  // 0x630f17: lea eax, [ebp + 0x68]
  eax=(uint32_t)((uint32_t)(ebp+0x68u));
  // 0x630f1a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x630f1b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x630f1d: lea eax, [ebp + 0x5c]
  eax=(uint32_t)((uint32_t)(ebp+0x5cu));
  // 0x630f20: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x630f21: push dword ptr [ebp + 0x7c]
  { uint32_t v=R32((uint32_t)(ebp+0x7cu)); esp-=4; W32(esp,v); }
  // 0x630f24: mov dword ptr [ebp + 0x5c], 0x20534444
  W32((uint32_t)(ebp+0x5cu),0x20534444u);
  // 0x630f2b: call dword ptr [0x68a218]
  esp-=4; W32(esp,0x630f31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WriteFile(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630f31: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x630f33: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x630f34: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630f36: lea edi, [ebp - 0x20]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x630f39: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x630f3b: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x630f3e: push 0x7c
  { uint32_t v=0x7cu; esp-=4; W32(esp,v); }
  // 0x630f40: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x630f41: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x630f44: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x630f47: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x630f4a: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x630f4d: test al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x630f4f: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x630f51: lea esi, [ebx + 4]
  esi=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x630f54: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x630f55: lea edi, [ebp + 0x28]
  edi=(uint32_t)((uint32_t)(ebp+0x28u));
  // 0x630f58: mov dword ptr [ebp - 0x20], edx
  W32((uint32_t)(ebp+0xffffffe0u),edx);
  // 0x630f5b: mov dword ptr [ebp - 0x1c], 0x1007
  W32((uint32_t)(ebp+0xffffffe4u),0x1007u);
  // 0x630f62: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x630f64: mov dword ptr [ebp + 0x48], 0x1000
  W32((uint32_t)(ebp+0x48u),0x1000u);
  // 0x630f6b: je 0x630f74
  if (zf) goto L_00630f74;
  // 0x630f6d: mov dword ptr [ebp + 0x48], 0x1002
  W32((uint32_t)(ebp+0x48u),0x1002u);
L_00630f74:;
  // 0x630f74: test al, 0x20
  { uint32_t r=(eax&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x630f76: je 0x630f7c
  if ((fr==0)) goto L_00630f7c;
  // 0x630f78: or byte ptr [ebp + 0x49], 1
  { uint32_t r=R8((uint32_t)(ebp+0x49u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x49u),r); }
L_00630f7c:;
  // 0x630f7c: mov esi, dword ptr [ebp + 0x60]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x630f7f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x630f81: cmp dword ptr [esi + 0x4c], edi
  { uint32_t a=R32((uint32_t)(esi+0x4cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630f84: je 0x630f9a
  if ((fa==fb)) goto L_00630f9a;
  // 0x630f86: mov eax, dword ptr [ebp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x630f89: or dword ptr [ebp + 0x48], 0x400008
  { uint32_t r=R32((uint32_t)(ebp+0x48u))|0x400008u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x48u),r); }
  // 0x630f90: mov dword ptr [ebp - 0x1c], 0x21007
  W32((uint32_t)(ebp+0xffffffe4u),0x21007u);
  // 0x630f97: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_00630f9a:;
  // 0x630f9a: cmp dword ptr [esi + 0x50], edi
  { uint32_t a=R32((uint32_t)(esi+0x50u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630f9d: je 0x630fa7
  if ((fa==fb)) goto L_00630fa7;
  // 0x630f9f: or dword ptr [ebp + 0x48], 8
  { uint32_t r=R32((uint32_t)(ebp+0x48u))|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x48u),r); }
  // 0x630fa3: or byte ptr [ebp + 0x4d], 0xfe
  { uint32_t r=R8((uint32_t)(ebp+0x4du))|0xfeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x4du),r); }
L_00630fa7:;
  // 0x630fa7: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x630faa: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630fad: jbe 0x630fba
  if ((fa<=fb)) goto L_00630fba;
  // 0x630faf: or byte ptr [ebp - 0x1a], 0x80
  { uint32_t r=R8((uint32_t)(ebp+0xffffffe6u))|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffe6u),r); }
  // 0x630fb3: or byte ptr [ebp + 0x4e], 0x20
  { uint32_t r=R8((uint32_t)(ebp+0x4eu))|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x4eu),r); }
  // 0x630fb7: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
L_00630fba:;
  // 0x630fba: mov ebx, dword ptr [0x68a218]
  ebx=(uint32_t)(R32((uint32_t)(0x68a218u)));
  // 0x630fc0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x630fc1: lea eax, [ebp + 0x68]
  eax=(uint32_t)((uint32_t)(ebp+0x68u));
  // 0x630fc4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x630fc5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x630fc6: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x630fc9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x630fca: push dword ptr [ebp + 0x7c]
  { uint32_t v=R32((uint32_t)(ebp+0x7cu)); esp-=4; W32(esp,v); }
  // 0x630fcd: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x630fcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x630fcf: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x630fd2: cmp dword ptr [eax + 4], 1
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630fd6: jne 0x630fea
  if ((fa!=fb)) goto L_00630fea;
  // 0x630fd8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x630fd9: lea eax, [ebp + 0x68]
  eax=(uint32_t)((uint32_t)(ebp+0x68u));
  // 0x630fdc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x630fdd: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x630fe2: push dword ptr [esi + 8]
  { uint32_t v=R32((uint32_t)(esi+0x8u)); esp-=4; W32(esp,v); }
  // 0x630fe5: push dword ptr [ebp + 0x7c]
  { uint32_t v=R32((uint32_t)(ebp+0x7cu)); esp-=4; W32(esp,v); }
  // 0x630fe8: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x630feau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00630fea:;
  // 0x630fea: mov dword ptr [ebp + 0x6c], esi
  W32((uint32_t)(ebp+0x6cu),esi);
L_00630fed:;
  // 0x630fed: mov esi, dword ptr [ebp + 0x6c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x630ff0: jmp 0x631132
  goto L_00631132;
L_00630ff5:;
  // 0x630ff5: cmp dword ptr [esi + 0x14], edi
  { uint32_t a=R32((uint32_t)(esi+0x14u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630ff8: mov dword ptr [ebp + 0x70], edi
  W32((uint32_t)(ebp+0x70u),edi);
  // 0x630ffb: jbe 0x63112d
  if ((fa<=fb)) goto L_0063112d;
  // 0x631001: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
L_00631004:;
  // 0x631004: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x631006: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x631008: jbe 0x63111e
  if ((fr==0)) goto L_0063111e;
L_0063100e:;
  // 0x63100e: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x631011: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x631013: cmp eax, 0x31545844
  { uint32_t a=eax, b=0x31545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631018: je 0x6310d2
  if ((fa==fb)) goto L_006310d2;
  // 0x63101e: cmp eax, 0x32545844
  { uint32_t a=eax, b=0x32545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631023: je 0x6310a1
  if ((fa==fb)) goto L_006310a1;
  // 0x631025: cmp eax, 0x32595559
  { uint32_t a=eax, b=0x32595559u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63102a: je 0x631075
  if ((fa==fb)) goto L_00631075;
  // 0x63102c: cmp eax, 0x33545844
  { uint32_t a=eax, b=0x33545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631031: je 0x6310a1
  if ((fa==fb)) goto L_006310a1;
  // 0x631033: cmp eax, 0x34545844
  { uint32_t a=eax, b=0x34545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631038: je 0x6310a1
  if ((fa==fb)) goto L_006310a1;
  // 0x63103a: cmp eax, 0x35545844
  { uint32_t a=eax, b=0x35545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63103f: je 0x6310a1
  if ((fa==fb)) goto L_006310a1;
  // 0x631041: cmp eax, 0x59565955
  { uint32_t a=eax, b=0x59565955u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631046: je 0x631075
  if ((fa==fb)) goto L_00631075;
  // 0x631048: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x63104b: add ecx, dword ptr [ebp + 0x70]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x70u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x63104e: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x631051: imul ecx, dword ptr [esi + 0x34]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(esi+0x34u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x631055: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x631057: imul eax, dword ptr [esi + 0x30]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esi+0x30u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x63105b: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63105d: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x631060: imul ecx, dword ptr [ebp + 0x64]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0x64u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x631064: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x631066: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x631069: add eax, dword ptr [esi + 4]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63106c: imul ecx, dword ptr [ebp + 0x64]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0x64u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x631070: jmp 0x631105
  goto L_00631105;
L_00631075:;
  // 0x631075: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x631078: add ecx, dword ptr [ebp + 0x70]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x70u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x63107b: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x63107e: imul ecx, dword ptr [esi + 0x34]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(esi+0x34u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x631082: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x631084: imul eax, dword ptr [esi + 0x30]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esi+0x30u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x631088: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63108a: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x63108d: imul ecx, dword ptr [ebp + 0x64]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0x64u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x631091: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x631093: add eax, dword ptr [esi + 4]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x631096: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x631099: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63109a: shr ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63109c: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63109f: jmp 0x631105
  goto L_00631105;
L_006310a1:;
  // 0x6310a1: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x6310a4: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x6310a7: add ecx, dword ptr [ebp + 0x70]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x70u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6310aa: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6310ac: imul ecx, dword ptr [esi + 0x34]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(esi+0x34u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x6310b0: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6310b3: imul eax, dword ptr [esi + 0x30]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esi+0x30u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6310b7: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6310b9: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x6310bc: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6310bf: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6310c2: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6310c4: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x6310c7: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6310ca: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6310cd: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6310d0: jmp 0x6310ff
  goto L_006310ff;
L_006310d2:;
  // 0x6310d2: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x6310d5: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x6310d8: add ecx, dword ptr [ebp + 0x70]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x70u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6310db: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6310dd: imul ecx, dword ptr [esi + 0x34]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(esi+0x34u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x6310e1: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6310e4: imul eax, dword ptr [esi + 0x30]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esi+0x30u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6310e8: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6310ea: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x6310ed: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6310f0: lea eax, [eax + ecx*8]
  eax=(uint32_t)((uint32_t)(eax+ecx*8u));
  // 0x6310f3: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x6310f6: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6310f9: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6310fc: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_006310ff:;
  // 0x6310ff: add eax, dword ptr [esi + 4]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x631102: add edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_00631105:;
  // 0x631105: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x631107: lea edx, [ebp + 0x68]
  edx=(uint32_t)((uint32_t)(ebp+0x68u));
  // 0x63110a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63110b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63110c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63110d: push dword ptr [ebp + 0x7c]
  { uint32_t v=R32((uint32_t)(ebp+0x7cu)); esp-=4; W32(esp,v); }
  // 0x631110: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x631112u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x631112: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x631115: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x631116: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631118: jb 0x63100e
  if ((fa<fb)) goto L_0063100e;
L_0063111e:;
  // 0x63111e: inc dword ptr [ebp + 0x70]
  { uint32_t r=(R32((uint32_t)(ebp+0x70u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x70u),r); }
  // 0x631121: mov ecx, dword ptr [ebp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x631124: cmp ecx, dword ptr [esi + 0x14]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631127: jb 0x631004
  if ((fa<fb)) goto L_00631004;
L_0063112d:;
  // 0x63112d: mov esi, dword ptr [esi + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x631130: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00631132:;
  // 0x631132: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631134: jne 0x630ff5
  if ((fa!=fb)) goto L_00630ff5;
  // 0x63113a: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x63113d: mov eax, dword ptr [eax + 0x50]
  eax=(uint32_t)(R32((uint32_t)(eax+0x50u)));
  // 0x631140: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631142: mov dword ptr [ebp + 0x6c], eax
  W32((uint32_t)(ebp+0x6cu),eax);
  // 0x631145: jne 0x630fed
  if ((fa!=fb)) goto L_00630fed;
  // 0x63114b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063114d:;
  // 0x63114d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63114e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63114f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x631150: add ebp, 0x74
  { uint32_t a=ebp, b=0x74u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x631153: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x631154: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00631157(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x631157: mov eax, 0x689605
  eax=(uint32_t)(0x689605u);
  // 0x63115c: call 0x665c30
  esp-=4; W32(esp,0x631161u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x631161: sub esp, 0xc8
  { uint32_t a=esp, b=0xc8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x631167: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x631168: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x631169: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63116b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63116c: lea ecx, [ebp - 0x3c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x63116f: mov dword ptr [ebp - 0x20], esi
  W32((uint32_t)(ebp+0xffffffe0u),esi);
  // 0x631172: call 0x63b0ff
  esp-=4; W32(esp,0x631177u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b0ff(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x631177: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63117a: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63117e: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x631180: je 0x6311ac
  if ((fr==0)) goto L_006311ac;
  // 0x631182: jle 0x631397
  if (((fr==0||((fr>>31)&1u)))) goto L_00631397;
  // 0x631188: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63118b: jle 0x631390
  if (((int32_t)fa<=(int32_t)fb)) goto L_00631390;
  // 0x631191: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631194: je 0x631386
  if ((fa==fb)) goto L_00631386;
  // 0x63119a: cmp edi, 5
  { uint32_t a=edi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63119d: je 0x631390
  if ((fa==fb)) goto L_00631390;
  // 0x6311a3: cmp edi, 6
  { uint32_t a=edi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6311a6: jne 0x631397
  if ((fa!=fb)) goto L_00631397;
L_006311ac:;
  // 0x6311ac: mov ebx, 0x7259a8
  ebx=(uint32_t)(0x7259a8u);
L_006311b1:;
  // 0x6311b1: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x6311b3: call 0x6267e0
  esp-=4; W32(esp,0x6311b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006267e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6311b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6311b9: push dword ptr [esi + 8]
  { uint32_t v=R32((uint32_t)(esi+0x8u)); esp-=4; W32(esp,v); }
  // 0x6311bc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6311bd: call 0x626879
  esp-=4; W32(esp,0x6311c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00626879(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6311c2: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x6311c4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6311c7: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6311c9: mov dword ptr [ebp - 0x1c], ebx
  W32((uint32_t)(ebp+0xffffffe4u),ebx);
  // 0x6311cc: je 0x631390
  if ((fr==0)) goto L_00631390;
  // 0x6311d2: cmp ebx, dword ptr [esi]
  { uint32_t a=ebx, b=R32((uint32_t)(esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6311d4: je 0x631370
  if ((fa==fb)) goto L_00631370;
  // 0x6311da: lea ecx, [ebp - 0x2c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x6311dd: call 0x631625
  esp-=4; W32(esp,0x6311e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00631625(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6311e2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6311e3: mov byte ptr [ebp - 4], 1
  W8((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x6311e7: call 0x6267e0
  esp-=4; W32(esp,0x6311ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006267e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6311ec: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x6311ef: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6311f2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6311f3: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x6311f6: mov dword ptr [ebp - 0x14], esi
  W32((uint32_t)(ebp+0xffffffecu),esi);
L_006311f9:;
  // 0x6311f9: mov ebx, dword ptr [ebp - 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6311fc: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6311fe: je 0x631354
  if ((fr==0)) goto L_00631354;
L_00631204:;
  // 0x631204: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x631207: imul ecx, dword ptr [ebx + 0xc]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebx+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x63120b: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x63120e: imul ecx, dword ptr [ebx + 0x10]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebx+0x10u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x631212: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x631213: call 0x662062
  esp-=4; W32(esp,0x631218u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x631218: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63121a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63121b: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x63121e: je 0x63139e
  if ((fr==0)) goto L_0063139e;
  // 0x631224: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x631227: mov dword ptr [ebp - 0xd4], eax
  W32((uint32_t)(ebp+0xffffff2cu),eax);
  // 0x63122d: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x63122f: mov dword ptr [ebp - 0xd0], eax
  W32((uint32_t)(ebp+0xffffff30u),eax);
  // 0x631235: mov eax, dword ptr [ebx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x631238: mov dword ptr [ebp - 0xcc], eax
  W32((uint32_t)(ebp+0xffffff34u),eax);
  // 0x63123e: mov eax, dword ptr [ebx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x631241: mov dword ptr [ebp - 0xc8], eax
  W32((uint32_t)(ebp+0xffffff38u),eax);
  // 0x631247: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x631249: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63124a: lea edx, [ebx + 0x18]
  edx=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x63124d: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x63124f: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x631251: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x631253: lea edi, [ebp - 0xc4]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff3cu));
  // 0x631259: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x63125b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63125c: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x63125e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x631260: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x631261: lea edi, [ebp - 0xac]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff54u));
  // 0x631267: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x631269: mov dword ptr [ebp - 0x90], eax
  W32((uint32_t)(ebp+0xffffff70u),eax);
  // 0x63126f: mov dword ptr [ebp - 0x94], edx
  W32((uint32_t)(ebp+0xffffff6cu),edx);
  // 0x631275: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x631278: mov dword ptr [ebp - 0x8c], ecx
  W32((uint32_t)(ebp+0xffffff74u),ecx);
  // 0x63127e: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x631281: mov dword ptr [ebp - 0x88], ecx
  W32((uint32_t)(ebp+0xffffff78u),ecx);
  // 0x631287: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x63128a: mov dword ptr [ebp - 0x84], ecx
  W32((uint32_t)(ebp+0xffffff7cu),ecx);
  // 0x631290: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x631293: imul ecx, dword ptr [ebp - 0x10]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0xfffffff0u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x631297: mov dword ptr [ebp - 0x80], ecx
  W32((uint32_t)(ebp+0xffffff80u),ecx);
  // 0x63129a: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x63129d: imul ecx, dword ptr [ebp - 0x10]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0xfffffff0u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x6312a1: imul ecx, dword ptr [ebx + 0x10]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebx+0x10u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x6312a5: mov dword ptr [ebp - 0x7c], ecx
  W32((uint32_t)(ebp+0xffffff84u),ecx);
  // 0x6312a8: mov dword ptr [ebp - 0x78], eax
  W32((uint32_t)(ebp+0xffffff88u),eax);
  // 0x6312ab: mov dword ptr [ebp - 0x74], eax
  W32((uint32_t)(ebp+0xffffff8cu),eax);
  // 0x6312ae: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6312b1: mov dword ptr [ebp - 0x70], ecx
  W32((uint32_t)(ebp+0xffffff90u),ecx);
  // 0x6312b4: mov ecx, dword ptr [ebx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x6312b7: mov dword ptr [ebp - 0x6c], ecx
  W32((uint32_t)(ebp+0xffffff94u),ecx);
  // 0x6312ba: mov dword ptr [ebp - 0x68], eax
  W32((uint32_t)(ebp+0xffffff98u),eax);
  // 0x6312bd: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x6312c0: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x6312c2: mov dword ptr [ebp - 0x64], ecx
  W32((uint32_t)(ebp+0xffffff9cu),ecx);
  // 0x6312c5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6312c6: lea esi, [ebp - 0x78]
  esi=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x6312c9: lea edi, [ebp - 0x60]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x6312cc: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x6312ce: mov dword ptr [ebp - 0x44], eax
  W32((uint32_t)(ebp+0xffffffbcu),eax);
  // 0x6312d1: mov dword ptr [ebp - 0x48], edx
  W32((uint32_t)(ebp+0xffffffb8u),edx);
  // 0x6312d4: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x6312d7: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
  // 0x6312da: push 0x80001
  { uint32_t v=0x80001u; esp-=4; W32(esp,v); }
  // 0x6312df: lea eax, [ebp - 0xd4]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff2cu));
  // 0x6312e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6312e6: lea eax, [ebp - 0x88]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff78u));
  // 0x6312ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6312ed: lea ecx, [ebp - 0x2c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x6312f0: call 0x634eac
  esp-=4; W32(esp,0x6312f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00634eac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6312f5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6312f7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6312f9: jl 0x6313b1
  if ((((fr>>31)&1u))) goto L_006313b1;
  // 0x6312ff: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x631302: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x631304: je 0x631317
  if ((fr==0)) goto L_00631317;
  // 0x631306: cmp dword ptr [ebx + 0x38], 0
  { uint32_t a=R32((uint32_t)(ebx+0x38u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63130a: je 0x631317
  if ((fa==fb)) goto L_00631317;
  // 0x63130c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63130d: call 0x66205d
  esp-=4; W32(esp,0x631312u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x631312: and dword ptr [ebx + 4], 0
  { uint32_t r=R32((uint32_t)(ebx+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x4u),r); }
  // 0x631316: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00631317:;
  // 0x631317: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x63131a: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x63131c: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x63131f: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x631322: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x631324: lea edi, [ebx + 0x18]
  edi=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x631327: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x631328: lea esi, [ebp - 0x60]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x63132b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x63132d: mov eax, dword ptr [ebp - 0x80]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff80u)));
  // 0x631330: mov dword ptr [ebx + 0x30], eax
  W32((uint32_t)(ebx+0x30u),eax);
  // 0x631333: mov eax, dword ptr [ebp - 0x7c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff84u)));
  // 0x631336: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x631339: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63133c: mov dword ptr [ebx + 0x38], 1
  W32((uint32_t)(ebx+0x38u),0x1u);
  // 0x631343: mov ebx, dword ptr [ebx + 0x4c]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0x4cu)));
  // 0x631346: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x631348: jne 0x631204
  if ((fr!=0)) goto L_00631204;
  // 0x63134e: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x631351: mov esi, dword ptr [ebp - 0x20]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
L_00631354:;
  // 0x631354: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x631357: mov ecx, dword ptr [ecx + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x50u)));
  // 0x63135a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63135c: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x63135f: jne 0x6311f9
  if ((fr!=0)) goto L_006311f9;
  // 0x631365: and byte ptr [ebp - 4], cl
  { uint32_t r=R8((uint32_t)(ebp+0xfffffffcu))&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x631368: lea ecx, [ebp - 0x2c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63136b: call 0x63162f
  esp-=4; W32(esp,0x631370u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063162f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00631370:;
  // 0x631370: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x631373: lea ecx, [ebp - 0x3c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x631376: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x631379: call 0x63b221
  esp-=4; W32(esp,0x63137eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b221(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63137e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x631380: jge 0x6313c8
  if ((!((fr>>31)&1u))) goto L_006313c8;
L_00631382:;
  // 0x631382: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x631384: jmp 0x631401
  goto L_00631401;
L_00631386:;
  // 0x631386: mov ebx, 0x7259c0
  ebx=(uint32_t)(0x7259c0u);
  // 0x63138b: jmp 0x6311b1
  goto L_006311b1;
L_00631390:;
  // 0x631390: mov esi, 0x88760b59
  esi=(uint32_t)(0x88760b59u);
  // 0x631395: jmp 0x631401
  goto L_00631401;
L_00631397:;
  // 0x631397: mov esi, 0x8876086c
  esi=(uint32_t)(0x8876086cu);
  // 0x63139c: jmp 0x631401
  goto L_00631401;
L_0063139e:;
  // 0x63139e: and byte ptr [ebp - 4], 0
  { uint32_t r=R8((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6313a2: lea ecx, [ebp - 0x2c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x6313a5: call 0x63162f
  esp-=4; W32(esp,0x6313aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063162f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6313aa: mov esi, 0x8007000e
  esi=(uint32_t)(0x8007000eu);
  // 0x6313af: jmp 0x631401
  goto L_00631401;
L_006313b1:;
  // 0x6313b1: push dword ptr [ebp - 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,v); }
  // 0x6313b4: call 0x66205d
  esp-=4; W32(esp,0x6313b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6313b9: and byte ptr [ebp - 4], 0
  { uint32_t r=R8((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6313bd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6313be: lea ecx, [ebp - 0x2c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x6313c1: call 0x63162f
  esp-=4; W32(esp,0x6313c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063162f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6313c6: jmp 0x631401
  goto L_00631401;
L_006313c8:;
  // 0x6313c8: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6313ca: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6313cd: je 0x6313ef
  if ((fa==fb)) goto L_006313ef;
  // 0x6313cf: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6313d2: je 0x6313e3
  if ((fa==fb)) goto L_006313e3;
  // 0x6313d4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6313d5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6313d6: je 0x6313df
  if (zf) goto L_006313df;
  // 0x6313d8: mov eax, 0x80004001
  eax=(uint32_t)(0x80004001u);
  // 0x6313dd: jmp 0x631382
  goto L_00631382;
L_006313df:;
  // 0x6313df: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6313e1: jmp 0x6313f1
  goto L_006313f1;
L_006313e3:;
  // 0x6313e3: push dword ptr [ebp - 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc4u)); esp-=4; W32(esp,v); }
  // 0x6313e6: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6313e8: call 0x630eaf
  esp-=4; W32(esp,0x6313edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00630eaf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6313ed: jmp 0x6313fb
  goto L_006313fb;
L_006313ef:;
  // 0x6313ef: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_006313f1:;
  // 0x6313f1: push dword ptr [ebp - 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc4u)); esp-=4; W32(esp,v); }
  // 0x6313f4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6313f6: call 0x62f8a5
  esp-=4; W32(esp,0x6313fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f8a5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006313fb:;
  // 0x6313fb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6313fd: jl 0x631382
  if ((((fr>>31)&1u))) goto L_00631382;
  // 0x6313ff: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00631401:;
  // 0x631401: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x631405: lea ecx, [ebp - 0x3c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x631408: call 0x63b32c
  esp-=4; W32(esp,0x63140du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b32c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63140d: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x631410: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x631411: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x631413: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x631414: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x631415: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x63141c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63141d: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00631420(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x631420: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x631424: cmp edx, 0xe
  { uint32_t a=edx, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631427: jb 0x631448
  if ((fa<fb)) goto L_00631448;
  // 0x631429: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x63142d: cmp word ptr [eax], 0x4d42
  { uint32_t a=R16((uint32_t)(eax)), b=0x4d42u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631432: jne 0x631448
  if ((fa!=fb)) goto L_00631448;
  // 0x631434: cmp dword ptr [eax + 2], edx
  { uint32_t a=R32((uint32_t)(eax+0x2u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631437: ja 0x631448
  if ((fa>fb)) goto L_00631448;
  // 0x631439: add edx, -0xe
  { uint32_t a=edx, b=0xfffffff2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63143c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63143d: add eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x631440: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x631441: call 0x62f18f
  esp-=4; W32(esp,0x631446u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f18f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x631446: jmp 0x63144d
  goto L_0063144d;
L_00631448:;
  // 0x631448: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
L_0063144d:;
  // 0x63144d: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00631450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x631450: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x631451: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x631453: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x631456: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x631457: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63145a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63145b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63145c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63145e: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x631460: mov dword ptr [ebp - 0x20], edi
  W32((uint32_t)(ebp+0xffffffe0u),edi);
  // 0x631463: mov dword ptr [ebp - 0x1c], 5
  W32((uint32_t)(ebp+0xffffffe4u),0x5u);
  // 0x63146a: mov dword ptr [ebp - 0x18], 4
  W32((uint32_t)(ebp+0xffffffe8u),0x4u);
  // 0x631471: mov dword ptr [ebp - 0x14], 1
  W32((uint32_t)(ebp+0xffffffecu),0x1u);
  // 0x631478: mov dword ptr [ebp - 0x10], 3
  W32((uint32_t)(ebp+0xfffffff0u),0x3u);
  // 0x63147f: mov dword ptr [ebp - 0xc], 2
  W32((uint32_t)(ebp+0xfffffff4u),0x2u);
  // 0x631486: mov dword ptr [ebp - 8], 6
  W32((uint32_t)(ebp+0xfffffff8u),0x6u);
  // 0x63148d: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
L_00631490:;
  // 0x631490: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x631493: mov dword ptr [esi + 0x40], eax
  W32((uint32_t)(esi+0x40u),eax);
  // 0x631496: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x631499: mov eax, dword ptr [ebp + eax*4 - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+eax*4u+0xffffffe0u)));
  // 0x63149d: mov dword ptr [esi + 0x48], eax
  W32((uint32_t)(esi+0x48u),eax);
  // 0x6314a0: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6314a2: mov dword ptr [esi + 0x44], 3
  W32((uint32_t)(esi+0x44u),0x3u);
  // 0x6314a9: je 0x631517
  if ((fa==fb)) goto L_00631517;
  // 0x6314ab: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6314ac: je 0x631508
  if (zf) goto L_00631508;
  // 0x6314ae: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6314af: je 0x6314f9
  if (zf) goto L_006314f9;
  // 0x6314b1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6314b2: je 0x6314ea
  if (zf) goto L_006314ea;
  // 0x6314b4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6314b5: je 0x6314db
  if (zf) goto L_006314db;
  // 0x6314b7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6314b8: je 0x6314cc
  if (zf) goto L_006314cc;
  // 0x6314ba: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6314bb: jne 0x631526
  if (!zf) goto L_00631526;
  // 0x6314bd: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6314c0: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6314c2: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6314c5: call 0x62f18f
  esp-=4; W32(esp,0x6314cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f18f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6314ca: jmp 0x631524
  goto L_00631524;
L_006314cc:;
  // 0x6314cc: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6314cf: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6314d1: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6314d4: call 0x630302
  esp-=4; W32(esp,0x6314d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00630302(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6314d9: jmp 0x631524
  goto L_00631524;
L_006314db:;
  // 0x6314db: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6314de: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6314e0: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6314e3: call 0x630b6e
  esp-=4; W32(esp,0x6314e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00630b6e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6314e8: jmp 0x631524
  goto L_00631524;
L_006314ea:;
  // 0x6314ea: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6314ed: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6314ef: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6314f2: call 0x6305d8
  esp-=4; W32(esp,0x6314f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006305d8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6314f7: jmp 0x631524
  goto L_00631524;
L_006314f9:;
  // 0x6314f9: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6314fc: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6314fe: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x631501: call 0x62fe5b
  esp-=4; W32(esp,0x631506u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062fe5b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x631506: jmp 0x631524
  goto L_00631524;
L_00631508:;
  // 0x631508: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x63150b: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63150d: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x631510: call 0x62fbeb
  esp-=4; W32(esp,0x631515u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062fbeb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x631515: jmp 0x631524
  goto L_00631524;
L_00631517:;
  // 0x631517: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x63151a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63151c: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x63151f: call 0x631420
  esp-=4; W32(esp,0x631524u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00631420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00631524:;
  // 0x631524: mov ebx, eax
  ebx=(uint32_t)(eax);
L_00631526:;
  // 0x631526: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631528: jge 0x63158b
  if (((int32_t)fa>=(int32_t)fb)) goto L_0063158b;
  // 0x63152a: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x63152d: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63152f: je 0x63153d
  if ((fa==fb)) goto L_0063153d;
  // 0x631531: cmp dword ptr [esi + 0x38], edi
  { uint32_t a=R32((uint32_t)(esi+0x38u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631534: je 0x63153d
  if ((fa==fb)) goto L_0063153d;
  // 0x631536: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x631537: call 0x66205d
  esp-=4; W32(esp,0x63153cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63153c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063153d:;
  // 0x63153d: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x631540: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631542: je 0x631550
  if ((fa==fb)) goto L_00631550;
  // 0x631544: cmp dword ptr [esi + 0x3c], edi
  { uint32_t a=R32((uint32_t)(esi+0x3cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631547: je 0x631550
  if ((fa==fb)) goto L_00631550;
  // 0x631549: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63154a: call 0x66205d
  esp-=4; W32(esp,0x63154fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63154f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00631550:;
  // 0x631550: mov ecx, dword ptr [esi + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x631553: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631555: je 0x63155e
  if ((fa==fb)) goto L_0063155e;
  // 0x631557: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x631559: call 0x62f0b0
  esp-=4; W32(esp,0x63155eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0063155e:;
  // 0x63155e: mov ecx, dword ptr [esi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x631561: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631563: je 0x63156c
  if ((fa==fb)) goto L_0063156c;
  // 0x631565: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x631567: call 0x62f0b0
  esp-=4; W32(esp,0x63156cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0063156c:;
  // 0x63156c: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63156f: cmp dword ptr [ebp - 4], 7
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631573: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x631576: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x631579: mov dword ptr [esi + 0x38], edi
  W32((uint32_t)(esi+0x38u),edi);
  // 0x63157c: mov dword ptr [esi + 0x3c], edi
  W32((uint32_t)(esi+0x3cu),edi);
  // 0x63157f: mov dword ptr [esi + 0x4c], edi
  W32((uint32_t)(esi+0x4cu),edi);
  // 0x631582: mov dword ptr [esi + 0x50], edi
  W32((uint32_t)(esi+0x50u),edi);
  // 0x631585: jb 0x631490
  if ((fa<fb)) goto L_00631490;
L_0063158b:;
  // 0x63158b: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x63158d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63158e: cmp dword ptr [ebp - 4], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631591: jne 0x63159d
  if ((fa!=fb)) goto L_0063159d;
  // 0x631593: mov eax, 0x88760b59
  eax=(uint32_t)(0x88760b59u);
  // 0x631598: jmp 0x63161e
  goto L_0063161e;
L_0063159d:;
  // 0x63159d: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6315a0: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6315a2: je 0x6315ed
  if ((fa==fb)) goto L_006315ed;
  // 0x6315a4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6315a6: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x6315a8: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x6315aa: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x6315ad: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x6315af: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x6315b2: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x6315b5: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x6315b8: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x6315bb: mov dword ptr [ebx + 0xc], 1
  W32((uint32_t)(ebx+0xcu),0x1u);
  // 0x6315c2: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x6315c4: call 0x6269c9
  esp-=4; W32(esp,0x6315c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006269c9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6315c9: mov dword ptr [ebx + 0x10], eax
  W32((uint32_t)(ebx+0x10u),eax);
  // 0x6315cc: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x6315cf: mov dword ptr [ebx + 0x14], eax
  W32((uint32_t)(ebx+0x14u),eax);
  // 0x6315d2: mov eax, dword ptr [esi + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x6315d5: mov dword ptr [ebx + 0x18], eax
  W32((uint32_t)(ebx+0x18u),eax);
  // 0x6315d8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6315d9: lea eax, [esi + 0x4c]
  eax=(uint32_t)((uint32_t)(esi+0x4cu));
L_006315dc:;
  // 0x6315dc: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6315df: je 0x6315eb
  if ((fa==fb)) goto L_006315eb;
  // 0x6315e1: inc dword ptr [ebx + 0xc]
  { uint32_t r=(R32((uint32_t)(ebx+0xcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0xcu),r); }
  // 0x6315e4: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6315e6: add eax, 0x4c
  { uint32_t a=eax, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6315e9: jmp 0x6315dc
  goto L_006315dc;
L_006315eb:;
  // 0x6315eb: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_006315ed:;
  // 0x6315ed: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6315ef: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6315f1: je 0x631615
  if ((fa==fb)) goto L_00631615;
L_006315f3:;
  // 0x6315f3: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x6315f6: mov dword ptr [eax + 0x20], ecx
  W32((uint32_t)(eax+0x20u),ecx);
  // 0x6315f9: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x6315fc: mov dword ptr [eax + 0x24], ecx
  W32((uint32_t)(eax+0x24u),ecx);
  // 0x6315ff: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x631602: mov dword ptr [eax + 0x18], edi
  W32((uint32_t)(eax+0x18u),edi);
  // 0x631605: mov dword ptr [eax + 0x1c], edi
  W32((uint32_t)(eax+0x1cu),edi);
  // 0x631608: mov dword ptr [eax + 0x28], edi
  W32((uint32_t)(eax+0x28u),edi);
  // 0x63160b: mov dword ptr [eax + 0x2c], ecx
  W32((uint32_t)(eax+0x2cu),ecx);
  // 0x63160e: mov eax, dword ptr [eax + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x631611: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631613: jne 0x6315f3
  if ((fa!=fb)) goto L_006315f3;
L_00631615:;
  // 0x631615: mov esi, dword ptr [esi + 0x50]
  esi=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x631618: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63161a: jne 0x6315ed
  if ((fa!=fb)) goto L_006315ed;
  // 0x63161c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063161e:;
  // 0x63161e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63161f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x631620: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x631621: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x631622: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00631625(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x631625: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x631627: and dword ptr [eax + 4], 0
  { uint32_t r=R32((uint32_t)(eax+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x4u),r); }
  // 0x63162b: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x63162e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063162f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63162f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x631630: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x631632: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x631635: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x631637: je 0x63163f
  if ((fr==0)) goto L_0063163f;
  // 0x631639: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x63163b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63163d: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x63163fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0063163f:;
  // 0x63163f: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x631641: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x631643: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x631644: je 0x63164c
  if ((fr==0)) goto L_0063164c;
  // 0x631646: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x631648: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63164a: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x63164cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0063164c:;
  // 0x63164c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063164d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63164d: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x63164f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x631651: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x631653: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x631656: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x631659: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063165a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63165a: push dword ptr [ecx]
  { uint32_t v=R32((uint32_t)(ecx)); esp-=4; W32(esp,v); }
  // 0x63165c: call 0x66205d
  esp-=4; W32(esp,0x631661u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x631661: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x631662: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00631663(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x631663: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x631664: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x631666: sub esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x631669: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63166a: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63166d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63166e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63166f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x631671: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631673: je 0x631919
  if ((fa==fb)) goto L_00631919;
  // 0x631679: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63167c: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63167e: je 0x631919
  if ((fa==fb)) goto L_00631919;
  // 0x631684: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x631686: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x631689: fild dword ptr [ebp - 0x3c]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x63168c: jge 0x631694
  if ((!((fr>>31)&1u))) goto L_00631694;
  // 0x63168e: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00631694:;
  // 0x631694: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x631696: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x631699: mov dword ptr [ebp - 0x3c], ebx
  W32((uint32_t)(ebp+0xffffffc4u),ebx);
  // 0x63169c: fild dword ptr [ebp - 0x3c]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x63169f: jge 0x6316a7
  if ((!((fr>>31)&1u))) goto L_006316a7;
  // 0x6316a1: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_006316a7:;
  // 0x6316a7: fst dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y1));
  // 0x6316aa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6316ac: fld dword ptr [ebp - 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x6316af: cmp dword ptr [ebp + 0x10], edi
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6316b2: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x6316b4: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6316b6: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x6316b9: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6316bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6316bc: fst dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y2));
  // 0x6316bf: fstp st(1)
  y1=y2; (void)0;
  // 0x6316c1: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x6316c7: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x6316c9: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y2)); (void)0;
  // 0x6316cc: jbe 0x631719
  if ((fa<=fb)) goto L_00631719;
  // 0x6316ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6316d0: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x6316d3: fild dword ptr [ebp - 0x3c]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x6316d6: jge 0x6316de
  if ((!((fr>>31)&1u))) goto L_006316de;
  // 0x6316d8: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_006316de:;
  // 0x6316de: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6316e0: mov dword ptr [ebp - 0x3c], edi
  W32((uint32_t)(ebp+0xffffffc4u),edi);
  // 0x6316e3: fild dword ptr [ebp - 0x3c]
  y3=((double)(int32_t)R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x6316e6: jge 0x6316ee
  if ((!((fr>>31)&1u))) goto L_006316ee;
  // 0x6316e8: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y3=y3+v; }
L_006316ee:;
  // 0x6316ee: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y3=y3-v; }
  // 0x6316f4: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x6316f6: fld st(0)
  { double v=y3; y4=(v); }
  // 0x6316f8: fadd st(3)
  { double v=y1; y4=y4+v; }
  // 0x6316fa: fsub st(1)
  { double v=y3; y4=y4-v; }
  // 0x6316fc: fadd st(2)
  { double v=y2; y4=y4+v; }
  // 0x6316fe: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y4=y4+v; }
  // 0x631704: call 0x665820
  esp-=4; W32(esp,0x631709u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(4))&7u;c->st[(ft0+(-4))&7u]=y4;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(3))&7u;y3=c->st[(ft0+(-3))&7u];y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x631709: fstp st(0)
  y3=y3; (void)0;
  // 0x63170b: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63170e: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63170f: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631711: lea esi, [esi + eax + 0xc]
  esi=(uint32_t)((uint32_t)(esi+eax+0xcu));
  // 0x631715: jb 0x6316de
  if ((fa<fb)) goto L_006316de;
  // 0x631717: fstp st(0)
  y2=y2; (void)0;
L_00631719:;
  // 0x631719: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63171a: fstp st(0)
  y1=y1; (void)0;
  // 0x63171c: call 0x662062
  esp-=4; W32(esp,0x631721u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x631721: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x631723: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x631725: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x631726: je 0x631919
  if ((fr==0)) goto L_00631919;
  // 0x63172c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63172e: fldz 
  y1=(0.0);
  // 0x631730: and dword ptr [ebp - 0x18], ebx
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe8u))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x631733: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x631736: cmp dword ptr [ebp + 8], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631739: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63173b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63173c: jbe 0x631913
  if ((fa<=fb)) goto L_00631913;
L_00631742:;
  // 0x631742: and dword ptr [ebp - 0xc], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x631746: fild dword ptr [ebp - 0x18]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x631749: lea eax, [esi + edi]
  eax=(uint32_t)((uint32_t)(esi+edi));
  // 0x63174c: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x63174f: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x631752: mov dword ptr [ebp - 0x38], esi
  W32((uint32_t)(ebp+0xffffffc8u),esi);
  // 0x631755: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x631758: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63175a: jge 0x631762
  if ((!((fr>>31)&1u))) goto L_00631762;
  // 0x63175c: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00631762:;
  // 0x631762: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
L_00631765:;
  // 0x631765: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x631768: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63176b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63176d: jge 0x631775
  if ((!((fr>>31)&1u))) goto L_00631775;
  // 0x63176f: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00631775:;
  // 0x631775: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631779: fadd dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y1=y1+v; }
  // 0x63177c: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x631782: fst dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1));
  // 0x631785: fmul dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y1=y1*v; }
  // 0x631788: fst dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1));
  // 0x63178b: fld dword ptr [ebp - 0x28]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x63178e: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x631790: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x631793: jne 0x6317bc
  if ((fa!=fb)) goto L_006317bc;
  // 0x631795: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x63179b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x63179d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6317a0: jp 0x6317a9
  if (pf) goto L_006317a9;
  // 0x6317a2: fstp st(0)
  y1=y1; (void)0;
  // 0x6317a4: fldz 
  y1=(0.0);
  // 0x6317a6: fst dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1));
L_006317a9:;
  // 0x6317a9: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x6317ac: fcomp dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); rt_fcom(c, y2, v); (void)0; }
  // 0x6317af: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x6317b1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6317b4: jne 0x6317bc
  if ((fr!=0)) goto L_006317bc;
  // 0x6317b6: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x6317b9: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_006317bc:;
  // 0x6317bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6317bd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6317be: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x6317c1: call 0x6634a0
  esp-=4; W32(esp,0x6317c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x6317c6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6317c7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6317c8: call 0x665820
  esp-=4; W32(esp,0x6317cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6317cd: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x6317cf: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x6317d2: fild dword ptr [ebp - 0x14]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6317d5: fcom dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); rt_fcom(c, y1, v);  }
  // 0x6317d8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x6317da: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6317dd: jp 0x6318c8
  if (pf) goto L_006318c8;
  // 0x6317e3: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6317e5: sub ecx, dword ptr [ebp + 0xc]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6317e8: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
  // 0x6317eb: jmp 0x6317f0
  goto L_006317f0;
L_006317ed:;
  // 0x6317ed: mov ecx, dword ptr [ebp - 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
L_006317f0:;
  // 0x6317f0: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6317f2: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x6317f8: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x6317fa: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y2)); (void)0;
  // 0x6317fd: jge 0x631807
  if ((!((fr>>31)&1u))) goto L_00631807;
  // 0x6317ff: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x631802: lea ecx, [edx + eax]
  ecx=(uint32_t)((uint32_t)(edx+eax));
  // 0x631805: jmp 0x63180e
  goto L_0063180e;
L_00631807:;
  // 0x631807: cmp edx, dword ptr [ebp + 0xc]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63180a: jge 0x63180e
  if (((int32_t)fa>=(int32_t)fb)) goto L_0063180e;
  // 0x63180c: mov ecx, edx
  ecx=(uint32_t)(edx);
L_0063180e:;
  // 0x63180e: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631810: je 0x631837
  if ((fa==fb)) goto L_00631837;
  // 0x631812: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x631815: fcomp dword ptr [0x68f02c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f02cu))); rt_fcom(c, y2, v); (void)0; }
  // 0x63181b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x63181d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x631820: jne 0x631830
  if ((fr!=0)) goto L_00631830;
  // 0x631822: lea eax, [esi + edi]
  eax=(uint32_t)((uint32_t)(esi+edi));
  // 0x631825: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x631827: mov ebx, dword ptr [ebp - 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63182a: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63182d: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
L_00631830:;
  // 0x631830: fldz 
  y2=(0.0);
  // 0x631832: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x631834: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y2)); (void)0;
L_00631837:;
  // 0x631837: fcom dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); rt_fcom(c, y1, v);  }
  // 0x63183a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x63183c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63183f: jp 0x631846
  if (pf) goto L_00631846;
  // 0x631841: fstp st(0)
  y1=y1; (void)0;
  // 0x631843: fld dword ptr [ebp - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
L_00631846:;
  // 0x631846: fld dword ptr [ebp - 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x631849: fcomp dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); rt_fcom(c, y2, v); (void)0; }
  // 0x63184c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x63184e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x631851: jne 0x631859
  if ((fr!=0)) goto L_00631859;
  // 0x631853: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x631856: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
L_00631859:;
  // 0x631859: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63185d: jne 0x63188a
  if ((fa!=fb)) goto L_0063188a;
  // 0x63185f: fld dword ptr [ebp - 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x631862: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x631868: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x63186a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63186d: jp 0x631873
  if (pf) goto L_00631873;
  // 0x63186f: fld1 
  y2=(1.0);
  // 0x631871: jmp 0x631895
  goto L_00631895;
L_00631873:;
  // 0x631873: fld dword ptr [ebp - 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x631876: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
  // 0x63187c: fcomp dword ptr [ebp - 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))); rt_fcom(c, y2, v); (void)0; }
  // 0x63187f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x631881: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x631884: jne 0x63188a
  if ((fr!=0)) goto L_0063188a;
  // 0x631886: fldz 
  y2=(0.0);
  // 0x631888: jmp 0x631895
  goto L_00631895;
L_0063188a:;
  // 0x63188a: fld dword ptr [ebp - 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x63188d: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x63188f: fmul dword ptr [ebp - 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))); y2=y2*v; }
  // 0x631892: fsub dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y2=y2-v; }
L_00631895:;
  // 0x631895: cmp dword ptr [ebp - 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631899: je 0x63189f
  if ((fa==fb)) goto L_0063189f;
  // 0x63189b: fld1 
  y3=(1.0);
  // 0x63189d: fsubrp st(1)
  y2=y3-y2; (void)0;
L_0063189f:;
  // 0x63189f: fld dword ptr [ebp - 0x14]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x6318a2: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6318a3: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x6318a5: inc dword ptr [ebp - 0x24]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffdcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x6318a8: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x6318ab: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x6318ad: fadd dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y3=y3+v; }
  // 0x6318b0: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x6318b3: fstp st(0)
  y2=y2; (void)0;
  // 0x6318b5: fstp st(0)
  y1=y1; (void)0;
  // 0x6318b7: fild dword ptr [ebp - 0x14]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6318ba: fcom dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); rt_fcom(c, y1, v);  }
  // 0x6318bd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x6318bf: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6318c2: jnp 0x6317ed
  if (!pf) goto L_006317ed;
L_006318c8:;
  // 0x6318c8: inc dword ptr [ebp - 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x6318cb: fstp st(0)
  y1=y1; (void)0;
  // 0x6318cd: cmp dword ptr [ebp - 0xc], 2
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6318d1: jb 0x631765
  if ((fa<fb)) goto L_00631765;
  // 0x6318d7: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x6318da: fcomp dword ptr [0x68f02c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f02cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x6318e0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6318e2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6318e5: jne 0x6318f5
  if ((fr!=0)) goto L_006318f5;
  // 0x6318e7: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6318ea: lea eax, [esi + edi]
  eax=(uint32_t)((uint32_t)(esi+edi));
  // 0x6318ed: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6318f0: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x6318f2: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
L_006318f5:;
  // 0x6318f5: mov ecx, dword ptr [ebp - 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x6318f8: fldz 
  y1=(0.0);
  // 0x6318fa: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6318fc: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x6318ff: sub eax, dword ptr [ebp - 0x38]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffc8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x631902: inc dword ptr [ebp - 0x18]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x631905: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x631907: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x63190a: cmp eax, dword ptr [ebp + 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63190d: jb 0x631742
  if ((fa<fb)) goto L_00631742;
L_00631913:;
  // 0x631913: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x631915: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x631917: jmp 0x63191b
  goto L_0063191b;
L_00631919:;
  // 0x631919: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063191b:;
  // 0x63191b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63191c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63191d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63191e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63191f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00631920(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x631920: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x631921: mov bl, byte ptr [esp + 8]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x631925: test bl, 2
  { uint32_t r=(ebx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x631928: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x631929: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63192b: je 0x631951
  if ((fr==0)) goto L_00631951;
  // 0x63192d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63192e: push 0x63165a
  { uint32_t v=0x63165au; esp-=4; W32(esp,v); }
  // 0x631933: lea edi, [esi - 4]
  edi=(uint32_t)((uint32_t)(esi+0xfffffffcu));
  // 0x631936: push dword ptr [edi]
  { uint32_t v=R32((uint32_t)(edi)); esp-=4; W32(esp,v); }
  // 0x631938: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x63193a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63193b: call 0x663089
  esp-=4; W32(esp,0x631940u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663089(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x631940: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x631943: je 0x63194c
  if ((fr==0)) goto L_0063194c;
  // 0x631945: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x631946: call 0x66205d
  esp-=4; W32(esp,0x63194bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63194b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063194c:;
  // 0x63194c: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x63194e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63194f: jmp 0x631967
  goto L_00631967;
L_00631951:;
  // 0x631951: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x631953: call 0x66205d
  esp-=4; W32(esp,0x631958u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x631958: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63195b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63195c: je 0x631965
  if ((fr==0)) goto L_00631965;
  // 0x63195e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63195f: call 0x66205d
  esp-=4; W32(esp,0x631964u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x631964: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00631965:;
  // 0x631965: mov eax, esi
  eax=(uint32_t)(esi);
L_00631967:;
  // 0x631967: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x631968: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x631969: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063196c(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63196c: mov eax, 0x68962d
  eax=(uint32_t)(0x68962du);
  // 0x631971: call 0x665c30
  esp-=4; W32(esp,0x631976u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x631976: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x631979: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63197b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63197c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63197d: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63197f: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x631982: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x631985: mov dword ptr [ebp - 0x58], eax
  W32((uint32_t)(ebp+0xffffffa8u),eax);
  // 0x631988: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x63198b: mov dword ptr [ebp - 0x5c], eax
  W32((uint32_t)(ebp+0xffffffa4u),eax);
  // 0x63198e: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x631991: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x631992: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x631994: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x631996: shr eax, 0x12
  { uint32_t n=0x12u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x631999: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63199c: not eax
  eax=(uint32_t)(~eax);
  // 0x63199e: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6319a0: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6319a1: and eax, ebx
  { uint32_t r=eax&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6319a3: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x6319a5: and ecx, ebx
  { uint32_t r=ecx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6319a7: mov dword ptr [ebp - 0x54], eax
  W32((uint32_t)(ebp+0xffffffacu),eax);
  // 0x6319aa: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6319ad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6319ae: push dword ptr [eax + 0x1058]
  { uint32_t v=R32((uint32_t)(eax+0x1058u)); esp-=4; W32(esp,v); }
  // 0x6319b4: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6319b6: push dword ptr [eax + 0x1058]
  { uint32_t v=R32((uint32_t)(eax+0x1058u)); esp-=4; W32(esp,v); }
  // 0x6319bc: shr edi, 0x11
  { uint32_t n=0x11u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6319bf: not edi
  edi=(uint32_t)(~edi);
  // 0x6319c1: and edi, ebx
  { uint32_t r=edi&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6319c3: call 0x631663
  esp-=4; W32(esp,0x6319c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00631663(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6319c8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6319cb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6319cd: mov dword ptr [ebp - 0x44], eax
  W32((uint32_t)(ebp+0xffffffbcu),eax);
  // 0x6319d0: je 0x631d92
  if ((fr==0)) goto L_00631d92;
  // 0x6319d6: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6319d9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6319da: push dword ptr [eax + 0x105c]
  { uint32_t v=R32((uint32_t)(eax+0x105cu)); esp-=4; W32(esp,v); }
  // 0x6319e0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6319e2: push dword ptr [eax + 0x105c]
  { uint32_t v=R32((uint32_t)(eax+0x105cu)); esp-=4; W32(esp,v); }
  // 0x6319e8: call 0x631663
  esp-=4; W32(esp,0x6319edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00631663(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6319ed: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6319f0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6319f2: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x6319f5: je 0x631d92
  if ((fr==0)) goto L_00631d92;
  // 0x6319fb: push dword ptr [ebp - 0x54]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffacu)); esp-=4; W32(esp,v); }
  // 0x6319fe: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x631a01: push dword ptr [eax + 0x1060]
  { uint32_t v=R32((uint32_t)(eax+0x1060u)); esp-=4; W32(esp,v); }
  // 0x631a07: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x631a09: push dword ptr [eax + 0x1060]
  { uint32_t v=R32((uint32_t)(eax+0x1060u)); esp-=4; W32(esp,v); }
  // 0x631a0f: call 0x631663
  esp-=4; W32(esp,0x631a14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00631663(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x631a14: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x631a17: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x631a19: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x631a1c: je 0x631d92
  if ((fr==0)) goto L_00631d92;
  // 0x631a22: mov ecx, dword ptr [ebp - 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x631a25: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x631a27: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x631a29: mov ecx, dword ptr [ebp - 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x631a2c: mov dword ptr [ebp - 0x4c], eax
  W32((uint32_t)(ebp+0xffffffb4u),eax);
  // 0x631a2f: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x631a31: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x631a33: mov ecx, dword ptr [ebp - 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x631a36: mov dword ptr [ebp - 0x50], eax
  W32((uint32_t)(ebp+0xffffffb0u),eax);
  // 0x631a39: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x631a3b: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x631a3d: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x631a40: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x631a43: mov edi, dword ptr [eax + 0x1060]
  edi=(uint32_t)(R32((uint32_t)(eax+0x1060u)));
  // 0x631a49: lea eax, [edi + edi*2]
  eax=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x631a4c: lea eax, [eax*4 + 4]
  eax=(uint32_t)((uint32_t)(eax*4u+0x4u));
  // 0x631a53: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x631a54: call 0x662062
  esp-=4; W32(esp,0x631a59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x631a59: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x631a5a: mov dword ptr [ebp - 0x54], eax
  W32((uint32_t)(ebp+0xffffffacu),eax);
  // 0x631a5d: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x631a61: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x631a63: je 0x631a88
  if ((fr==0)) goto L_00631a88;
  // 0x631a65: push 0x63165a
  { uint32_t v=0x63165au; esp-=4; W32(esp,v); }
  // 0x631a6a: push 0x63164d
  { uint32_t v=0x63164du; esp-=4; W32(esp,v); }
  // 0x631a6f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x631a70: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x631a72: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x631a75: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x631a77: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x631a78: mov dword ptr [ebp - 0x58], eax
  W32((uint32_t)(ebp+0xffffffa8u),eax);
  // 0x631a7b: call 0x662fb2
  esp-=4; W32(esp,0x631a80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662fb2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x631a80: mov eax, dword ptr [ebp - 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffa8u)));
  // 0x631a83: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x631a86: jmp 0x631a8f
  goto L_00631a8f;
L_00631a88:;
  // 0x631a88: and dword ptr [ebp - 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x631a8c: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
L_00631a8f:;
  // 0x631a8f: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x631a93: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x631a95: mov dword ptr [ebp - 0x58], eax
  W32((uint32_t)(ebp+0xffffffa8u),eax);
  // 0x631a98: je 0x631d8b
  if ((fr==0)) goto L_00631d8b;
  // 0x631a9e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x631aa0: mov edi, dword ptr [eax + 0x1058]
  edi=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x631aa6: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x631aa8: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x631aab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x631aac: call 0x662062
  esp-=4; W32(esp,0x631ab1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x631ab1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x631ab2: mov dword ptr [ebp - 0x5c], eax
  W32((uint32_t)(ebp+0xffffffa4u),eax);
  // 0x631ab5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x631ab7: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x631aba: je 0x631ad2
  if ((fr==0)) goto L_00631ad2;
  // 0x631abc: push 0x626c04
  { uint32_t v=0x626c04u; esp-=4; W32(esp,v); }
  // 0x631ac1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x631ac2: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x631ac4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x631ac5: call 0x4142c0
  esp-=4; W32(esp,0x631acau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x631aca: mov eax, dword ptr [ebp - 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffa4u)));
  // 0x631acd: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x631ad0: jmp 0x631ad9
  goto L_00631ad9;
L_00631ad2:;
  // 0x631ad2: and dword ptr [ebp - 0x1c], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x631ad6: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
L_00631ad9:;
  // 0x631ad9: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x631add: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x631adf: mov dword ptr [ebp - 0x5c], eax
  W32((uint32_t)(ebp+0xffffffa4u),eax);
  // 0x631ae2: je 0x631d8b
  if ((fr==0)) goto L_00631d8b;
  // 0x631ae8: mov edi, dword ptr [ebp - 0x28]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x631aeb: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x631aee: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x631af0: cmp ecx, dword ptr [ebp - 0x24]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffdcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631af3: jae 0x631b1a
  if ((fa>=fb)) goto L_00631b1a;
L_00631af5:;
  // 0x631af5: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x631af7: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x631af9: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x631afc: jmp 0x631b0f
  goto L_00631b0f;
L_00631afe:;
  // 0x631afe: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x631b00: mov ebx, dword ptr [ebp - 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x631b03: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x631b06: lea eax, [ebx + eax*4 + 8]
  eax=(uint32_t)((uint32_t)(ebx+eax*4u+0x8u));
  // 0x631b0a: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x631b0c: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_00631b0f:;
  // 0x631b0f: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631b11: jb 0x631afe
  if ((fa<fb)) goto L_00631afe;
  // 0x631b13: cmp edx, dword ptr [ebp - 0x24]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xffffffdcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631b16: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x631b18: jb 0x631af5
  if ((fa<fb)) goto L_00631af5;
L_00631b1a:;
  // 0x631b1a: and dword ptr [ebp - 0x40], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffc0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc0u),r); }
  // 0x631b1e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x631b20: cmp eax, dword ptr [ebp - 0x24]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffdcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631b23: jae 0x631d87
  if ((fa>=fb)) goto L_00631d87;
L_00631b29:;
  // 0x631b29: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x631b2b: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x631b2d: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x631b30: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631b32: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x631b35: mov dword ptr [ebp - 0x54], eax
  W32((uint32_t)(ebp+0xffffffacu),eax);
  // 0x631b38: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x631b3b: jae 0x631bf0
  if ((fa>=fb)) goto L_00631bf0;
L_00631b41:;
  // 0x631b41: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x631b44: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x631b46: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x631b49: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x631b4c: lea ebx, [ecx + eax*4]
  ebx=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x631b4f: cmp dword ptr [ebx], 0
  { uint32_t a=R32((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631b52: jne 0x631be3
  if ((fa!=fb)) goto L_00631be3;
  // 0x631b58: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x631b5b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x631b5d: je 0x631b6e
  if ((fr==0)) goto L_00631b6e;
  // 0x631b5f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x631b61: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x631b63: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x631b66: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x631b69: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x631b6c: jmp 0x631bbe
  goto L_00631bbe;
L_00631b6e:;
  // 0x631b6e: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x631b71: mov edi, dword ptr [eax + 0x105c]
  edi=(uint32_t)(R32((uint32_t)(eax+0x105cu)));
  // 0x631b77: imul edi, dword ptr [eax + 0x1058]
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)R32((uint32_t)(eax+0x1058u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x631b7e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x631b80: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x631b83: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x631b84: call 0x662062
  esp-=4; W32(esp,0x631b89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x631b89: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x631b8a: mov dword ptr [ebp - 0x48], eax
  W32((uint32_t)(ebp+0xffffffb8u),eax);
  // 0x631b8d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x631b8f: mov dword ptr [ebp - 4], 2
  W32((uint32_t)(ebp+0xfffffffcu),0x2u);
  // 0x631b96: je 0x631bab
  if ((fr==0)) goto L_00631bab;
  // 0x631b98: push 0x626c04
  { uint32_t v=0x626c04u; esp-=4; W32(esp,v); }
  // 0x631b9d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x631b9e: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x631ba0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x631ba1: call 0x4142c0
  esp-=4; W32(esp,0x631ba6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x631ba6: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x631ba9: jmp 0x631bad
  goto L_00631bad;
L_00631bab:;
  // 0x631bab: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00631bad:;
  // 0x631bad: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x631bb1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x631bb3: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x631bb5: je 0x631d8b
  if ((fr==0)) goto L_00631d8b;
  // 0x631bbb: mov edx, dword ptr [ebp - 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
L_00631bbe:;
  // 0x631bbe: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x631bc1: mov ecx, dword ptr [eax + 0x105c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x105cu)));
  // 0x631bc7: imul ecx, dword ptr [eax + 0x1058]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(eax+0x1058u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x631bce: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x631bd0: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x631bd3: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x631bd5: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x631bd8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x631bda: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x631bdc: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x631bde: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x631be1: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
L_00631be3:;
  // 0x631be3: add dword ptr [ebp - 0x10], 8
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x631be7: cmp dword ptr [ebp - 0x10], edx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631bea: jb 0x631b41
  if ((fa<fb)) goto L_00631b41;
L_00631bf0:;
  // 0x631bf0: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x631bf3: and dword ptr [ebp - 0x38], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffc8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc8u),r); }
  // 0x631bf7: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x631bfa: cmp eax, dword ptr [ebp - 0x50]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffb0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631bfd: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x631c00: jae 0x631d16
  if ((fa>=fb)) goto L_00631d16;
L_00631c06:;
  // 0x631c06: push dword ptr [ebp - 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe4u)); esp-=4; W32(esp,v); }
  // 0x631c09: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x631c0c: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x631c0e: push dword ptr [ebp - 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc0u)); esp-=4; W32(esp,v); }
  // 0x631c11: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x631c13: push dword ptr [ebp - 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc8u)); esp-=4; W32(esp,v); }
  // 0x631c16: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x631c18: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x631c1a: mov dword ptr [ebp - 0x48], edi
  W32((uint32_t)(ebp+0xffffffb8u),edi);
  // 0x631c1d: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x631c20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x631c20: mov eax, dword ptr [ebp - 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x631c23: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x631c26: cmp eax, dword ptr [ebp - 0x4c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffb4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631c29: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
  // 0x631c2c: jae 0x631d04
  if ((fa>=fb)) goto L_00631d04;
  // 0x631c32: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x631c35: add edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_00631c38:;
  // 0x631c38: mov ecx, dword ptr [ebp - 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x631c3b: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x631c3d: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x631c3f: mov ecx, dword ptr [ebp - 0x54]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x631c42: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x631c45: jmp 0x631ce9
  goto L_00631ce9;
L_00631c4a:;
  // 0x631c4a: mov ebx, dword ptr [ebp - 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x631c4d: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x631c50: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631c52: jae 0x631ce6
  if ((fa>=fb)) goto L_00631ce6;
L_00631c58:;
  // 0x631c58: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x631c5b: mov eax, dword ptr [eax + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x631c61: imul eax, dword ptr [ebx]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebx)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x631c64: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x631c66: mov edi, dword ptr [ebp - 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x631c69: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x631c6c: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x631c6f: add eax, dword ptr [edi + ecx*4]
  { uint32_t a=eax, b=R32((uint32_t)(edi+ecx*4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x631c72: mov ecx, dword ptr [ebp - 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x631c75: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x631c78: jmp 0x631ccc
  goto L_00631ccc;
L_00631c7a:;
  // 0x631c7a: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x631c7d: mov edi, dword ptr [ebp - 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x631c80: fmul dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1*v; }
  // 0x631c83: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1*v; }
  // 0x631c86: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x631c88: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x631c8b: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x631c8d: fld st(0)
  { double v=y1; y2=(v); }
  // 0x631c8f: fmul dword ptr [edx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xfffffff8u))); y2=y2*v; }
  // 0x631c92: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x631c94: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x631c96: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x631c98: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x631c9b: fld st(0)
  { double v=y1; y2=(v); }
  // 0x631c9d: lea edi, [edi + eax + 4]
  edi=(uint32_t)((uint32_t)(edi+eax+0x4u));
  // 0x631ca1: fmul dword ptr [edx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xfffffffcu))); y2=y2*v; }
  // 0x631ca4: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x631ca6: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x631ca8: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x631caa: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x631cad: fld st(0)
  { double v=y1; y2=(v); }
  // 0x631caf: lea edi, [edi + eax + 8]
  edi=(uint32_t)((uint32_t)(edi+eax+0x8u));
  // 0x631cb3: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2*v; }
  // 0x631cb5: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x631cb7: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x631cb9: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x631cbb: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x631cbe: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y1=y1*v; }
  // 0x631cc1: lea edi, [edi + eax + 0xc]
  edi=(uint32_t)((uint32_t)(edi+eax+0xcu));
  // 0x631cc5: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x631cc8: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x631cca: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
L_00631ccc:;
  // 0x631ccc: cmp ecx, dword ptr [ebp - 0x30]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffd0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631ccf: jb 0x631c7a
  if ((fa<fb)) goto L_00631c7a;
  // 0x631cd1: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x631cd4: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x631cd7: cmp ebx, dword ptr [ebp - 0x48]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffb8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631cda: jb 0x631c58
  if ((fa<fb)) goto L_00631c58;
  // 0x631ce0: mov edi, dword ptr [ebp - 0x48]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x631ce3: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
L_00631ce6:;
  // 0x631ce6: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_00631ce9:;
  // 0x631ce9: cmp ecx, dword ptr [ebp - 0x18]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631cec: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x631cef: jb 0x631c4a
  if ((fa<fb)) goto L_00631c4a;
  // 0x631cf5: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x631cf8: cmp eax, dword ptr [ebp - 0x4c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffb4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631cfb: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
  // 0x631cfe: jb 0x631c38
  if ((fa<fb)) goto L_00631c38;
L_00631d04:;
  // 0x631d04: inc dword ptr [ebp - 0x38]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffc8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc8u),r); }
  // 0x631d07: cmp edi, dword ptr [ebp - 0x50]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xffffffb0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631d0a: mov dword ptr [ebp - 0x3c], edi
  W32((uint32_t)(ebp+0xffffffc4u),edi);
  // 0x631d0d: jb 0x631c06
  if ((fa<fb)) goto L_00631c06;
  // 0x631d13: mov edx, dword ptr [ebp - 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
L_00631d16:;
  // 0x631d16: mov ebx, dword ptr [ebp - 0x54]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x631d19: jmp 0x631d75
  goto L_00631d75;
L_00631d1b:;
  // 0x631d1b: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x631d1d: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x631d20: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x631d23: lea edi, [ecx + eax*4]
  edi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x631d26: dec dword ptr [edi + 8]
  { uint32_t a=R32((uint32_t)(edi+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi+0x8u),r); }
  // 0x631d29: jne 0x631d72
  if (!zf) goto L_00631d72;
  // 0x631d2b: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x631d2e: and dword ptr [ebp - 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x631d32: cmp dword ptr [ecx + 0x105c], 0
  { uint32_t a=R32((uint32_t)(ecx+0x105cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631d39: jbe 0x631d69
  if ((fa<=fb)) goto L_00631d69;
L_00631d3b:;
  // 0x631d3b: mov edx, dword ptr [ecx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x631d41: imul edx, dword ptr [ebp - 0x10]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xfffffff0u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x631d45: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x631d47: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x631d4a: add edx, dword ptr [edi]
  { uint32_t a=edx, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x631d4c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x631d4d: push dword ptr [ebx]
  { uint32_t v=R32((uint32_t)(ebx)); esp-=4; W32(esp,v); }
  // 0x631d4f: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x631d52: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x631d55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x631d55: inc dword ptr [ebp - 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x631d58: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x631d5b: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x631d5e: cmp eax, dword ptr [ecx + 0x105c]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x105cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631d64: jb 0x631d3b
  if ((fa<fb)) goto L_00631d3b;
  // 0x631d66: mov edx, dword ptr [ebp - 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
L_00631d69:;
  // 0x631d69: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x631d6c: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x631d6f: mov dword ptr [ebp - 0x20], edi
  W32((uint32_t)(ebp+0xffffffe0u),edi);
L_00631d72:;
  // 0x631d72: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_00631d75:;
  // 0x631d75: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631d77: jb 0x631d1b
  if ((fa<fb)) goto L_00631d1b;
  // 0x631d79: inc dword ptr [ebp - 0x40]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffc0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc0u),r); }
  // 0x631d7c: cmp edx, dword ptr [ebp - 0x24]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xffffffdcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631d7f: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x631d81: jb 0x631b29
  if ((fa<fb)) goto L_00631b29;
L_00631d87:;
  // 0x631d87: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x631d89: jmp 0x631d97
  goto L_00631d97;
L_00631d8b:;
  // 0x631d8b: mov esi, 0x8007000e
  esi=(uint32_t)(0x8007000eu);
  // 0x631d90: jmp 0x631d97
  goto L_00631d97;
L_00631d92:;
  // 0x631d92: mov esi, 0x80004005
  esi=(uint32_t)(0x80004005u);
L_00631d97:;
  // 0x631d97: mov ecx, dword ptr [ebp - 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffa8u)));
  // 0x631d9a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x631d9c: je 0x631da5
  if ((fr==0)) goto L_00631da5;
  // 0x631d9e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x631da0: call 0x631920
  esp-=4; W32(esp,0x631da5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00631920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00631da5:;
  // 0x631da5: push dword ptr [ebp - 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd8u)); esp-=4; W32(esp,v); }
  // 0x631da8: call 0x66205d
  esp-=4; W32(esp,0x631dadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x631dad: push dword ptr [ebp - 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd4u)); esp-=4; W32(esp,v); }
  // 0x631db0: call 0x66205d
  esp-=4; W32(esp,0x631db5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x631db5: push dword ptr [ebp - 0x44]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffbcu)); esp-=4; W32(esp,v); }
  // 0x631db8: call 0x66205d
  esp-=4; W32(esp,0x631dbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x631dbd: push dword ptr [ebp - 0x5c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffa4u)); esp-=4; W32(esp,v); }
  // 0x631dc0: call 0x66205d
  esp-=4; W32(esp,0x631dc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x631dc5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x631dc7: call 0x66205d
  esp-=4; W32(esp,0x631dccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x631dcc: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x631dcf: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x631dd2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x631dd3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x631dd5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x631dd6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x631dd7: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x631dde: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x631ddf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00631de0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x631de0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x631de1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x631de3: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x631de6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x631de7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x631de8: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x631dea: mov edx, dword ptr [edi + 0x103c]
  edx=(uint32_t)(R32((uint32_t)(edi+0x103cu)));
  // 0x631df0: or edx, dword ptr [edi + 0x1038]
  { uint32_t r=edx|R32((uint32_t)(edi+0x1038u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x631df6: mov eax, dword ptr [edi + 0x1030]
  eax=(uint32_t)(R32((uint32_t)(edi+0x1030u)));
  // 0x631dfc: mov esi, dword ptr [edi + 0x1034]
  esi=(uint32_t)(R32((uint32_t)(edi+0x1034u)));
  // 0x631e02: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x631e04: or edx, esi
  { uint32_t r=edx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x631e06: test dl, 3
  { uint32_t r=(edx&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x631e09: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x631e0c: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x631e0f: je 0x631e1b
  if ((fr==0)) goto L_00631e1b;
  // 0x631e11: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x631e16: jmp 0x631f6a
  goto L_00631f6a;
L_00631e1b:;
  // 0x631e1b: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x631e1e: mov edx, dword ptr [eax + 0x1030]
  edx=(uint32_t)(R32((uint32_t)(eax+0x1030u)));
  // 0x631e24: mov ecx, dword ptr [eax + 0x1034]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1034u)));
  // 0x631e2a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x631e2b: mov ebx, dword ptr [eax + 0x103c]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x103cu)));
  // 0x631e31: or ebx, dword ptr [eax + 0x1038]
  { uint32_t r=ebx|R32((uint32_t)(eax+0x1038u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x631e37: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x631e3a: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x631e3c: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x631e3e: test bl, 3
  { uint32_t r=(ebx&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x631e41: je 0x631e4d
  if ((fr==0)) goto L_00631e4d;
L_00631e43:;
  // 0x631e43: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x631e48: jmp 0x631f69
  goto L_00631f69;
L_00631e4d:;
  // 0x631e4d: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x631e50: cmp edx, 0x31545844
  { uint32_t a=edx, b=0x31545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631e56: je 0x631e7c
  if ((fa==fb)) goto L_00631e7c;
  // 0x631e58: cmp edx, 0x32545844
  { uint32_t a=edx, b=0x32545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631e5e: je 0x631e78
  if ((fa==fb)) goto L_00631e78;
  // 0x631e60: cmp edx, 0x33545844
  { uint32_t a=edx, b=0x33545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631e66: je 0x631e78
  if ((fa==fb)) goto L_00631e78;
  // 0x631e68: cmp edx, 0x34545844
  { uint32_t a=edx, b=0x34545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631e6e: je 0x631e78
  if ((fa==fb)) goto L_00631e78;
  // 0x631e70: cmp edx, 0x35545844
  { uint32_t a=edx, b=0x35545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631e76: jne 0x631e43
  if ((fa!=fb)) goto L_00631e43;
L_00631e78:;
  // 0x631e78: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x631e7a: jmp 0x631e7e
  goto L_00631e7e;
L_00631e7c:;
  // 0x631e7c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
L_00631e7e:;
  // 0x631e7e: mov edx, dword ptr [eax + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x631e84: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x631e87: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x631e88: imul edx, ebx
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x631e8b: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x631e8e: imul ecx, dword ptr [eax + 0x1050]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(eax+0x1050u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x631e95: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x631e98: mov edx, dword ptr [eax + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(eax+0x1054u)));
  // 0x631e9e: imul edx, dword ptr [eax + 0x1040]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(eax+0x1040u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x631ea5: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x631ea7: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x631eaa: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x631ead: imul edx, ebx
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x631eb0: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x631eb2: add ecx, dword ptr [eax + 0x18]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x631eb5: shr esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x631eb8: imul esi, dword ptr [edi + 0x1050]
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)R32((uint32_t)(edi+0x1050u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x631ebf: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x631ec2: mov ecx, dword ptr [edi + 0x1054]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x1054u)));
  // 0x631ec8: imul ecx, dword ptr [edi + 0x1040]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(edi+0x1040u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x631ecf: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x631ed1: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x631ed4: and dword ptr [ebp - 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x631ed8: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x631edb: imul ecx, ebx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x631ede: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x631ee0: add esi, dword ptr [edi + 0x18]
  { uint32_t a=esi, b=R32((uint32_t)(edi+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x631ee3: cmp dword ptr [eax + 0x1060], 0
  { uint32_t a=R32((uint32_t)(eax+0x1060u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631eea: mov dword ptr [ebp - 0x14], esi
  W32((uint32_t)(ebp+0xffffffecu),esi);
  // 0x631eed: jbe 0x631f67
  if ((fa<=fb)) goto L_00631f67;
  // 0x631eef: mov eax, dword ptr [eax + 0x105c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x105cu)));
  // 0x631ef5: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_00631ef8:;
  // 0x631ef8: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x631efc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x631efe: mov ebx, dword ptr [ebp - 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x631f01: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
  // 0x631f04: jbe 0x631f3f
  if ((fr==0)) goto L_00631f3f;
L_00631f06:;
  // 0x631f06: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x631f09: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x631f0c: add dword ptr [ebp - 8], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x631f10: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x631f12: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x631f15: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x631f17: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x631f19: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x631f1b: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x631f1e: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x631f20: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x631f23: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x631f25: add ebx, dword ptr [eax + 0x1050]
  { uint32_t a=ebx, b=R32((uint32_t)(eax+0x1050u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x631f2b: mov ecx, dword ptr [ecx + 0x1050]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x631f31: mov eax, dword ptr [eax + 0x105c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x105cu)));
  // 0x631f37: add dword ptr [ebp - 4], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x631f3a: cmp dword ptr [ebp - 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631f3d: jb 0x631f06
  if ((fa<fb)) goto L_00631f06;
L_00631f3f:;
  // 0x631f3f: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x631f42: mov esi, dword ptr [ecx + 0x1054]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x631f48: add dword ptr [ebp - 0xc], esi
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x631f4b: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x631f4d: mov esi, dword ptr [ebp - 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x631f50: add esi, dword ptr [edi + 0x1054]
  { uint32_t a=esi, b=R32((uint32_t)(edi+0x1054u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x631f56: inc dword ptr [ebp - 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x631f59: mov edi, dword ptr [ebp - 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x631f5c: cmp edi, dword ptr [ecx + 0x1060]
  { uint32_t a=edi, b=R32((uint32_t)(ecx+0x1060u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631f62: mov dword ptr [ebp - 0x14], esi
  W32((uint32_t)(ebp+0xffffffecu),esi);
  // 0x631f65: jb 0x631ef8
  if ((fa<fb)) goto L_00631ef8;
L_00631f67:;
  // 0x631f67: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00631f69:;
  // 0x631f69: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00631f6a:;
  // 0x631f6a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x631f6b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x631f6c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x631f6d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00631f74(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x631f74: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x631f75: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x631f77: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x631f7a: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x631f7d: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x631f80: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x631f81: mov edi, dword ptr [ebp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x631f84: imul eax, edi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x631f87: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x631f89: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631f8b: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x631f8e: jae 0x632095
  if ((fa>=fb)) goto L_00632095;
  // 0x631f94: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x631f97: lea eax, [edx + eax*4]
  eax=(uint32_t)((uint32_t)(edx+eax*4u));
  // 0x631f9a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x631f9b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x631f9c: mov dword ptr [ebp + 0x14], eax
  W32((uint32_t)(ebp+0x14u),eax);
  // 0x631f9f: mov esi, 0xffc03fc0
  esi=(uint32_t)(0xffc03fc0u);
  // 0x631fa4: mov eax, 0xff00ff
  eax=(uint32_t)(0xff00ffu);
L_00631fa9:;
  // 0x631fa9: cmp edx, dword ptr [ebp + 0x14]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x631fac: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x631faf: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x631fb2: jae 0x632079
  if ((fa>=fb)) goto L_00632079;
  // 0x631fb8: mov ebx, dword ptr [ebp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x631fbb: sub ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x631fbd: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x631fbe: shr ebx, 3
  { uint32_t n=0x3u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x631fc1: lea ecx, [edx + 4]
  ecx=(uint32_t)((uint32_t)(edx+0x4u));
  // 0x631fc4: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x631fc5: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x631fc8: mov dword ptr [ebp - 0x14], ebx
  W32((uint32_t)(ebp+0xffffffecu),ebx);
L_00631fcb:;
  // 0x631fcb: mov edx, dword ptr [ecx + edi]
  edx=(uint32_t)(R32((uint32_t)(ecx+edi)));
  // 0x631fce: mov edi, dword ptr [edi + ecx - 4]
  edi=(uint32_t)(R32((uint32_t)(edi+ecx+0xfffffffcu)));
  // 0x631fd2: mov dword ptr [ebp - 0xc], edi
  W32((uint32_t)(ebp+0xfffffff4u),edi);
  // 0x631fd5: shr edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x631fd8: and edi, esi
  { uint32_t r=edi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x631fda: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x631fdd: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x631fdf: mov ecx, dword ptr [ecx - 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xfffffffcu)));
  // 0x631fe2: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x631fe4: shr ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x631fe7: and ebx, esi
  { uint32_t r=ebx&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x631fe9: add ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x631feb: mov edi, dword ptr [ebp - 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x631fee: shr edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x631ff1: and edi, esi
  { uint32_t r=edi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x631ff3: add ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x631ff5: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x631ff7: shr edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x631ffa: and edi, esi
  { uint32_t r=edi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x631ffc: lea ebx, [ebx + edi - 0x7fff80]
  ebx=(uint32_t)((uint32_t)(ebx+edi+0xff800080u));
  // 0x632003: mov edi, dword ptr [ebp - 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x632006: and edi, eax
  { uint32_t r=edi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x632008: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63200a: and esi, eax
  { uint32_t r=esi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63200c: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63200e: mov edi, dword ptr [ebp - 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x632011: and edi, eax
  { uint32_t r=edi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x632013: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x632015: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x632017: and edi, eax
  { uint32_t r=edi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x632019: lea esi, [esi + edi + 0x20002]
  esi=(uint32_t)((uint32_t)(esi+edi+0x20002u));
  // 0x632020: mov edi, dword ptr [ebp - 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x632023: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x632026: shr esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x632029: xor ebx, esi
  { uint32_t r=ebx^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63202b: shr edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x63202e: mov esi, 0x3fc03fc0
  esi=(uint32_t)(0x3fc03fc0u);
  // 0x632033: and ecx, esi
  { uint32_t r=ecx&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x632035: and edi, esi
  { uint32_t r=edi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x632037: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x632039: mov edi, dword ptr [ebp - 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63203c: shr edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x63203f: and edi, esi
  { uint32_t r=edi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x632041: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x632043: mov edi, dword ptr [ebp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x632046: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x632049: and edx, esi
  { uint32_t r=edx&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63204b: lea ecx, [ecx + edx + 0x800080]
  ecx=(uint32_t)((uint32_t)(ecx+edx+0x800080u));
  // 0x632052: and ebx, eax
  { uint32_t r=ebx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632054: xor ebx, ecx
  { uint32_t r=ebx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632056: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x632059: add dword ptr [ebp - 8], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x63205d: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x63205f: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x632062: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x632065: dec dword ptr [ebp - 0x14]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x632068: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x63206b: mov esi, 0xffc03fc0
  esi=(uint32_t)(0xffc03fc0u);
  // 0x632070: jne 0x631fcb
  if (!zf) goto L_00631fcb;
  // 0x632076: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_00632079:;
  // 0x632079: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x63207c: add dword ptr [ebp + 8], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x63207f: lea ecx, [edi + edi]
  ecx=(uint32_t)((uint32_t)(edi+edi));
  // 0x632082: add dword ptr [ebp + 0x14], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x14u),r); }
  // 0x632085: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x632087: cmp edx, dword ptr [ebp - 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63208a: mov dword ptr [ebp + 0xc], edx
  W32((uint32_t)(ebp+0xcu),edx);
  // 0x63208d: jb 0x631fa9
  if ((fa<fb)) goto L_00631fa9;
  // 0x632093: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x632094: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00632095:;
  // 0x632095: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x632097: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x632098: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x632099: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063209a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63209a: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x63209d: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x63209f: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x6320a2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6320a3: push dword ptr [edx + 0x1050]
  { uint32_t v=R32((uint32_t)(edx+0x1050u)); esp-=4; W32(esp,v); }
  // 0x6320a9: mov esi, dword ptr [edx + 0x18]
  esi=(uint32_t)(R32((uint32_t)(edx+0x18u)));
  // 0x6320ac: push dword ptr [eax + 0x1050]
  { uint32_t v=R32((uint32_t)(eax+0x1050u)); esp-=4; W32(esp,v); }
  // 0x6320b2: push dword ptr [eax + 0x105c]
  { uint32_t v=R32((uint32_t)(eax+0x105cu)); esp-=4; W32(esp,v); }
  // 0x6320b8: push dword ptr [eax + 0x1058]
  { uint32_t v=R32((uint32_t)(eax+0x1058u)); esp-=4; W32(esp,v); }
  // 0x6320be: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6320bf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6320c0: call dword ptr [0x725f10]
  { uint32_t t=R32((uint32_t)(0x725f10u)); esp-=4; W32(esp,0x6320c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6320c6: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6320c9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6320ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006320cb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6320cb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6320cc: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6320ce: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6320d1: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x6320d4: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x6320d7: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x6320da: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6320db: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6320de: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6320e0: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6320e2: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x6320e5: jae 0x6321ae
  if ((fa>=fb)) goto L_006321ae;
  // 0x6320eb: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6320ee: lea ecx, [edi + ecx*4]
  ecx=(uint32_t)((uint32_t)(edi+ecx*4u));
  // 0x6320f1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6320f2: mov dword ptr [ebp + 0x14], ecx
  W32((uint32_t)(ebp+0x14u),ecx);
  // 0x6320f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6320f6: mov edx, 0xff00ff
  edx=(uint32_t)(0xff00ffu);
  // 0x6320fb: mov ecx, 0xff00
  ecx=(uint32_t)(0xff00u);
L_00632100:;
  // 0x632100: cmp edi, dword ptr [ebp + 0x14]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632103: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x632106: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
  // 0x632109: jae 0x632192
  if ((fa>=fb)) goto L_00632192;
  // 0x63210f: mov ebx, dword ptr [ebp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x632112: sub ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x632114: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632115: shr ebx, 3
  { uint32_t n=0x3u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x632118: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632119: lea esi, [edi + 4]
  esi=(uint32_t)((uint32_t)(edi+0x4u));
  // 0x63211c: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
L_0063211f:;
  // 0x63211f: mov edi, dword ptr [esi + eax]
  edi=(uint32_t)(R32((uint32_t)(esi+eax)));
  // 0x632122: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x632125: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x632127: mov dword ptr [ebp - 0xc], edi
  W32((uint32_t)(ebp+0xfffffff4u),edi);
  // 0x63212a: mov edi, dword ptr [eax + esi - 4]
  edi=(uint32_t)(R32((uint32_t)(eax+esi+0xfffffffcu)));
  // 0x63212e: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x632131: mov dword ptr [ebp - 0x14], edi
  W32((uint32_t)(ebp+0xffffffecu),edi);
  // 0x632134: and edi, edx
  { uint32_t r=edi&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x632136: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x632138: and ebx, edx
  { uint32_t r=ebx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63213a: add ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x63213c: mov edi, dword ptr [ebp - 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63213f: and edi, edx
  { uint32_t r=edi&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x632141: add ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x632143: mov edi, dword ptr [ebp - 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x632146: and edi, edx
  { uint32_t r=edi&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x632148: lea ebx, [ebx + edi + 0x20002]
  ebx=(uint32_t)((uint32_t)(ebx+edi+0x20002u));
  // 0x63214f: mov edi, dword ptr [ebp - 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x632152: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x632154: and edi, ecx
  { uint32_t r=edi&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x632156: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x632158: mov edi, dword ptr [ebp - 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63215b: and edi, ecx
  { uint32_t r=edi&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63215d: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63215f: mov edi, dword ptr [ebp - 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x632162: and edi, ecx
  { uint32_t r=edi&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x632164: lea eax, [eax + edi + 0x200]
  eax=(uint32_t)((uint32_t)(eax+edi+0x200u));
  // 0x63216b: and eax, 0x3fc00
  { uint32_t r=eax&0x3fc00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x632170: and ebx, 0x3fc03fc
  { uint32_t r=ebx&0x3fc03fcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632176: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632178: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63217b: add dword ptr [ebp - 4], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63217f: shr ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x632182: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x632185: dec dword ptr [ebp - 0x10]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x632188: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x63218a: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x63218d: jne 0x63211f
  if (!zf) goto L_0063211f;
  // 0x63218f: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_00632192:;
  // 0x632192: mov esi, dword ptr [ebp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x632195: add dword ptr [ebp + 8], esi
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x632198: lea esi, [eax + eax]
  esi=(uint32_t)((uint32_t)(eax+eax));
  // 0x63219b: add dword ptr [ebp + 0x14], esi
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x14u),r); }
  // 0x63219e: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6321a0: cmp edi, dword ptr [ebp - 0x18]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6321a3: mov dword ptr [ebp + 0xc], edi
  W32((uint32_t)(ebp+0xcu),edi);
  // 0x6321a6: jb 0x632100
  if ((fa<fb)) goto L_00632100;
  // 0x6321ac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6321ad: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_006321ae:;
  // 0x6321ae: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6321b0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6321b1: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6321b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006321d3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6321d3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6321d4: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6321d6: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6321d9: test byte ptr [ebp + 0x10], 3
  { uint32_t r=R8((uint32_t)(ebp+0x10u))&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6321dd: je 0x6321fb
  if ((fr==0)) goto L_006321fb;
  // 0x6321df: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x6321e2: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x6321e5: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6321e8: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6321eb: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6321ee: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6321f1: call 0x631f74
  esp-=4; W32(esp,0x6321f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00631f74(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6321f6: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6321f9: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6321fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006321fb:;
  // 0x6321fb: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x6321fe: imul eax, dword ptr [ebp + 0x18]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x18u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x632202: add eax, dword ptr [ebp + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x632205: and dword ptr [ebp - 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x632209: and dword ptr [ebp - 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x63220d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63220e: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x632211: mov eax, 0x20002
  eax=(uint32_t)(0x20002u);
  // 0x632216: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x632217: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x632218: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x63221b: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x63221e: emms 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x63221eu, "emms");
  // 0x632220: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x632223: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x632226: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x632229: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63222c: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63222f: movq mm4, qword ptr [ebp - 0x1c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x63222fu, "movq");
  // 0x632233: pxor mm6, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x632233u, "pxor");
  // 0x632236: cmp eax, dword ptr [ebp - 4]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632239: jge 0x6322e0
  if (((int32_t)fa>=(int32_t)fb)) goto L_006322e0;
L_0063223f:;
  // 0x63223f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x632241: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x632243: add esi, dword ptr [ebp + 0x18]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x632246: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x632248: add ebx, dword ptr [ebp + 0x10]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0x10u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x63224b: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x63224e: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
  // 0x632251: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x632253: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632255: jge 0x6322c8
  if (((int32_t)fa>=(int32_t)fb)) goto L_006322c8;
L_00632257:;
  // 0x632257: movq mm0, qword ptr [edi]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x632257u, "movq");
  // 0x63225a: movq mm2, qword ptr [esi]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x63225au, "movq");
  // 0x63225d: movq mm4, qword ptr [edi + 8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x63225du, "movq");
  // 0x632261: movq mm6, qword ptr [esi + 8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x632261u, "movq");
  // 0x632265: movq mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x632265u, "movq");
  // 0x632268: movq mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x632268u, "movq");
  // 0x63226b: movq mm5, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x63226bu, "movq");
  // 0x63226e: movq mm7, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x63226eu, "movq");
  // 0x632271: punpcklbw mm0, dword ptr [ebp - 0x14]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x632271u, "punpcklbw");
  // 0x632275: punpckhbw mm1, qword ptr [ebp - 0x14]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x632275u, "punpckhbw");
  // 0x632279: punpcklbw mm2, dword ptr [ebp - 0x14]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x632279u, "punpcklbw");
  // 0x63227d: punpckhbw mm3, qword ptr [ebp - 0x14]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x63227du, "punpckhbw");
  // 0x632281: punpcklbw mm4, dword ptr [ebp - 0x14]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x632281u, "punpcklbw");
  // 0x632285: punpckhbw mm5, qword ptr [ebp - 0x14]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x632285u, "punpckhbw");
  // 0x632289: punpcklbw mm6, dword ptr [ebp - 0x14]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x632289u, "punpcklbw");
  // 0x63228d: punpckhbw mm7, qword ptr [ebp - 0x14]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x63228du, "punpckhbw");
  // 0x632291: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x632293: paddw mm0, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x632293u, "paddw");
  // 0x632296: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x632299: paddw mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x632299u, "paddw");
  // 0x63229c: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63229f: paddw mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x63229fu, "paddw");
  // 0x6322a2: paddw mm4, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6322a2u, "paddw");
  // 0x6322a5: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6322a8: paddw mm0, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6322a8u, "paddw");
  // 0x6322ab: paddw mm4, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6322abu, "paddw");
  // 0x6322ae: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6322b0: paddw mm0, qword ptr [ebp - 0x1c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6322b0u, "paddw");
  // 0x6322b4: paddw mm4, qword ptr [ebp - 0x1c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6322b4u, "paddw");
  // 0x6322b8: psraw mm0, 2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6322b8u, "psraw");
  // 0x6322bc: psraw mm4, 2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6322bcu, "psraw");
  // 0x6322c0: packuswb mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6322c0u, "packuswb");
  // 0x6322c3: movq qword ptr [ecx], mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6322c3u, "movq");
  // 0x6322c6: jl 0x632257
  if (((int32_t)fa<(int32_t)fb)) goto L_00632257;
L_006322c8:;
  // 0x6322c8: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6322cb: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x6322ce: add eax, dword ptr [ebp + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6322d1: add eax, dword ptr [ebp + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6322d4: add edx, dword ptr [ebp + 0x1c]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0x1cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6322d7: cmp eax, dword ptr [ebp - 4]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6322da: jl 0x63223f
  if (((int32_t)fa<(int32_t)fb)) goto L_0063223f;
L_006322e0:;
  // 0x6322e0: emms 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6322e0u, "emms");
  // 0x6322e2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6322e3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6322e4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6322e6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6322e7: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6322e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006322e9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6322e9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6322ea: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6322ec: call 0x63b480
  esp-=4; W32(esp,0x6322f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6322f1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6322f3: je 0x632306
  if ((fr==0)) goto L_00632306;
  // 0x6322f5: mov eax, 0x6321d3
  eax=(uint32_t)(0x6321d3u);
  // 0x6322fa: mov dword ptr [0x725f10], eax
  W32((uint32_t)(0x725f10u),eax);
  // 0x6322ff: mov dword ptr [0x725f14], eax
  W32((uint32_t)(0x725f14u),eax);
  // 0x632304: jmp 0x63231a
  goto L_0063231a;
L_00632306:;
  // 0x632306: mov dword ptr [0x725f10], 0x631f74
  W32((uint32_t)(0x725f10u),0x631f74u);
  // 0x632310: mov dword ptr [0x725f14], 0x6320cb
  W32((uint32_t)(0x725f14u),0x6320cbu);
L_0063231a:;
  // 0x63231a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x63231b: jmp dword ptr [0x725f10]
  { uint32_t t=R32((uint32_t)(0x725f10u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_00632321(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x632321: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x632322: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x632324: call 0x63b480
  esp-=4; W32(esp,0x632329u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x632329: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63232b: je 0x632339
  if ((fr==0)) goto L_00632339;
  // 0x63232d: mov eax, 0x6321d3
  eax=(uint32_t)(0x6321d3u);
  // 0x632332: mov dword ptr [0x725f10], eax
  W32((uint32_t)(0x725f10u),eax);
  // 0x632337: jmp 0x632348
  goto L_00632348;
L_00632339:;
  // 0x632339: mov dword ptr [0x725f10], 0x631f74
  W32((uint32_t)(0x725f10u),0x631f74u);
  // 0x632343: mov eax, 0x6320cb
  eax=(uint32_t)(0x6320cbu);
L_00632348:;
  // 0x632348: mov dword ptr [0x725f14], eax
  W32((uint32_t)(0x725f14u),eax);
  // 0x63234d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x63234e: jmp eax
  { uint32_t t=eax; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_00632350(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x632350: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x632353: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x632355: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x632358: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x632359: push dword ptr [edx + 0x1050]
  { uint32_t v=R32((uint32_t)(edx+0x1050u)); esp-=4; W32(esp,v); }
  // 0x63235f: mov esi, dword ptr [edx + 0x18]
  esi=(uint32_t)(R32((uint32_t)(edx+0x18u)));
  // 0x632362: push dword ptr [eax + 0x1050]
  { uint32_t v=R32((uint32_t)(eax+0x1050u)); esp-=4; W32(esp,v); }
  // 0x632368: push dword ptr [eax + 0x105c]
  { uint32_t v=R32((uint32_t)(eax+0x105cu)); esp-=4; W32(esp,v); }
  // 0x63236e: push dword ptr [eax + 0x1058]
  { uint32_t v=R32((uint32_t)(eax+0x1058u)); esp-=4; W32(esp,v); }
  // 0x632374: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x632375: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x632376: call dword ptr [0x725f14]
  { uint32_t t=R32((uint32_t)(0x725f14u)); esp-=4; W32(esp,0x63237cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63237c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63237f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x632380: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00632381(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x632381: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x632384: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x632387: mov eax, dword ptr [eax + 0x18]
  eax=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x63238a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63238b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63238c: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x63238e: mov ebp, dword ptr [esi + 0x105c]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x105cu)));
  // 0x632394: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x632395: mov edi, dword ptr [esi + 0x1050]
  edi=(uint32_t)(R32((uint32_t)(esi+0x1050u)));
  // 0x63239b: imul ebp, edi
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x63239e: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x6323a2: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x6323a5: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6323a7: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6323a9: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x6323ad: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x6323b1: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x6323b5: jae 0x6324c8
  if ((fa>=fb)) goto L_006324c8;
  // 0x6323bb: mov edx, 0xf81f
  edx=(uint32_t)(0xf81fu);
  // 0x6323c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_006323c1:;
  // 0x6323c1: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6323c5: mov esi, dword ptr [esi + 0x1058]
  esi=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x6323cb: lea esi, [eax + esi*2]
  esi=(uint32_t)((uint32_t)(eax+esi*2u));
  // 0x6323ce: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x6323d2: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6323d4: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6323d6: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x6323d8: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x6323dc: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x6323e0: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x6323e4: jae 0x6324a3
  if ((fa>=fb)) goto L_006324a3;
L_006323ea:;
  // 0x6323ea: movzx ecx, word ptr [ebx]
  ecx=(uint32_t)(R16((uint32_t)(ebx)));
  // 0x6323ed: movzx esi, word ptr [ebx + 2]
  esi=(uint32_t)(R16((uint32_t)(ebx+0x2u)));
  // 0x6323f1: movzx eax, word ptr [edi + 2]
  eax=(uint32_t)(R16((uint32_t)(edi+0x2u)));
  // 0x6323f5: movzx edi, word ptr [edi]
  edi=(uint32_t)(R16((uint32_t)(edi)));
  // 0x6323f8: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x6323fa: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x6323fc: and bx, dx
  { uint32_t r=(ebx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x6323ff: and bp, dx
  { uint32_t r=(ebp&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebp=(ebp&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632402: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x632406: and ecx, 0xffff07e0
  { uint32_t r=ecx&0xffff07e0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63240c: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x63240e: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x632410: and bp, dx
  { uint32_t r=(ebp&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebp=(ebp&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632413: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x632415: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x632417: and bp, dx
  { uint32_t r=(ebp&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebp=(ebp&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x63241a: lea ebx, [ebx + ebp + 0x1002]
  ebx=(uint32_t)((uint32_t)(ebx+ebp+0x1002u));
  // 0x632421: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x632423: and ebp, 0xffff07e0
  { uint32_t r=ebp&0xffff07e0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x632429: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x63242b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x63242d: and ecx, 0xffff07e0
  { uint32_t r=ecx&0xffff07e0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x632433: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x632435: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x632437: and ecx, 0xffff07e0
  { uint32_t r=ecx&0xffff07e0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63243d: shr ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x632440: lea ecx, [ecx + ebp + 0x40]
  ecx=(uint32_t)((uint32_t)(ecx+ebp+0x40u));
  // 0x632444: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x632447: xor ebx, ecx
  { uint32_t r=ebx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632449: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x63244d: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63244f: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x632451: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x632453: and edi, edx
  { uint32_t r=edi&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x632455: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x632457: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x63245b: and esi, edx
  { uint32_t r=esi&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63245d: and ebx, 0xffff07e0
  { uint32_t r=ebx&0xffff07e0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632463: lea eax, [eax + esi + 0x1002]
  eax=(uint32_t)((uint32_t)(eax+esi+0x1002u));
  // 0x63246a: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63246d: xor ebx, eax
  { uint32_t r=ebx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63246f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x632473: add dword ptr [esp + 0x10], 2
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x10u),r); }
  // 0x632478: mov word ptr [eax], bx
  W16((uint32_t)(eax),(ebx&0xffffu));
  // 0x63247b: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x63247f: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x632482: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x632485: cmp ebx, dword ptr [esp + 0x28]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x28u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632489: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x63248d: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x632491: jb 0x6323ea
  if ((fa<fb)) goto L_006323ea;
  // 0x632497: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x63249b: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x63249f: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
L_006324a3:;
  // 0x6324a3: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x6324a6: mov esi, dword ptr [esi + 0x1050]
  esi=(uint32_t)(R32((uint32_t)(esi+0x1050u)));
  // 0x6324ac: add dword ptr [esp + 0x14], esi
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x14u),r); }
  // 0x6324b0: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6324b2: mov edi, dword ptr [esi + 0x1050]
  edi=(uint32_t)(R32((uint32_t)(esi+0x1050u)));
  // 0x6324b8: lea eax, [eax + edi*2]
  eax=(uint32_t)((uint32_t)(eax+edi*2u));
  // 0x6324bb: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6324bd: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x6324c1: jb 0x6323c1
  if ((fa<fb)) goto L_006323c1;
  // 0x6324c7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_006324c8:;
  // 0x6324c8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6324c9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6324ca: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6324cc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6324cd: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6324d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
