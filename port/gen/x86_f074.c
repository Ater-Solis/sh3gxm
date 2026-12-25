#include "x86rt.h"
#include "x86_funcs.h"

void F_004e03a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e03a0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e03a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e03a4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e03a5: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e03a7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e03a9: mov dword ptr [esp + 8], esi
  W32((uint32_t)(esp+0x8u),esi);
  // 0x4e03ad: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
  // 0x4e03b2: lea edi, [esp + 0xc]
  edi=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4e03b6: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4e03b8: call 0x4b5010
  esp-=4; W32(esp,0x4e03bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e03bd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e03bf: je 0x4e0458
  if ((fr==0)) goto L_004e0458;
  // 0x4e03c5: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x4e03c7: call 0x4b4f70
  esp-=4; W32(esp,0x4e03ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b4f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e03cc: fstp st(0)
  y1=y1; (void)0;
  // 0x4e03ce: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4e03d2: mov ecx, dword ptr [0xbba27c]
  ecx=(uint32_t)(R32((uint32_t)(0xbba27cu)));
  // 0x4e03d8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e03db: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e03dd: je 0x4e0458
  if ((fa==fb)) goto L_004e0458;
  // 0x4e03df: mov dword ptr [0xbba27c], eax
  W32((uint32_t)(0xbba27cu),eax);
  // 0x4e03e4: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4e03e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e03e9: mov dword ptr [esp + 0x10], 0x3a
  W32((uint32_t)(esp+0x10u),0x3au);
  // 0x4e03f1: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x4e03f5: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x4e03f9: mov dword ptr [esp + 0x3c], esi
  W32((uint32_t)(esp+0x3cu),esi);
  // 0x4e03fd: mov dword ptr [esp + 0x40], esi
  W32((uint32_t)(esp+0x40u),esi);
  // 0x4e0401: mov dword ptr [esp + 0x44], esi
  W32((uint32_t)(esp+0x44u),esi);
  // 0x4e0405: mov dword ptr [esp + 0x48], esi
  W32((uint32_t)(esp+0x48u),esi);
  // 0x4e0409: call 0x4e9960
  esp-=4; W32(esp,0x4e040eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e040e: mov eax, dword ptr [0xbba208]
  eax=(uint32_t)(R32((uint32_t)(0xbba208u)));
  // 0x4e0413: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e0416: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e0418: jne 0x4e0458
  if ((fa!=fb)) goto L_004e0458;
  // 0x4e041a: mov eax, dword ptr [0xbba28c]
  eax=(uint32_t)(R32((uint32_t)(0xbba28cu)));
  // 0x4e041f: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e0421: je 0x4e042e
  if ((fa==fb)) goto L_004e042e;
  // 0x4e0423: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e0424: push 0x5a
  { uint32_t v=0x5au; esp-=4; W32(esp,v); }
  // 0x4e0426: call 0x46b270
  esp-=4; W32(esp,0x4e042bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e042b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e042e:;
  // 0x4e042e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e042f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e0430: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4e0435: push 0xbba1c8
  { uint32_t v=0xbba1c8u; esp-=4; W32(esp,v); }
  // 0x4e043a: push 0x3f666666
  { uint32_t v=0x3f666666u; esp-=4; W32(esp,v); }
  // 0x4e043f: push 0x5a
  { uint32_t v=0x5au; esp-=4; W32(esp,v); }
  // 0x4e0441: mov dword ptr [0xbba290], 0x3f666666
  W32((uint32_t)(0xbba290u),0x3f666666u);
  // 0x4e044b: call 0x46cdf0
  esp-=4; W32(esp,0x4e0450u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e0450: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e0453: mov dword ptr [0xbba28c], eax
  W32((uint32_t)(0xbba28cu),eax);
L_004e0458:;
  // 0x4e0458: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e0459: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e045a: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e045d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e0460(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e0460: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e0462: mov dword ptr [0xbba278], eax
  W32((uint32_t)(0xbba278u),eax);
  // 0x4e0467: mov dword ptr [0xbba27c], eax
  W32((uint32_t)(0xbba27cu),eax);
  // 0x4e046c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e0470(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e0470: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e0473: mov dword ptr [0xbba278], eax
  W32((uint32_t)(0xbba278u),eax);
  // 0x4e0478: mov dword ptr [0xbba27c], eax
  W32((uint32_t)(0xbba27cu),eax);
  // 0x4e047d: mov eax, dword ptr [0xbba208]
  eax=(uint32_t)(R32((uint32_t)(0xbba208u)));
  // 0x4e0482: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e0484: jne 0x4e04ae
  if ((fr!=0)) goto L_004e04ae;
  // 0x4e0486: mov eax, dword ptr [0xbba28c]
  eax=(uint32_t)(R32((uint32_t)(0xbba28cu)));
  // 0x4e048b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e048d: je 0x4e04ae
  if ((fr==0)) goto L_004e04ae;
  // 0x4e048f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e0490: push 0x5a
  { uint32_t v=0x5au; esp-=4; W32(esp,v); }
  // 0x4e0492: call 0x46b270
  esp-=4; W32(esp,0x4e0497u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e0497: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e049a: mov dword ptr [0xbba28c], 0
  W32((uint32_t)(0xbba28cu),0x0u);
  // 0x4e04a4: mov dword ptr [0xbba290], 0
  W32((uint32_t)(0xbba290u),0x0u);
L_004e04ae:;
  // 0x4e04ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e04b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e04b0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e04b3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e04b4: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e04b6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e04b8: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
  // 0x4e04bd: lea edi, [esp + 8]
  edi=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4e04c1: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4e04c5: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4e04c7: cmp dword ptr [0xbba280], edx
  { uint32_t a=R32((uint32_t)(0xbba280u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e04cd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e04ce: jne 0x4e0512
  if ((fa!=fb)) goto L_004e0512;
  // 0x4e04d0: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4e04d4: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4e04d8: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4e04dc: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x4e04e0: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x4e04e4: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x4e04e8: lea edx, [esp]
  edx=(uint32_t)((uint32_t)(esp));
  // 0x4e04ec: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e04ed: mov dword ptr [0xbba280], 1
  W32((uint32_t)(0xbba280u),0x1u);
  // 0x4e04f7: mov dword ptr [0xbba268], eax
  W32((uint32_t)(0xbba268u),eax);
  // 0x4e04fc: mov dword ptr [0xbba26c], ecx
  W32((uint32_t)(0xbba26cu),ecx);
  // 0x4e0502: mov dword ptr [esp + 8], 0x3c
  W32((uint32_t)(esp+0x8u),0x3cu);
  // 0x4e050a: call 0x4e9960
  esp-=4; W32(esp,0x4e050fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e050f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e0512:;
  // 0x4e0512: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e0515: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e0520(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e0520: mov dword ptr [0xbba280], 0
  W32((uint32_t)(0xbba280u),0x0u);
  // 0x4e052a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e0580(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e0580: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e0583: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x4e0587: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e0588: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e0589: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e058a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e058b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e058c: call 0x5f65b0
  esp-=4; W32(esp,0x4e0591u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e0591: mov ecx, dword ptr [esp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4e0595: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e0597: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e0598: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4e059c: push 0xbba078
  { uint32_t v=0xbba078u; esp-=4; W32(esp,v); }
  // 0x4e05a1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e05a2: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4e05a4: mov esi, 0x8000
  esi=(uint32_t)(0x8000u);
  // 0x4e05a9: mov ebx, 0xd4000000
  ebx=(uint32_t)(0xd4000000u);
  // 0x4e05ae: mov ebp, 0x24124120
  ebp=(uint32_t)(0x24124120u);
  // 0x4e05b3: call 0x678450
  esp-=4; W32(esp,0x4e05b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e05b8: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x4e05bf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e05c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e05c2: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x4e05c6: push 0xbba078
  { uint32_t v=0xbba078u; esp-=4; W32(esp,v); }
  // 0x4e05cb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e05cc: call 0x678450
  esp-=4; W32(esp,0x4e05d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e05d1: mov edx, dword ptr [esp + 0x98]
  edx=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x4e05d8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e05da: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e05db: lea eax, [esp + 0x64]
  eax=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x4e05df: push 0xbba078
  { uint32_t v=0xbba078u; esp-=4; W32(esp,v); }
  // 0x4e05e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e05e5: call 0x678450
  esp-=4; W32(esp,0x4e05eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e05ea: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4e05f1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e05f3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e05f4: lea edx, [esp + 0x94]
  edx=(uint32_t)((uint32_t)(esp+0x94u));
  // 0x4e05fb: push 0xbba078
  { uint32_t v=0xbba078u; esp-=4; W32(esp,v); }
  // 0x4e0600: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e0601: call 0x678450
  esp-=4; W32(esp,0x4e0606u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e0606: fild dword ptr [esp + 0x78]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x78u)));
  // 0x4e060a: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e060d: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e0613: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4e0617: fild dword ptr [esp + 0x54]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x54u)));
  // 0x4e061b: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e0621: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4e0625: fild dword ptr [esp + 0x44]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x44u)));
  // 0x4e0629: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e062f: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4e0633: fild dword ptr [esp + 0x64]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x64u)));
  // 0x4e0637: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e063d: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4e0641: fld dword ptr [0xbba200]
  y1=((double)rt_f32(R32((uint32_t)(0xbba200u))));
  // 0x4e0647: call 0x662c40
  esp-=4; W32(esp,0x4e064cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e064c: cmp dword ptr [esp + 0x34], eax
  { uint32_t a=R32((uint32_t)(esp+0x34u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e0650: jl 0x4e09d7
  if (((int32_t)fa<(int32_t)fb)) goto L_004e09d7;
  // 0x4e0656: cmp dword ptr [esp + 0x44], eax
  { uint32_t a=R32((uint32_t)(esp+0x44u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e065a: jl 0x4e09d7
  if (((int32_t)fa<(int32_t)fb)) goto L_004e09d7;
  // 0x4e0660: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4e0664: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e0666: jle 0x4e09d7
  if (((fr==0||((fr>>31)&1u)))) goto L_004e09d7;
  // 0x4e066c: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4e0670: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e0672: jle 0x4e09d7
  if (((fr==0||((fr>>31)&1u)))) goto L_004e09d7;
  // 0x4e0678: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4e067c: cmp eax, 0x6000
  { uint32_t a=eax, b=0x6000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e0681: jle 0x4e09d7
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e09d7;
  // 0x4e0687: cmp eax, 0xa000
  { uint32_t a=eax, b=0xa000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e068c: jge 0x4e09d7
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e09d7;
  // 0x4e0692: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4e0696: cmp eax, 0x6000
  { uint32_t a=eax, b=0x6000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e069b: jle 0x4e09d7
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e09d7;
  // 0x4e06a1: cmp eax, 0xa000
  { uint32_t a=eax, b=0xa000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e06a6: jge 0x4e09d7
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e09d7;
  // 0x4e06ac: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4e06b0: cmp eax, 0x6000
  { uint32_t a=eax, b=0x6000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e06b5: jle 0x4e09d7
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e09d7;
  // 0x4e06bb: cmp eax, 0xa000
  { uint32_t a=eax, b=0xa000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e06c0: jge 0x4e09d7
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e09d7;
  // 0x4e06c6: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4e06ca: cmp eax, 0x6000
  { uint32_t a=eax, b=0x6000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e06cf: jle 0x4e09d7
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e09d7;
  // 0x4e06d5: cmp eax, 0xa000
  { uint32_t a=eax, b=0xa000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e06da: jge 0x4e09d7
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e09d7;
  // 0x4e06e0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e06e3: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x4e06e5: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x4e06e7: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x4e06ea: mov dword ptr [ecx + 8], ebp
  W32((uint32_t)(ecx+0x8u),ebp);
  // 0x4e06ed: mov eax, 0x41241
  eax=(uint32_t)(0x41241u);
  // 0x4e06f2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e06f3: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4e06f6: call 0x678900
  esp-=4; W32(esp,0x4e06fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e06fb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e06fd: push 0x55
  { uint32_t v=0x55u; esp-=4; W32(esp,v); }
  // 0x4e06ff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e0700: call 0x678a20
  esp-=4; W32(esp,0x4e0705u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e0705: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4e0709: mov ebx, dword ptr [esp + 0x9c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4e0710: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1*v; }
  // 0x4e0712: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e0714: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e0716: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4e071a: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4e071e: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4e0722: fmul dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1*v; }
  // 0x4e0725: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e0727: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4e072b: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4e072f: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e0731: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e0732: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e0733: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e0734: call 0x678a20
  esp-=4; W32(esp,0x4e0739u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e0739: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4e073d: mov esi, dword ptr [esp + 0xb0]
  esi=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x4e0744: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e0746: shld eax, edx, 8
  { uint32_t n=(0x8u)&31u, d=eax, s=edx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e074a: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4e074c: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4e074f: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e0752: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e0754: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0755: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0757: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4e075a: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e075c: shld ebp, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebp, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4e0760: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e0763: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0764: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0766: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4e0769: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e076b: shld ebp, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebp, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4e076f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0770: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e0773: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0775: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4e0777: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e0779: shld ebp, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebp, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4e077d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e077e: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e0781: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e0783: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0785: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e0786: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e0787: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e0788: call 0x678a20
  esp-=4; W32(esp,0x4e078du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e078d: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4e0791: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0792: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e0796: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e0799: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e079b: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4e079f: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x4e07a1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e07a2: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e07a4: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4e07a8: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e07aa: shld ebp, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebp, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4e07ae: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e07af: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e07b2: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e07b4: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e07b6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e07b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e07b8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e07b9: call 0x678a20
  esp-=4; W32(esp,0x4e07beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e07be: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4e07c2: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1*v; }
  // 0x4e07c5: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e07c8: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e07ca: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4e07ce: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4e07d2: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e07d6: fmul dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=y1*v; }
  // 0x4e07d9: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e07db: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e07dd: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4e07e1: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4e07e5: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e07e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e07e8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e07e9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e07ea: call 0x678a20
  esp-=4; W32(esp,0x4e07efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e07ef: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4e07f3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e07f5: shld eax, edx, 8
  { uint32_t n=(0x8u)&31u, d=eax, s=edx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e07f9: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e07fb: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4e07fe: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e0801: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e0803: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0804: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0806: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4e0809: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e080b: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e080f: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e0812: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0813: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0815: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4e0818: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e081a: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e081e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e081f: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e0822: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0824: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4e0826: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e0828: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e082c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e082d: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e0830: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e0832: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0834: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e0835: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e0836: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e0837: call 0x678a20
  esp-=4; W32(esp,0x4e083cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e083c: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4e0840: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0841: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e0845: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e0848: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e084a: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4e084e: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e0850: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0851: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0853: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4e0857: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e0859: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e085d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e085e: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e0861: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e0863: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0865: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e0866: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e0867: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e0868: call 0x678a20
  esp-=4; W32(esp,0x4e086du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e086d: mov ebx, dword ptr [esp + 0xa4]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x4e0874: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4e0878: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e087a: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1*v; }
  // 0x4e087c: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4e0880: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4e0884: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4e0888: fmul dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1*v; }
  // 0x4e088b: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4e088f: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4e0893: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e0895: or eax, ebp
  { uint32_t r=eax|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e0897: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e0898: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e089a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e089b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e089c: call 0x678a20
  esp-=4; W32(esp,0x4e08a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e08a1: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4e08a5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e08a7: shld eax, edx, 8
  { uint32_t n=(0x8u)&31u, d=eax, s=edx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e08ab: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4e08ad: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4e08b0: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e08b3: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e08b5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e08b6: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e08b8: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4e08bb: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e08bd: shld ebp, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebp, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4e08c1: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e08c4: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e08c5: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e08c7: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4e08ca: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e08cc: shld ebp, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebp, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4e08d0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e08d1: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e08d4: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e08d6: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4e08d8: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e08da: shld ebp, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebp, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4e08de: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e08df: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e08e2: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e08e4: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e08e6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e08e7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e08e8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e08e9: call 0x678a20
  esp-=4; W32(esp,0x4e08eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e08ee: mov eax, dword ptr [esp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x4e08f2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e08f3: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e08f7: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e08fa: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e08fc: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x4e0900: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x4e0902: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0903: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0905: mov eax, dword ptr [esp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4e0909: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e090b: shld ebp, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebp, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4e090f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0910: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e0913: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e0915: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0917: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e0918: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e0919: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e091a: call 0x678a20
  esp-=4; W32(esp,0x4e091fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e091f: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e0922: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4e0926: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e0928: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1*v; }
  // 0x4e092b: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4e092f: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4e0933: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e0937: fmul dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=y1*v; }
  // 0x4e093a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e093c: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e093e: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4e0942: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4e0946: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e0948: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e0949: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e094a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e094b: call 0x678a20
  esp-=4; W32(esp,0x4e0950u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e0950: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4e0954: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e0956: shld eax, edx, 8
  { uint32_t n=(0x8u)&31u, d=eax, s=edx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e095a: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e095d: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e095f: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e0961: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4e0964: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0965: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0967: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4e096a: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e096c: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e0970: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e0973: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0974: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0976: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4e0979: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e097b: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e097f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0980: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e0983: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0985: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4e0987: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e0989: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e098d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e098e: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e0991: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e0993: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0995: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e0996: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e0997: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e0998: call 0x678a20
  esp-=4; W32(esp,0x4e099du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e099d: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x4e09a1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e09a2: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e09a6: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e09a9: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e09ab: mov eax, dword ptr [esp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4e09af: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x4e09b1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e09b2: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e09b4: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4e09b8: or esi, edx
  { uint32_t r=esi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e09ba: shld esi, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=esi, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4e09be: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e09bf: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e09c2: or esi, edx
  { uint32_t r=esi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e09c4: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e09c6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e09c7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e09c8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e09c9: call 0x678a20
  esp-=4; W32(esp,0x4e09ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e09ce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e09cf: call 0x678930
  esp-=4; W32(esp,0x4e09d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e09d4: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e09d7:;
  // 0x4e09d7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e09d8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e09d9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e09da: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e09db: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e09de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e0800(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e0800: or byte ptr [ebx - 0x37f46636], cl
  { uint32_t r=R8((uint32_t)(ebx+0xc80b99cau))|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+0xc80b99cau),r); }
  // 0x4e0806: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4e0809: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e080b: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e080f: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e0812: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0813: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0815: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4e0818: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e081a: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e081e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e081f: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e0822: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0824: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4e0826: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e0828: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e082c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e082d: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e0830: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e0832: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0834: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e0835: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e0836: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e0837: call 0x678a20
  esp-=4; W32(esp,0x4e083cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e083c: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4e0840: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0841: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e0845: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e0848: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e084a: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4e084e: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e0850: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0851: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0853: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4e0857: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e0859: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e085d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e085e: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e0861: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e0863: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0865: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e0866: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e0867: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e0868: call 0x678a20
  esp-=4; W32(esp,0x4e086du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e086d: mov ebx, dword ptr [esp + 0xa4]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x4e0874: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4e0878: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e087a: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1*v; }
  // 0x4e087c: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4e0880: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4e0884: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4e0888: fmul dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1*v; }
  // 0x4e088b: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4e088f: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4e0893: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e0895: or eax, ebp
  { uint32_t r=eax|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e0897: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e0898: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e089a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e089b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e089c: call 0x678a20
  esp-=4; W32(esp,0x4e08a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e08a1: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4e08a5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e08a7: shld eax, edx, 8
  { uint32_t n=(0x8u)&31u, d=eax, s=edx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e08ab: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4e08ad: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4e08b0: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e08b3: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e08b5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e08b6: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e08b8: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4e08bb: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e08bd: shld ebp, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebp, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4e08c1: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e08c4: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e08c5: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e08c7: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4e08ca: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e08cc: shld ebp, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebp, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4e08d0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e08d1: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e08d4: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e08d6: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4e08d8: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e08da: shld ebp, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebp, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4e08de: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e08df: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e08e2: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e08e4: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e08e6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e08e7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e08e8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e08e9: call 0x678a20
  esp-=4; W32(esp,0x4e08eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e08ee: mov eax, dword ptr [esp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x4e08f2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e08f3: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e08f7: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e08fa: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e08fc: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x4e0900: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x4e0902: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0903: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0905: mov eax, dword ptr [esp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4e0909: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e090b: shld ebp, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebp, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4e090f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0910: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e0913: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e0915: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0917: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e0918: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e0919: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e091a: call 0x678a20
  esp-=4; W32(esp,0x4e091fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e091f: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e0922: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4e0926: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e0928: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1*v; }
  // 0x4e092b: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4e092f: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4e0933: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e0937: fmul dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=y1*v; }
  // 0x4e093a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e093c: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e093e: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4e0942: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4e0946: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e0948: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e0949: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e094a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e094b: call 0x678a20
  esp-=4; W32(esp,0x4e0950u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e0950: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4e0954: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e0956: shld eax, edx, 8
  { uint32_t n=(0x8u)&31u, d=eax, s=edx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e095a: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e095d: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e095f: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e0961: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4e0964: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0965: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0967: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4e096a: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e096c: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e0970: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e0973: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0974: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0976: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4e0979: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e097b: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e097f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e0980: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e0983: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0985: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4e0987: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e0989: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e098d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e098e: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e0991: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e0993: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e0995: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e0996: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e0997: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e0998: call 0x678a20
  esp-=4; W32(esp,0x4e099du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e099d: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x4e09a1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e09a2: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e09a6: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e09a9: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e09ab: mov eax, dword ptr [esp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4e09af: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x4e09b1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e09b2: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e09b4: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4e09b8: or esi, edx
  { uint32_t r=esi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e09ba: shld esi, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=esi, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4e09be: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e09bf: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e09c2: or esi, edx
  { uint32_t r=esi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e09c4: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e09c6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e09c7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e09c8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e09c9: call 0x678a20
  esp-=4; W32(esp,0x4e09ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e09ce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e09cf: call 0x678930
  esp-=4; W32(esp,0x4e09d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e09d4: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e09d7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e09d8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e09d9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e09da: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e09db: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e09de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e09e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e09e0: mov dword ptr [0xbba074], 0
  W32((uint32_t)(0xbba074u),0x0u);
  // 0x4e09ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e0a00(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e0a00: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e0a03: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4e0a06: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1*v; }
  // 0x4e0a09: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4e0a0c: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x4e0a0f: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4e0a11: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4e0a15: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4e0a18: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1*v; }
  // 0x4e0a1a: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4e0a1d: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x4e0a1f: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4e0a21: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4e0a25: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4e0a27: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1*v; }
  // 0x4e0a2a: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4e0a2c: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4e0a2e: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x4e0a31: mov ecx, dword ptr [esp]
  ecx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x4e0a35: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4e0a37: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4e0a3b: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4e0a3d: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4e0a40: mov dword ptr [edx + 0xc], 0
  W32((uint32_t)(edx+0xcu),0x0u);
  // 0x4e0a47: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4e0a4b: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4e0a4f: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4e0a52: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e0a55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e0b40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e0b40: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4e0b42: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x4e0b44: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4e0b48: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x4e0b4a: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x4e0b4c: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4e0b4f: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1-v; }
  // 0x4e0b52: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4e0b56: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x4e0b59: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4e0b5c: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4e0b5f: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1-v; }
  // 0x4e0b62: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4e0b66: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x4e0b69: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4e0b6c: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x4e0b6f: fsub dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1-v; }
  // 0x4e0b72: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4e0b76: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x4e0b79: fstp dword ptr [edx + 0xc]
  W32((uint32_t)(edx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4e0b7c: fld dword ptr [ecx + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x10u))));
  // 0x4e0b7f: fsub dword ptr [eax + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x10u))); y1=y1-v; }
  // 0x4e0b82: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4e0b86: fadd dword ptr [eax + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x10u))); y1=y1+v; }
  // 0x4e0b89: fstp dword ptr [edx + 0x10]
  W32((uint32_t)(edx+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4e0b8c: fld dword ptr [ecx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x14u))));
  // 0x4e0b8f: fsub dword ptr [eax + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x14u))); y1=y1-v; }
  // 0x4e0b92: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4e0b96: fadd dword ptr [eax + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x14u))); y1=y1+v; }
  // 0x4e0b99: fstp dword ptr [edx + 0x14]
  W32((uint32_t)(edx+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4e0b9c: fld dword ptr [ecx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x18u))));
  // 0x4e0b9f: fsub dword ptr [eax + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x18u))); y1=y1-v; }
  // 0x4e0ba2: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4e0ba6: fadd dword ptr [eax + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x18u))); y1=y1+v; }
  // 0x4e0ba9: fstp dword ptr [edx + 0x18]
  W32((uint32_t)(edx+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4e0bac: fld dword ptr [ecx + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x1cu))));
  // 0x4e0baf: fsub dword ptr [eax + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x1cu))); y1=y1-v; }
  // 0x4e0bb2: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4e0bb6: fadd dword ptr [eax + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x1cu))); y1=y1+v; }
  // 0x4e0bb9: fstp dword ptr [edx + 0x1c]
  W32((uint32_t)(edx+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4e0bbc: fld dword ptr [ecx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x20u))));
  // 0x4e0bbf: fsub dword ptr [eax + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x20u))); y1=y1-v; }
  // 0x4e0bc2: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4e0bc6: fadd dword ptr [eax + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x20u))); y1=y1+v; }
  // 0x4e0bc9: fstp dword ptr [edx + 0x20]
  W32((uint32_t)(edx+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4e0bcc: fld dword ptr [ecx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x24u))));
  // 0x4e0bcf: fsub dword ptr [eax + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x24u))); y1=y1-v; }
  // 0x4e0bd2: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4e0bd6: fadd dword ptr [eax + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x24u))); y1=y1+v; }
  // 0x4e0bd9: fstp dword ptr [edx + 0x24]
  W32((uint32_t)(edx+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4e0bdc: fld dword ptr [ecx + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x28u))));
  // 0x4e0bdf: fsub dword ptr [eax + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x28u))); y1=y1-v; }
  // 0x4e0be2: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4e0be6: fadd dword ptr [eax + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x28u))); y1=y1+v; }
  // 0x4e0be9: fstp dword ptr [edx + 0x28]
  W32((uint32_t)(edx+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4e0bec: fld dword ptr [ecx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x2cu))));
  // 0x4e0bef: fsub dword ptr [eax + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x2cu))); y1=y1-v; }
  // 0x4e0bf2: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4e0bf6: fadd dword ptr [eax + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x2cu))); y1=y1+v; }
  // 0x4e0bf9: fstp dword ptr [edx + 0x2c]
  W32((uint32_t)(edx+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4e0bfc: fld dword ptr [ecx + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x30u))));
  // 0x4e0bff: fsub dword ptr [eax + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x30u))); y1=y1-v; }
  // 0x4e0c02: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4e0c06: fadd dword ptr [eax + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x30u))); y1=y1+v; }
  // 0x4e0c09: fstp dword ptr [edx + 0x30]
  W32((uint32_t)(edx+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4e0c0c: fld dword ptr [ecx + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x34u))));
  // 0x4e0c0f: fsub dword ptr [eax + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x34u))); y1=y1-v; }
  // 0x4e0c12: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4e0c16: fadd dword ptr [eax + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x34u))); y1=y1+v; }
  // 0x4e0c19: fstp dword ptr [edx + 0x34]
  W32((uint32_t)(edx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4e0c1c: fld dword ptr [ecx + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x38u))));
  // 0x4e0c1f: fsub dword ptr [eax + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x38u))); y1=y1-v; }
  // 0x4e0c22: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4e0c26: fadd dword ptr [eax + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x38u))); y1=y1+v; }
  // 0x4e0c29: fstp dword ptr [edx + 0x38]
  W32((uint32_t)(edx+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4e0c2c: fld dword ptr [ecx + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x3cu))));
  // 0x4e0c2f: fsub dword ptr [eax + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x3cu))); y1=y1-v; }
  // 0x4e0c32: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4e0c36: fadd dword ptr [eax + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x3cu))); y1=y1+v; }
  // 0x4e0c39: fstp dword ptr [edx + 0x3c]
  W32((uint32_t)(edx+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4e0c3c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e0c40(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e0c40: sub esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e0c43: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e0c44: call 0x60d8e0
  esp-=4; W32(esp,0x4e0c49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e0c49: fstp dword ptr [0xbba1f8]
  W32((uint32_t)(0xbba1f8u), rt_u32f((float)y1)); (void)0;
  // 0x4e0c4f: push 0xbba1e8
  { uint32_t v=0xbba1e8u; esp-=4; W32(esp,v); }
  // 0x4e0c54: push 0xbba1d8
  { uint32_t v=0xbba1d8u; esp-=4; W32(esp,v); }
  // 0x4e0c59: push 0xbba188
  { uint32_t v=0xbba188u; esp-=4; W32(esp,v); }
  // 0x4e0c5e: push 0xbba148
  { uint32_t v=0xbba148u; esp-=4; W32(esp,v); }
  // 0x4e0c63: call 0x4c73a0
  esp-=4; W32(esp,0x4e0c68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c73a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e0c68: fld dword ptr [0xbba178]
  y1=((double)rt_f32(R32((uint32_t)(0xbba178u))));
  // 0x4e0c6e: fsub dword ptr [0xbba1b8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1b8u))); y1=y1-v; }
  // 0x4e0c74: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e0c77: push 0xbba148
  { uint32_t v=0xbba148u; esp-=4; W32(esp,v); }
  // 0x4e0c7c: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4e0c80: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4e0c86: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e0c87: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4e0c8b: fadd dword ptr [0xbba1b8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1b8u))); y1=y1+v; }
  // 0x4e0c91: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e0c92: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x4e0c9a: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x4e0ca2: fstp dword ptr [0xbba1c8]
  W32((uint32_t)(0xbba1c8u), rt_u32f((float)y1)); (void)0;
  // 0x4e0ca8: mov dword ptr [esp + 0x18], 0x41200000
  W32((uint32_t)(esp+0x18u),0x41200000u);
  // 0x4e0cb0: fld dword ptr [0xbba17c]
  y1=((double)rt_f32(R32((uint32_t)(0xbba17cu))));
  // 0x4e0cb6: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x4e0cbe: fsub dword ptr [0xbba1bc]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1bcu))); y1=y1-v; }
  // 0x4e0cc4: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4e0cca: fadd dword ptr [0xbba1bc]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1bcu))); y1=y1+v; }
  // 0x4e0cd0: fstp dword ptr [0xbba1cc]
  W32((uint32_t)(0xbba1ccu), rt_u32f((float)y1)); (void)0;
  // 0x4e0cd6: fld dword ptr [0xbba180]
  y1=((double)rt_f32(R32((uint32_t)(0xbba180u))));
  // 0x4e0cdc: fsub dword ptr [0xbba1c0]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1c0u))); y1=y1-v; }
  // 0x4e0ce2: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4e0ce8: fadd dword ptr [0xbba1c0]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1c0u))); y1=y1+v; }
  // 0x4e0cee: fstp dword ptr [0xbba1d0]
  W32((uint32_t)(0xbba1d0u), rt_u32f((float)y1)); (void)0;
  // 0x4e0cf4: fld dword ptr [0xbba184]
  y1=((double)rt_f32(R32((uint32_t)(0xbba184u))));
  // 0x4e0cfa: fsub dword ptr [0xbba1c4]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1c4u))); y1=y1-v; }
  // 0x4e0d00: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4e0d06: fadd dword ptr [0xbba1c4]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1c4u))); y1=y1+v; }
  // 0x4e0d0c: fstp dword ptr [0xbba1d4]
  W32((uint32_t)(0xbba1d4u), rt_u32f((float)y1)); (void)0;
  // 0x4e0d12: call 0x62ade0
  esp-=4; W32(esp,0x4e0d17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e0d17: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4e0d1b: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4e0d1f: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4e0d23: mov dword ptr [0xbba17c], eax
  W32((uint32_t)(0xbba17cu),eax);
  // 0x4e0d28: push 0xbba188
  { uint32_t v=0xbba188u; esp-=4; W32(esp,v); }
  // 0x4e0d2d: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4e0d31: mov dword ptr [0xbba180], ecx
  W32((uint32_t)(0xbba180u),ecx);
  // 0x4e0d37: mov dword ptr [0xbba178], edx
  W32((uint32_t)(0xbba178u),edx);
  // 0x4e0d3d: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4e0d41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e0d42: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4e0d46: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e0d47: mov dword ptr [0xbba184], edx
  W32((uint32_t)(0xbba184u),edx);
  // 0x4e0d4d: call 0x62ade0
  esp-=4; W32(esp,0x4e0d52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e0d52: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4e0d56: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4e0d5a: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4e0d5e: mov dword ptr [0xbba1b8], edx
  W32((uint32_t)(0xbba1b8u),edx);
  // 0x4e0d64: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4e0d68: push 0xbba078
  { uint32_t v=0xbba078u; esp-=4; W32(esp,v); }
  // 0x4e0d6d: mov dword ptr [0xbba1bc], eax
  W32((uint32_t)(0xbba1bcu),eax);
  // 0x4e0d72: mov dword ptr [0xbba1c0], ecx
  W32((uint32_t)(0xbba1c0u),ecx);
  // 0x4e0d78: mov dword ptr [0xbba1c4], edx
  W32((uint32_t)(0xbba1c4u),edx);
  // 0x4e0d7e: call 0x43add0
  esp-=4; W32(esp,0x4e0d83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e0d83: push 0xbba0b8
  { uint32_t v=0xbba0b8u; esp-=4; W32(esp,v); }
  // 0x4e0d88: call 0x43ad50
  esp-=4; W32(esp,0x4e0d8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e0d8d: push 0xbba0f8
  { uint32_t v=0xbba0f8u; esp-=4; W32(esp,v); }
  // 0x4e0d92: call 0x43ad90
  esp-=4; W32(esp,0x4e0d97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e0d97: mov eax, 0xbba0b8
  eax=(uint32_t)(0xbba0b8u);
  // 0x4e0d9c: lea ebx, [esp + 0x40]
  ebx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4e0da0: call 0x4dfaf0
  esp-=4; W32(esp,0x4e0da5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dfaf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e0da5: push 0xbba138
  { uint32_t v=0xbba138u; esp-=4; W32(esp,v); }
  // 0x4e0daa: call 0x43a720
  esp-=4; W32(esp,0x4e0dafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e0daf: mov eax, dword ptr [0xbba224]
  eax=(uint32_t)(R32((uint32_t)(0xbba224u)));
  // 0x4e0db4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e0db7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e0db9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e0dba: jne 0x4e0dc6
  if ((fr!=0)) goto L_004e0dc6;
  // 0x4e0dbc: mov dword ptr [0xbba270], 0
  W32((uint32_t)(0xbba270u),0x0u);
L_004e0dc6:;
  // 0x4e0dc6: mov dword ptr [0xbba224], 0
  W32((uint32_t)(0xbba224u),0x0u);
  // 0x4e0dd0: call 0x43ab20
  esp-=4; W32(esp,0x4e0dd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e0dd5: fstp dword ptr [0xbba200]
  W32((uint32_t)(0xbba200u), rt_u32f((float)y1)); (void)0;
  // 0x4e0ddb: call 0x43ab00
  esp-=4; W32(esp,0x4e0de0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e0de0: fld dword ptr [0xbba200]
  y2=((double)rt_f32(R32((uint32_t)(0xbba200u))));
  // 0x4e0de6: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x4e0de8: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4e0dea: fsub dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); y2=y2-v; }
  // 0x4e0df0: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x4e0df2: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1*v; }
  // 0x4e0df8: fstp dword ptr [0xbba204]
  W32((uint32_t)(0xbba204u), rt_u32f((float)y1)); (void)0;
  // 0x4e0dfe: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e0e01: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e0e10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e0e10: mov eax, dword ptr [0xbba074]
  eax=(uint32_t)(R32((uint32_t)(0xbba074u)));
  // 0x4e0e15: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e0e17: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e0e18: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e0e19: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e0e1a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e0e1b: jne 0x4e0e80
  if ((fr!=0)) goto L_004e0e80;
  // 0x4e0e1d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e0e1f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e0e20: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4e0e22: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e0e24: mov ebx, 0x10000000
  ebx=(uint32_t)(0x10000000u);
  // 0x4e0e29: mov ebp, 0xee
  ebp=(uint32_t)(0xeeu);
  // 0x4e0e2e: call 0x5f65d0
  esp-=4; W32(esp,0x4e0e33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e0e33: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e0e34: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x4e0e36: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x4e0e38: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x4e0e3b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4e0e3d: mov dword ptr [ecx + 8], ebp
  W32((uint32_t)(ecx+0x8u),ebp);
  // 0x4e0e40: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e0e42: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e0e43: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4e0e46: call 0x678900
  esp-=4; W32(esp,0x4e0e4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e0e4b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e0e4c: push 0x48
  { uint32_t v=0x48u; esp-=4; W32(esp,v); }
  // 0x4e0e4e: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x4e0e50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e0e51: call 0x6788d0
  esp-=4; W32(esp,0x4e0e56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e0e56: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e0e57: push 0x70003
  { uint32_t v=0x70003u; esp-=4; W32(esp,v); }
  // 0x4e0e5c: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x4e0e5e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e0e5f: call 0x6788d0
  esp-=4; W32(esp,0x4e0e64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e0e64: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e0e65: call 0x678930
  esp-=4; W32(esp,0x4e0e6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e0e6a: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e0e6d: mov dword ptr [0xbba074], 1
  W32((uint32_t)(0xbba074u),0x1u);
  // 0x4e0e77: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e0e78: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e0e79: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e0e7a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e0e7b: jmp 0x4e0c40
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e0c40(c); return;
L_004e0e80:;
  // 0x4e0e80: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e0e81: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e0e82: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e0e83: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e0e84: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e0e90(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e0e90: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4e0e94: fld dword ptr [eax + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x20u))));
  // 0x4e0e97: sub esp, 0x74
  { uint32_t a=esp, b=0x74u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e0e9a: fmul dword ptr [0x69093c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69093cu))); y1=y1*v; }
  // 0x4e0ea0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e0ea1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e0ea2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e0ea3: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4e0ea9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e0eaa: fld dword ptr [0x69093c]
  y2=((double)rt_f32(R32((uint32_t)(0x69093cu))));
  // 0x4e0eb0: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4e0eb2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4e0eb4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e0eb7: je 0x4e0ec1
  if ((fr==0)) goto L_004e0ec1;
  // 0x4e0eb9: fstp st(0)
  y1=y1; (void)0;
  // 0x4e0ebb: fld dword ptr [0x69093c]
  y1=((double)rt_f32(R32((uint32_t)(0x69093cu))));
L_004e0ec1:;
  // 0x4e0ec1: call 0x662c40
  esp-=4; W32(esp,0x4e0ec6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e0ec6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e0ec8: jle 0x4e1041
  if (((fr==0||((fr>>31)&1u)))) goto L_004e1041;
  // 0x4e0ece: mov esi, dword ptr [esp + 0x88]
  esi=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4e0ed5: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4e0ed8: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4e0eda: mov ebx, 0x420c0000
  ebx=(uint32_t)(0x420c0000u);
  // 0x4e0edf: mov ebp, 0x3f800000
  ebp=(uint32_t)(0x3f800000u);
L_004e0ee4:;
  // 0x4e0ee4: movzx eax, byte ptr [esi + 0x11]
  eax=(uint32_t)(R8((uint32_t)(esi+0x11u)));
  // 0x4e0ee8: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e0eeb: je 0x4e0ef9
  if ((fa==fb)) goto L_004e0ef9;
  // 0x4e0eed: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e0eee: je 0x4e0fb6
  if (zf) goto L_004e0fb6;
  // 0x4e0ef4: jmp 0x4e1037
  goto L_004e1037;
L_004e0ef9:;
  // 0x4e0ef9: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x4e0f00: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x4e0f03: call 0x60bc10
  esp-=4; W32(esp,0x4e0f08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e0f08: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4e0f0e: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x4e0f14: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4e0f18: call 0x60bc10
  esp-=4; W32(esp,0x4e0f1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e0f1d: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4e0f23: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x4e0f29: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4e0f2d: call 0x60bc10
  esp-=4; W32(esp,0x4e0f32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e0f32: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4e0f38: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e0f3c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e0f3d: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x4e0f43: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4e0f47: call 0x60bb60
  esp-=4; W32(esp,0x4e0f4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e0f4c: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4e0f50: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4e0f54: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e0f55: call 0x60bb60
  esp-=4; W32(esp,0x4e0f5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e0f5a: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x4e0f5e: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4e0f62: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e0f63: call 0x60bb70
  esp-=4; W32(esp,0x4e0f68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e0f68: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4e0f6c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e0f6f: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4e0f73: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e0f74: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4e0f78: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e0f79: call 0x62a5f0
  esp-=4; W32(esp,0x4e0f7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e0f7e: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4e0f82: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x4e0f88: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4e0f8c: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x4e0f8f: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x4e0f92: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4e0f96: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x4e0f9c: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x4e0f9f: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4e0fa3: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x4e0fa9: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4e0fab: mov al, byte ptr [esi + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11u)))&0xffu);
  // 0x4e0fae: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4e0fb0: mov dword ptr [esi + 4], ebp
  W32((uint32_t)(esi+0x4u),ebp);
  // 0x4e0fb3: mov byte ptr [esi + 0x11], al
  W8((uint32_t)(esi+0x11u),(eax&0xffu));
L_004e0fb6:;
  // 0x4e0fb6: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4e0fb9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e0fba: fmul dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1*v; }
  // 0x4e0fc0: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4e0fc3: call 0x60bb70
  esp-=4; W32(esp,0x4e0fc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e0fc8: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4e0fca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e0fcd: fmul dword ptr [esi - 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))); y2=y2*v; }
  // 0x4e0fd0: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x4e0fd3: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4e0fd5: fmul dword ptr [esi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))); y2=y2*v; }
  // 0x4e0fd8: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x4e0fdb: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x4e0fdd: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4e0fdf: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4e0fe2: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x4e0fe5: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e0feb: fmul dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); y1=y1*v; }
  // 0x4e0ff1: fsubr dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=v-y1; }
  // 0x4e0ff4: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4e0ff7: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4e0ffa: fmul dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); y1=y1*v; }
  // 0x4e1000: call 0x662c40
  esp-=4; W32(esp,0x4e1005u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1005: mov byte ptr [esi + 0x10], al
  W8((uint32_t)(esi+0x10u),(eax&0xffu));
  // 0x4e1008: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e100e: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4e1011: fst dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1));
  // 0x4e1014: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e101a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e101c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e101f: jne 0x4e1037
  if ((fr!=0)) goto L_004e1037;
  // 0x4e1021: mov edx, dword ptr [esp + 0x8c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x4e1028: cmp dword ptr [edx + 0x2c], 2
  { uint32_t a=R32((uint32_t)(edx+0x2cu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e102c: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4e102f: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4e1031: and eax, 2
  { uint32_t r=eax&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e1034: mov byte ptr [esi + 0x11], al
  W8((uint32_t)(esi+0x11u),(eax&0xffu));
L_004e1037:;
  // 0x4e1037: add esi, 0x1c
  { uint32_t a=esi, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4e103a: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e103b: jne 0x4e0ee4
  if (!zf) goto L_004e0ee4;
L_004e1041:;
  // 0x4e1041: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e1043: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x4e104b: call 0x5f65b0
  esp-=4; W32(esp,0x4e1050u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1050: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4e1052: mov eax, dword ptr [0xbba208]
  eax=(uint32_t)(R32((uint32_t)(0xbba208u)));
  // 0x4e1057: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e105a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e105c: je 0x4e1070
  if ((fr==0)) goto L_004e1070;
  // 0x4e105e: mov dword ptr [esp + 0x74], 0x3e800000
  W32((uint32_t)(esp+0x74u),0x3e800000u);
  // 0x4e1066: mov dword ptr [esp + 0x7c], 0x3e900000
  W32((uint32_t)(esp+0x7cu),0x3e900000u);
  // 0x4e106e: jmp 0x4e1080
  goto L_004e1080;
L_004e1070:;
  // 0x4e1070: mov dword ptr [esp + 0x74], 0x3e900000
  W32((uint32_t)(esp+0x74u),0x3e900000u);
  // 0x4e1078: mov dword ptr [esp + 0x7c], 0x3ea00000
  W32((uint32_t)(esp+0x7cu),0x3ea00000u);
L_004e1080:;
  // 0x4e1080: mov edi, dword ptr [esp + 0x88]
  edi=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4e1087: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4e108b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e108d: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4e1091: add edi, 0x14
  { uint32_t a=edi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_004e1094:;
  // 0x4e1094: cmp byte ptr [edi + 5], 1
  { uint32_t a=R8((uint32_t)(edi+0x5u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e1098: jne 0x4e131f
  if ((fa!=fb)) goto L_004e131f;
  // 0x4e109e: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e10a0: je 0x4e10b2
  if ((fr==0)) goto L_004e10b2;
  // 0x4e10a2: push 0xbba188
  { uint32_t v=0xbba188u; esp-=4; W32(esp,v); }
  // 0x4e10a7: lea ecx, [edi - 0x14]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffecu));
  // 0x4e10aa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e10ab: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4e10af: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e10b0: jmp 0x4e10c0
  goto L_004e10c0;
L_004e10b2:;
  // 0x4e10b2: push 0xbba148
  { uint32_t v=0xbba148u; esp-=4; W32(esp,v); }
  // 0x4e10b7: lea eax, [edi - 0x14]
  eax=(uint32_t)((uint32_t)(edi+0xffffffecu));
  // 0x4e10ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e10bb: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4e10bf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_004e10c0:;
  // 0x4e10c0: call 0x62ade0
  esp-=4; W32(esp,0x4e10c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e10c5: push 0xbba0b8
  { uint32_t v=0xbba0b8u; esp-=4; W32(esp,v); }
  // 0x4e10ca: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4e10ce: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e10cf: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4e10d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e10d4: call 0x62ade0
  esp-=4; W32(esp,0x4e10d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e10d9: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4e10dd: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4e10df: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4e10e3: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4e10e7: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4e10eb: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4e10ef: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x4e10f3: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4e10f7: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4e10fb: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4e10ff: mov dword ptr [esp + 0x48], ecx
  W32((uint32_t)(esp+0x48u),ecx);
  // 0x4e1103: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4e1105: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x4e1109: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e110b: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4e110f: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4e1113: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e1114: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4e1118: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x4e111c: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x4e111e: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x4e1122: lea edx, [esp + 0x5c]
  edx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x4e1126: push 0xbba0f8
  { uint32_t v=0xbba0f8u; esp-=4; W32(esp,v); }
  // 0x4e112b: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x4e112f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e1130: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4e1134: mov dword ptr [esp + 0x50], ebp
  W32((uint32_t)(esp+0x50u),ebp);
  // 0x4e1138: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x4e113a: mov dword ptr [esp + 0x60], ebp
  W32((uint32_t)(esp+0x60u),ebp);
  // 0x4e113e: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4e1142: call 0x678450
  esp-=4; W32(esp,0x4e1147u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1147: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e1149: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4e114d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e114e: lea ecx, [esp + 0x7c]
  ecx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x4e1152: push 0xbba0f8
  { uint32_t v=0xbba0f8u; esp-=4; W32(esp,v); }
  // 0x4e1157: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e1158: call 0x678450
  esp-=4; W32(esp,0x4e115du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e115d: mov ecx, dword ptr [esp + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x4e1164: mov eax, 0xa
  eax=(uint32_t)(0xau);
  // 0x4e1169: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e116c: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e116e: jle 0x4e131f
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e131f;
  // 0x4e1174: cmp dword ptr [esp + 0x70], eax
  { uint32_t a=R32((uint32_t)(esp+0x70u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e1178: jle 0x4e131f
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e131f;
  // 0x4e117e: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4e1182: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e1184: jle 0x4e131f
  if (((fr==0||((fr>>31)&1u)))) goto L_004e131f;
  // 0x4e118a: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4e118e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e1190: jle 0x4e131f
  if (((fr==0||((fr>>31)&1u)))) goto L_004e131f;
  // 0x4e1196: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4e119a: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e119f: jle 0x4e131f
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e131f;
  // 0x4e11a5: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e11aa: jge 0x4e131f
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e131f;
  // 0x4e11b0: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4e11b4: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e11b9: jle 0x4e131f
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e131f;
  // 0x4e11bf: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e11c4: jge 0x4e131f
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e131f;
  // 0x4e11ca: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4e11ce: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e11d3: jle 0x4e131f
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e131f;
  // 0x4e11d9: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e11de: jge 0x4e131f
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e131f;
  // 0x4e11e4: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4e11e8: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e11ed: jle 0x4e131f
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e131f;
  // 0x4e11f3: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e11f8: jge 0x4e131f
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e131f;
  // 0x4e11fe: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e1201: mov edx, esp
  edx=(uint32_t)(esp);
  // 0x4e1203: mov eax, 0x8000
  eax=(uint32_t)(0x8000u);
  // 0x4e1208: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4e120a: mov eax, 0x64000000
  eax=(uint32_t)(0x64000000u);
  // 0x4e120f: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4e1212: mov eax, 0x424210
  eax=(uint32_t)(0x424210u);
  // 0x4e1217: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4e121a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e121c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e121d: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x4e1220: call 0x678900
  esp-=4; W32(esp,0x4e1225u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1225: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e1227: push 0x56
  { uint32_t v=0x56u; esp-=4; W32(esp,v); }
  // 0x4e1229: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e122a: call 0x678a20
  esp-=4; W32(esp,0x4e122fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e122f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e1231: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4e1233: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e1237: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e123a: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4e123c: movzx eax, byte ptr [edi + 4]
  eax=(uint32_t)(R8((uint32_t)(edi+0x4u)));
  // 0x4e1240: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e1241: or ebp, eax
  { uint32_t r=ebp|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e1243: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e1245: shld ecx, ebp, 0x18
  { uint32_t n=(0x18u)&31u, d=ecx, s=ebp, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e1249: shl ebp, 0x18
  { uint32_t n=0x18u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4e124c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e124d: or ebp, 0x808080
  { uint32_t r=ebp|0x808080u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e1253: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e1254: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e1255: call 0x678a20
  esp-=4; W32(esp,0x4e125au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e125a: mov edx, dword ptr [esp + 0xa0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x4e1261: mov dword ptr [esp + 0x44], 0x3e000000
  W32((uint32_t)(esp+0x44u),0x3e000000u);
  // 0x4e1269: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4e126d: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e126f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e1271: or ecx, ebp
  { uint32_t r=ecx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e1273: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e1274: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e1276: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e1277: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e1278: mov dword ptr [esp + 0x4c], edx
  W32((uint32_t)(esp+0x4cu),edx);
  // 0x4e127c: call 0x678a20
  esp-=4; W32(esp,0x4e1281u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1281: mov eax, dword ptr [esp + 0x94]
  eax=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x4e1288: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e1289: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e128d: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e1290: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e1292: mov eax, dword ptr [esp + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x4e1299: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x4e129b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e129c: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e129e: mov eax, dword ptr [esp + 0x8c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x4e12a5: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e12a7: shld ebp, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebp, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4e12ab: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e12ac: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e12af: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e12b1: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e12b3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e12b4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e12b5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e12b6: call 0x678a20
  esp-=4; W32(esp,0x4e12bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e12bb: mov edx, dword ptr [esp + 0xc0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x4e12c2: mov dword ptr [esp + 0x60], 0x3e400000
  W32((uint32_t)(esp+0x60u),0x3e400000u);
  // 0x4e12ca: mov ecx, dword ptr [esp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4e12ce: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e12d1: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e12d3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e12d5: or ecx, ebp
  { uint32_t r=ecx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e12d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e12d8: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e12da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e12db: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e12dc: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x4e12e0: call 0x678a20
  esp-=4; W32(esp,0x4e12e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e12e5: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x4e12e9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e12ea: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e12ee: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e12f1: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e12f3: mov eax, dword ptr [esp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4e12f7: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x4e12f9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e12fa: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e12fc: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4e1300: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e1302: shld ebp, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebp, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4e1306: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e1307: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e130a: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e130c: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e130e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e130f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e1310: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e1311: call 0x678a20
  esp-=4; W32(esp,0x4e1316u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1316: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e1317: call 0x678930
  esp-=4; W32(esp,0x4e131cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e131c: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e131f:;
  // 0x4e131f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e1323: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e1324: add edi, 0x1c
  { uint32_t a=edi, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4e1327: cmp eax, 0x28
  { uint32_t a=eax, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e132a: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4e132e: jl 0x4e1094
  if (((int32_t)fa<(int32_t)fb)) goto L_004e1094;
  // 0x4e1334: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e1335: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e1336: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e1337: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e1338: add esp, 0x74
  { uint32_t a=esp, b=0x74u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e133b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e1340(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e1340: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e1346: mov ecx, dword ptr [eax + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x28u)));
  // 0x4e1349: fadd dword ptr [eax + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x20u))); y1=y1+v; }
  // 0x4e134c: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e134d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e134e: mov dword ptr [eax + 0x28], ecx
  W32((uint32_t)(eax+0x28u),ecx);
  // 0x4e1351: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4e1354: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4e1358: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e1359: call 0x4e0e90
  esp-=4; W32(esp,0x4e135eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e0e90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e135e: mov ecx, dword ptr [0xbba284]
  ecx=(uint32_t)(R32((uint32_t)(0xbba284u)));
  // 0x4e1364: mov edx, dword ptr [0xbba288]
  edx=(uint32_t)(R32((uint32_t)(0xbba288u)));
  // 0x4e136a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e136b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e136d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e136f: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4e1374: push 0xbba1c8
  { uint32_t v=0xbba1c8u; esp-=4; W32(esp,v); }
  // 0x4e1379: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e137a: push 0x59
  { uint32_t v=0x59u; esp-=4; W32(esp,v); }
  // 0x4e137c: call 0x46cfe0
  esp-=4; W32(esp,0x4e1381u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1381: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e1384: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e13c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e13c0: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e13c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e13c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e13c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e13c6: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x4e13cb: mov eax, 0xbba188
  eax=(uint32_t)(0xbba188u);
  // 0x4e13d0: mov ecx, 0xbba148
  ecx=(uint32_t)(0xbba148u);
  // 0x4e13d5: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4e13d9: call 0x4e0b40
  esp-=4; W32(esp,0x4e13deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e0b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e13de: mov eax, dword ptr [0xbba20c]
  eax=(uint32_t)(R32((uint32_t)(0xbba20cu)));
  // 0x4e13e3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e13e6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e13e7: mov ebx, 0
  ebx=(uint32_t)(0x0u);
  // 0x4e13ec: je 0x4e146d
  if (zf) goto L_004e146d;
  // 0x4e13ee: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e13ef: mov edi, dword ptr [esp + 0x6c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4e13f3: jne 0x4e15e7
  if (!zf) goto L_004e15e7;
  // 0x4e13f9: fld dword ptr [edi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x20u))));
  // 0x4e13fc: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e1402: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e1404: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e1407: jne 0x4e140c
  if ((fr!=0)) goto L_004e140c;
  // 0x4e1409: mov dword ptr [edi + 0x20], ebx
  W32((uint32_t)(edi+0x20u),ebx);
L_004e140c:;
  // 0x4e140c: fld dword ptr [edi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x20u))));
  // 0x4e140f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e1415: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e1417: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e141a: jp 0x4e15e7
  if (pf) goto L_004e15e7;
  // 0x4e1420: mov eax, dword ptr [0xbba1e8]
  eax=(uint32_t)(R32((uint32_t)(0xbba1e8u)));
  // 0x4e1425: mov ecx, dword ptr [0xbba1ec]
  ecx=(uint32_t)(R32((uint32_t)(0xbba1ecu)));
  // 0x4e142b: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4e142f: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4e1433: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x4e143b: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x4e1443: call 0x4b5010
  esp-=4; W32(esp,0x4e1448u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1448: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e144a: je 0x4e15e7
  if ((fr==0)) goto L_004e15e7;
  // 0x4e1450: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_004e1452:;
  // 0x4e1452: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4e1456: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e1457: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e1458: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e145a: call 0x4e0150
  esp-=4; W32(esp,0x4e145fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e0150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e145f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e1462: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e1463: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e1466: jl 0x4e1452
  if (((int32_t)fa<(int32_t)fb)) goto L_004e1452;
  // 0x4e1468: jmp 0x4e15e7
  goto L_004e15e7;
L_004e146d:;
  // 0x4e146d: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4e1471: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4e1473: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e1474: mov ecx, 0xa
  ecx=(uint32_t)(0xau);
  // 0x4e1479: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x4e1479u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x4e147b: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e147d: jne 0x4e15e3
  if ((fr!=0)) goto L_004e15e3;
  // 0x4e1483: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e1484: call 0x60bc10
  esp-=4; W32(esp,0x4e1489u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e1489: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4e148f: mov dword ptr [esp + 0x24], 0x3f800000
  W32((uint32_t)(esp+0x24u),0x3f800000u);
  // 0x4e1497: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4e149b: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x4e14a1: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4e14a5: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x4e14ad: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x4e14b3: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4e14b7: jmp 0x4e14c0
  goto L_004e14c0;
L_004e14c0:;
  // 0x4e14c0: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e14c4: fld dword ptr [0xbba1e8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1e8u))));
  // 0x4e14ca: fadd dword ptr [0x690628]
  { double v=(double)rt_f32(R32((uint32_t)(0x690628u))); y1=y1+v; }
  // 0x4e14d0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e14d2: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e14d4: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4e14d7: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4e14db: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x4e14dd: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e14df: jne 0x4e14ed
  if ((fa!=fb)) goto L_004e14ed;
  // 0x4e14e1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4e14e5: fadd dword ptr [0xbba1ec]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1ecu))); y1=y1+v; }
  // 0x4e14eb: jmp 0x4e14f7
  goto L_004e14f7;
L_004e14ed:;
  // 0x4e14ed: fld dword ptr [0xbba1ec]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1ecu))));
  // 0x4e14f3: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
L_004e14f7:;
  // 0x4e14f7: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4e14fb: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4e14ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e1500: call 0x60baa0
  esp-=4; W32(esp,0x4e1505u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e1505: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4e1509: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4e150d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e150e: call 0x60baa0
  esp-=4; W32(esp,0x4e1513u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e1513: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4e1517: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e1519: mov dword ptr [esp + 0x30], ebx
  W32((uint32_t)(esp+0x30u),ebx);
  // 0x4e151d: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
  // 0x4e1522: lea edi, [esp + 0x34]
  edi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4e1526: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e1529: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4e152b: call 0x4b5010
  esp-=4; W32(esp,0x4e1530u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1530: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e1532: je 0x4e15d0
  if ((fr==0)) goto L_004e15d0;
  // 0x4e1538: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4e153c: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4e1540: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4e1544: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x4e1548: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4e154c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e154d: mov dword ptr [esp + 0x30], 0x37
  W32((uint32_t)(esp+0x30u),0x37u);
  // 0x4e1555: mov dword ptr [esp + 0x34], ebx
  W32((uint32_t)(esp+0x34u),ebx);
  // 0x4e1559: mov dword ptr [esp + 0x38], ebx
  W32((uint32_t)(esp+0x38u),ebx);
  // 0x4e155d: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x4e1565: mov dword ptr [esp + 0x50], eax
  W32((uint32_t)(esp+0x50u),eax);
  // 0x4e1569: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x4e156d: mov dword ptr [esp + 0x58], ebp
  W32((uint32_t)(esp+0x58u),ebp);
  // 0x4e1571: mov dword ptr [esp + 0x5c], 0
  W32((uint32_t)(esp+0x5cu),0x0u);
  // 0x4e1579: mov dword ptr [esp + 0x60], 0
  W32((uint32_t)(esp+0x60u),0x0u);
  // 0x4e1581: mov dword ptr [esp + 0x64], esi
  W32((uint32_t)(esp+0x64u),esi);
  // 0x4e1585: mov dword ptr [esp + 0x68], ebx
  W32((uint32_t)(esp+0x68u),ebx);
  // 0x4e1589: call 0x4e9960
  esp-=4; W32(esp,0x4e158eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e158e: push 0x32
  { uint32_t v=0x32u; esp-=4; W32(esp,v); }
  // 0x4e1590: call 0x4b4f70
  esp-=4; W32(esp,0x4e1595u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b4f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e1595: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e1597: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e159a: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e159d: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4e15a0: add eax, 0x5c
  { uint32_t a=eax, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e15a3: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4e15a5: call 0x662c40
  esp-=4; W32(esp,0x4e15aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e15aa: cmp eax, 0x3e8
  { uint32_t a=eax, b=0x3e8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e15af: jl 0x4e15b6
  if (((int32_t)fa<(int32_t)fb)) goto L_004e15b6;
  // 0x4e15b1: mov eax, 0x3e8
  eax=(uint32_t)(0x3e8u);
L_004e15b6:;
  // 0x4e15b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e15b7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e15b8: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4e15bd: push 0xbba1c8
  { uint32_t v=0xbba1c8u; esp-=4; W32(esp,v); }
  // 0x4e15c2: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4e15c7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e15c8: call 0x46cdf0
  esp-=4; W32(esp,0x4e15cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e15cd: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e15d0:;
  // 0x4e15d0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e15d4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e15d5: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e15d8: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4e15dc: jl 0x4e14c0
  if (((int32_t)fa<(int32_t)fb)) goto L_004e14c0;
  // 0x4e15e2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_004e15e3:;
  // 0x4e15e3: mov edi, dword ptr [esp + 0x6c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
L_004e15e7:;
  // 0x4e15e7: mov ecx, dword ptr [0xbba070]
  ecx=(uint32_t)(R32((uint32_t)(0xbba070u)));
  // 0x4e15ed: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e15ef: jle 0x4e1611
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e1611;
  // 0x4e15f1: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e15f4: jg 0x4e1611
  if (((int32_t)fa>(int32_t)fb)) goto L_004e1611;
  // 0x4e15f6: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4e15fa: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4e15fc: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e15fd: mov esi, 0xa
  esi=(uint32_t)(0xau);
  // 0x4e1602: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x4e1602u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x4e1604: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e1606: jne 0x4e1611
  if ((fr!=0)) goto L_004e1611;
  // 0x4e1608: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e1609: call 0x4e0240
  esp-=4; W32(esp,0x4e160eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e0240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e160e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e1611:;
  // 0x4e1611: cmp dword ptr [0xbba210], 2
  { uint32_t a=R32((uint32_t)(0xbba210u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e1618: jne 0x4e1624
  if ((fa!=fb)) goto L_004e1624;
  // 0x4e161a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e161c: call 0x4e03a0
  esp-=4; W32(esp,0x4e1621u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1621: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e1624:;
  // 0x4e1624: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4e1628: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4e162a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e162b: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4e162d: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e1633: fadd dword ptr [edi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x20u))); y1=y1+v; }
  // 0x4e1636: fstp dword ptr [edi + 0x20]
  W32((uint32_t)(edi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4e1639: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e163a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e163b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e163c: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e163f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e1640(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e1640: sub esp, 0x78
  { uint32_t a=esp, b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e1643: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e1645: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4e1649: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e164b: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4e164f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e1650: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4e1654: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e1655: mov ebp, dword ptr [esp + 0x84]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x4e165c: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x4e1660: mov eax, dword ptr [ebp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x4e1663: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e1665: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e1666: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4e166a: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4e166e: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4e1672: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4e1676: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x4e167e: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4e1682: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4e1686: mov dword ptr [esp + 0x28], 0x45fa0000
  W32((uint32_t)(esp+0x28u),0x45fa0000u);
  // 0x4e168e: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x4e1696: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x4e169a: je 0x4e16e6
  if ((fa==fb)) goto L_004e16e6;
  // 0x4e169c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e169d: je 0x4e16da
  if (zf) goto L_004e16da;
  // 0x4e169f: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x4e16a4: mov eax, 0xbba188
  eax=(uint32_t)(0xbba188u);
  // 0x4e16a9: mov ecx, 0xbba148
  ecx=(uint32_t)(0xbba148u);
  // 0x4e16ae: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4e16b2: call 0x4e0b40
  esp-=4; W32(esp,0x4e16b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e0b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e16b7: mov ecx, dword ptr [esp + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x4e16bb: mov edx, dword ptr [esp + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x4e16bf: mov eax, dword ptr [esp + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x4e16c6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e16c9: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4e16cb: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x4e16ce: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x4e16d1: mov dword ptr [esi + 0xc], 0x3f800000
  W32((uint32_t)(esi+0xcu),0x3f800000u);
  // 0x4e16d8: jmp 0x4e16f6
  goto L_004e16f6;
L_004e16da:;
  // 0x4e16da: push 0xbba188
  { uint32_t v=0xbba188u; esp-=4; W32(esp,v); }
  // 0x4e16df: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4e16e3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e16e4: jmp 0x4e16f0
  goto L_004e16f0;
L_004e16e6:;
  // 0x4e16e6: push 0xbba148
  { uint32_t v=0xbba148u; esp-=4; W32(esp,v); }
  // 0x4e16eb: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4e16ef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_004e16f0:;
  // 0x4e16f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e16f1: call 0x62ade0
  esp-=4; W32(esp,0x4e16f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004e16f6:;
  // 0x4e16f6: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4e16f9: mov ecx, 0x14
  ecx=(uint32_t)(0x14u);
  // 0x4e16fe: mov edi, edi
  edi=(uint32_t)(edi);
L_004e1700:;
  // 0x4e1700: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x4e1702: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4e1704: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4e1706: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x4e1708: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4e170b: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x4e170e: mov ebx, dword ptr [edx + 8]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4e1711: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x4e1714: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4e1717: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e171a: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e171b: mov dword ptr [edi + 0xc], edx
  W32((uint32_t)(edi+0xcu),edx);
  // 0x4e171e: jne 0x4e1700
  if (!zf) goto L_004e1700;
  // 0x4e1720: mov byte ptr [esi + 0x2e1], 0
  W8((uint32_t)(esi+0x2e1u),0x0u);
  // 0x4e1727: mov byte ptr [esi + 0x2e3], 0
  W8((uint32_t)(esi+0x2e3u),0x0u);
  // 0x4e172e: cmp dword ptr [ebp + 0x28], 2
  { uint32_t a=R32((uint32_t)(ebp+0x28u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e1732: jl 0x4e1828
  if (((int32_t)fa<(int32_t)fb)) goto L_004e1828;
  // 0x4e1738: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e173c: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4e1740: lea edi, [esi + 0x2b4]
  edi=(uint32_t)((uint32_t)(esi+0x2b4u));
  // 0x4e1746: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4e1748: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4e174a: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4e174e: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4e1751: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4e1755: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4e1758: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4e175b: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4e175d: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4e175f: lea eax, [esi + 0x2c4]
  eax=(uint32_t)((uint32_t)(esi+0x2c4u));
  // 0x4e1765: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4e1767: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4e176a: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4e176d: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4e1770: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4e1773: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4e1776: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4e1779: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4e177d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e177e: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4e1782: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e1783: lea ecx, [esi + 0x2a4]
  ecx=(uint32_t)((uint32_t)(esi+0x2a4u));
  // 0x4e1789: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e178a: mov dword ptr [esi + 0x2d8], 0x40200000
  W32((uint32_t)(esi+0x2d8u),0x40200000u);
  // 0x4e1794: mov dword ptr [esi + 0x2d4], 0x3f333333
  W32((uint32_t)(esi+0x2d4u),0x3f333333u);
  // 0x4e179e: call 0x62ade0
  esp-=4; W32(esp,0x4e17a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e17a3: mov byte ptr [esi + 0x2e3], 1
  W8((uint32_t)(esi+0x2e3u),0x1u);
  // 0x4e17aa: mov edx, dword ptr [ebp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x4e17ad: sub edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e17b0: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x4e17b4: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x4e17b8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e17b9: fmul dword ptr [0x690628]
  { double v=(double)rt_f32(R32((uint32_t)(0x690628u))); y1=y1*v; }
  // 0x4e17bf: fadd dword ptr [0x694570]
  { double v=(double)rt_f32(R32((uint32_t)(0x694570u))); y1=y1+v; }
  // 0x4e17c5: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4e17c8: call 0x60bb60
  esp-=4; W32(esp,0x4e17cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e17cd: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x4e17d3: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4e17d5: mov eax, dword ptr [ebp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x4e17d8: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e17db: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4e17df: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x4e17e3: fmul dword ptr [0x690628]
  { double v=(double)rt_f32(R32((uint32_t)(0x690628u))); y1=y1*v; }
  // 0x4e17e9: fadd dword ptr [0x694570]
  { double v=(double)rt_f32(R32((uint32_t)(0x694570u))); y1=y1+v; }
  // 0x4e17ef: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4e17f2: call 0x60bb70
  esp-=4; W32(esp,0x4e17f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e17f7: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x4e17fd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e1800: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e1801: mov dword ptr [esi + 0x2bc], 0
  W32((uint32_t)(esi+0x2bcu),0x0u);
  // 0x4e180b: fstp dword ptr [esi + 0x2b8]
  W32((uint32_t)(esi+0x2b8u), rt_u32f((float)y1)); (void)0;
  // 0x4e1811: mov dword ptr [esi + 0x2c0], 0x3f800000
  W32((uint32_t)(esi+0x2c0u),0x3f800000u);
  // 0x4e181b: mov dword ptr [ebp + 0x2c], 1
  W32((uint32_t)(ebp+0x2cu),0x1u);
  // 0x4e1822: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e1823: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e1824: add esp, 0x78
  { uint32_t a=esp, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e1827: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004e1828:;
  // 0x4e1828: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4e182c: mov dword ptr [esi + 0x2d8], 0x40500000
  W32((uint32_t)(esi+0x2d8u),0x40500000u);
  // 0x4e1836: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_004e1838:;
  // 0x4e1838: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e183a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e183b: call 0x46e220
  esp-=4; W32(esp,0x4e1840u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e220(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1840: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e1843: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e1845: mov dword ptr [esp + edi*4 + 0x30], eax
  W32((uint32_t)(esp+edi*4u+0x30u),eax);
  // 0x4e1849: je 0x4e1852
  if ((fr==0)) goto L_004e1852;
  // 0x4e184b: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e184c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e184d: cmp edi, 5
  { uint32_t a=edi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e1850: jl 0x4e1838
  if (((int32_t)fa<(int32_t)fb)) goto L_004e1838;
L_004e1852:;
  // 0x4e1852: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e1854: je 0x4e1891
  if ((fr==0)) goto L_004e1891;
  // 0x4e1856: call 0x60bc50
  esp-=4; W32(esp,0x4e185bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e185b: sar eax, 0xa
  { uint32_t n=0xau, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e185e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e185f: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x4e185fu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x4e1861: mov byte ptr [esi + 0x2e0], 1
  W8((uint32_t)(esi+0x2e0u),0x1u);
  // 0x4e1868: lea ecx, [esi + 0x2a4]
  ecx=(uint32_t)((uint32_t)(esi+0x2a4u));
  // 0x4e186e: mov edx, dword ptr [esp + edx*4 + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+edx*4u+0x30u)));
  // 0x4e1872: mov dword ptr [esi + 0x2a0], edx
  W32((uint32_t)(esi+0x2a0u),edx);
  // 0x4e1878: add edx, 0x60
  { uint32_t a=edx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e187b: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4e187d: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4e187f: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4e1882: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4e1885: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4e1888: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x4e188b: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4e188e: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
L_004e1891:;
  // 0x4e1891: mov al, byte ptr [esi + 0x2e0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2e0u)))&0xffu);
  // 0x4e1897: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e1899: jne 0x4e18d4
  if ((fr!=0)) goto L_004e18d4;
  // 0x4e189b: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x4e189e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e18a4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e18a6: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e18a9: jp 0x4e18be
  if (pf) goto L_004e18be;
  // 0x4e18ab: push 0xbba148
  { uint32_t v=0xbba148u; esp-=4; W32(esp,v); }
  // 0x4e18b0: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4e18b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e18b5: lea ecx, [esi + 0x2a4]
  ecx=(uint32_t)((uint32_t)(esi+0x2a4u));
  // 0x4e18bb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e18bc: jmp 0x4e18cf
  goto L_004e18cf;
L_004e18be:;
  // 0x4e18be: push 0xbba188
  { uint32_t v=0xbba188u; esp-=4; W32(esp,v); }
  // 0x4e18c3: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4e18c7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e18c8: lea eax, [esi + 0x2a4]
  eax=(uint32_t)((uint32_t)(esi+0x2a4u));
  // 0x4e18ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_004e18cf:;
  // 0x4e18cf: call 0x62ade0
  esp-=4; W32(esp,0x4e18d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004e18d4:;
  // 0x4e18d4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e18d5: mov dword ptr [esi + 0x2d4], 0x3e99999a
  W32((uint32_t)(esi+0x2d4u),0x3e99999au);
  // 0x4e18df: mov dword ptr [ebp + 0x2c], 1
  W32((uint32_t)(ebp+0x2cu),0x1u);
  // 0x4e18e6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e18e7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e18e8: add esp, 0x78
  { uint32_t a=esp, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e18eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e18f0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e18f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e18f1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4e18f3: sub esp, 0x390
  { uint32_t a=esp, b=0x390u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e18f9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e18fa: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e18fc: cmp byte ptr [ebx + 0x2e3], 1
  { uint32_t a=R8((uint32_t)(ebx+0x2e3u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e1903: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e1904: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e1905: jne 0x4e1a01
  if ((fa!=fb)) goto L_004e1a01;
  // 0x4e190b: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4e1910: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4e1915: lea edi, [ebp - 0xf0]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff10u));
  // 0x4e191b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4e191d: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e1920: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4e1923: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e1924: lea eax, [ebp - 0xf0]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff10u));
  // 0x4e192a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e192b: call 0x60bca0
  esp-=4; W32(esp,0x4e1930u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1930: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e1933: lea ecx, [ebp - 0xf0]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff10u));
  // 0x4e1939: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e193a: lea edi, [ebx + 0x2b4]
  edi=(uint32_t)((uint32_t)(ebx+0x2b4u));
  // 0x4e1940: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e1941: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e1942: call 0x62ade0
  esp-=4; W32(esp,0x4e1947u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1947: fld dword ptr [ebx + 0x2c4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x2c4u))));
  // 0x4e194d: mov edx, dword ptr [ebx + 0x2d0]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x2d0u)));
  // 0x4e1953: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x4e1955: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4e1958: mov dword ptr [ebp - 0x24], edx
  W32((uint32_t)(ebp+0xffffffdcu),edx);
  // 0x4e195b: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x4e195e: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y1)); (void)0;
  // 0x4e1961: fld dword ptr [ebx + 0x2c8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x2c8u))));
  // 0x4e1967: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1+v; }
  // 0x4e196a: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x4e196d: fld dword ptr [ebx + 0x2cc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x2ccu))));
  // 0x4e1973: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1+v; }
  // 0x4e1976: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x4e1979: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4e197b: fsub dword ptr [ebp - 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))); y1=y1-v; }
  // 0x4e197e: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x4e1981: mov ecx, dword ptr [ebp - 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x4e1984: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4e1987: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e1988: fsub dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y1=y1-v; }
  // 0x4e198b: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x4e198e: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4e1991: fsub dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y1=y1-v; }
  // 0x4e1994: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x4e1997: mov edx, dword ptr [ebp - 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x4e199a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e199b: call 0x60baf0
  esp-=4; W32(esp,0x4e19a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e19a0: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4e19a3: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x4e19a6: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x4e19a9: fmul dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y1=y1*v; }
  // 0x4e19ac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e19ad: fld dword ptr [ebp - 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x4e19b0: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y2=y2*v; }
  // 0x4e19b3: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4e19b5: fsqrt 
  y1=sqrt(y1);
  // 0x4e19b7: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x4e19ba: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4e19bd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e19be: call 0x60baf0
  esp-=4; W32(esp,0x4e19c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e19c3: fchs 
  y1=-y1;
  // 0x4e19c5: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4e19c8: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4e19cb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e19cc: mov dword ptr [esi + 0x18], 0
  W32((uint32_t)(esi+0x18u),0x0u);
  // 0x4e19d3: call 0x60baa0
  esp-=4; W32(esp,0x4e19d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e19d8: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4e19db: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x4e19de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e19df: call 0x60baa0
  esp-=4; W32(esp,0x4e19e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e19e4: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4e19e7: mov dword ptr [esi + 0x1c], 0x3f800000
  W32((uint32_t)(esi+0x1cu),0x3f800000u);
  // 0x4e19ee: mov al, byte ptr [ebx + 0x2e3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x2e3u)))&0xffu);
  // 0x4e19f4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e19f7: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4e19f9: mov byte ptr [ebx + 0x2e3], al
  W8((uint32_t)(ebx+0x2e3u),(eax&0xffu));
  // 0x4e19ff: jmp 0x4e1a04
  goto L_004e1a04;
L_004e1a01:;
  // 0x4e1a01: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_004e1a04:;
  // 0x4e1a04: mov al, byte ptr [ebx + 0x2e1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x2e1u)))&0xffu);
  // 0x4e1a0a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e1a0c: jne 0x4e1d37
  if ((fr!=0)) goto L_004e1d37;
  // 0x4e1a12: mov dword ptr [ebp - 8], 2
  W32((uint32_t)(ebp+0xfffffff8u),0x2u);
  // 0x4e1a19: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004e1a20:;
  // 0x4e1a20: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4e1a22: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x4e1a25: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e1a28: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4e1a2e: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4e1a30: jne 0x4e1b25
  if ((fa!=fb)) goto L_004e1b25;
  // 0x4e1a36: fld dword ptr [ebx + 0x2a4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x2a4u))));
  // 0x4e1a3c: mov ecx, dword ptr [ebx + 0x2b0]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x2b0u)));
  // 0x4e1a42: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x4e1a44: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x4e1a47: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x4e1a4a: mov edx, dword ptr [ebp - 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x4e1a4d: fld dword ptr [ebx + 0x2a8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x2a8u))));
  // 0x4e1a53: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e1a54: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x4e1a57: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x4e1a5a: fld dword ptr [ebx + 0x2ac]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x2acu))));
  // 0x4e1a60: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x4e1a63: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x4e1a66: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x4e1a69: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e1a6a: call 0x60baf0
  esp-=4; W32(esp,0x4e1a6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e1a6f: fstp dword ptr [ebp - 0x3c]
  W32((uint32_t)(ebp+0xffffffc4u), rt_u32f((float)y1)); (void)0;
  // 0x4e1a72: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x4e1a75: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x4e1a78: fmul dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y1=y1*v; }
  // 0x4e1a7b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e1a7c: fld dword ptr [ebp - 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x4e1a7f: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y2=y2*v; }
  // 0x4e1a82: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4e1a84: fsqrt 
  y1=sqrt(y1);
  // 0x4e1a86: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x4e1a89: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e1a8c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e1a8d: call 0x60baf0
  esp-=4; W32(esp,0x4e1a92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e1a92: fchs 
  y1=-y1;
  // 0x4e1a94: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x4e1a97: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y1)); (void)0;
  // 0x4e1a9a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e1a9b: call 0x60baa0
  esp-=4; W32(esp,0x4e1aa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e1aa0: fstp dword ptr [ebp - 0x3c]
  W32((uint32_t)(ebp+0xffffffc4u), rt_u32f((float)y1)); (void)0;
  // 0x4e1aa3: mov ecx, dword ptr [ebp - 0x40]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x4e1aa6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e1aa7: call 0x60baa0
  esp-=4; W32(esp,0x4e1aacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e1aac: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y1)); (void)0;
  // 0x4e1aaf: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x4e1ab2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e1ab5: fmul dword ptr [0x694580]
  { double v=(double)rt_f32(R32((uint32_t)(0x694580u))); y1=y1*v; }
  // 0x4e1abb: fst dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1));
  // 0x4e1abe: fcomp dword ptr [0x690630]
  { double v=(double)rt_f32(R32((uint32_t)(0x690630u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e1ac4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e1ac6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e1ac9: jp 0x4e1ad4
  if (pf) goto L_004e1ad4;
  // 0x4e1acb: mov dword ptr [ebp - 4], 0x40200000
  W32((uint32_t)(ebp+0xfffffffcu),0x40200000u);
  // 0x4e1ad2: jmp 0x4e1aeb
  goto L_004e1aeb;
L_004e1ad4:;
  // 0x4e1ad4: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4e1ad7: fcomp dword ptr [0x694580]
  { double v=(double)rt_f32(R32((uint32_t)(0x694580u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e1add: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e1adf: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e1ae2: jne 0x4e1aeb
  if ((fr!=0)) goto L_004e1aeb;
  // 0x4e1ae4: mov dword ptr [ebp - 4], 0x41600000
  W32((uint32_t)(ebp+0xfffffffcu),0x41600000u);
L_004e1aeb:;
  // 0x4e1aeb: mov edi, dword ptr [ebp - 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e1aee: mov edx, dword ptr [ebp - 0x40]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x4e1af1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e1af2: push 0x40490fdb
  { uint32_t v=0x40490fdbu; esp-=4; W32(esp,v); }
  // 0x4e1af7: push 0xc0490fdb
  { uint32_t v=0xc0490fdbu; esp-=4; W32(esp,v); }
  // 0x4e1afc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e1afd: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4e1b00: call 0x4dfba0
  esp-=4; W32(esp,0x4e1b05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dfba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1b05: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x4e1b08: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e1b0b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e1b0c: push 0x40490fdb
  { uint32_t v=0x40490fdbu; esp-=4; W32(esp,v); }
  // 0x4e1b11: push 0xc0490fdb
  { uint32_t v=0xc0490fdbu; esp-=4; W32(esp,v); }
  // 0x4e1b16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e1b17: add esi, 0x14
  { uint32_t a=esi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4e1b1a: call 0x4dfba0
  esp-=4; W32(esp,0x4e1b1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dfba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1b1f: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e1b22: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e1b25:;
  // 0x4e1b25: lea eax, [ebx + 0x280]
  eax=(uint32_t)((uint32_t)(ebx+0x280u));
  // 0x4e1b2b: mov dword ptr [ebp - 4], 0x14
  W32((uint32_t)(ebp+0xfffffffcu),0x14u);
L_004e1b32:;
  // 0x4e1b32: lea ecx, [eax - 0x150]
  ecx=(uint32_t)((uint32_t)(eax+0xfffffeb0u));
  // 0x4e1b38: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4e1b3a: lea edx, [eax - 0x140]
  edx=(uint32_t)((uint32_t)(eax+0xfffffec0u));
  // 0x4e1b40: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x4e1b42: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4e1b45: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x4e1b48: mov edi, dword ptr [ecx + 8]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4e1b4b: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4e1b4e: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x4e1b51: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4e1b54: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e1b56: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4e1b58: lea edx, [eax + 0x10]
  edx=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x4e1b5b: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x4e1b5d: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4e1b60: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x4e1b63: mov edi, dword ptr [ecx + 8]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4e1b66: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4e1b69: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x4e1b6c: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4e1b6f: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e1b72: sub eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e1b75: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e1b76: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x4e1b79: jne 0x4e1b32
  if (!zf) goto L_004e1b32;
  // 0x4e1b7b: cmp dword ptr [esi + 0x2c], 1
  { uint32_t a=R32((uint32_t)(esi+0x2cu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e1b7f: je 0x4e1b8f
  if ((fa==fb)) goto L_004e1b8f;
  // 0x4e1b81: mov al, byte ptr [ebx + 0x2e0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x2e0u)))&0xffu);
  // 0x4e1b87: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e1b89: jne 0x4e1d1e
  if ((fr!=0)) goto L_004e1d1e;
L_004e1b8f:;
  // 0x4e1b8f: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e1b92: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e1b95: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e1b96: lea eax, [ebp - 0xf0]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff10u));
  // 0x4e1b9c: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4e1ba1: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4e1ba6: lea edi, [ebp - 0xf0]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff10u));
  // 0x4e1bac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e1bad: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4e1baf: call 0x60bca0
  esp-=4; W32(esp,0x4e1bb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1bb4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e1bb7: fld dword ptr [ebx + 0x2d8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x2d8u))));
  // 0x4e1bbd: lea ecx, [ebp - 0xf0]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff10u));
  // 0x4e1bc3: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4e1bc9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e1bca: lea edx, [ebp - 0x30]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x4e1bcd: fmul dword ptr [0xbba1f8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1f8u))); y1=y1*v; }
  // 0x4e1bd3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e1bd4: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x4e1bd7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e1bd8: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x4e1bdb: mov dword ptr [ebp - 0x30], 0
  W32((uint32_t)(ebp+0xffffffd0u),0x0u);
  // 0x4e1be2: mov dword ptr [ebp - 0x2c], 0
  W32((uint32_t)(ebp+0xffffffd4u),0x0u);
  // 0x4e1be9: mov dword ptr [ebp - 0x24], 0x3f800000
  W32((uint32_t)(ebp+0xffffffdcu),0x3f800000u);
  // 0x4e1bf0: call 0x62ade0
  esp-=4; W32(esp,0x4e1bf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1bf5: fld dword ptr [ebp - 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x4e1bf8: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x4e1bfa: lea ecx, [ebp - 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x4e1bfd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e1bfe: lea edx, [ebp - 0x20]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x4e1c01: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x4e1c03: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e1c04: fld dword ptr [ebp - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x4e1c07: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x4e1c0a: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4e1c0d: fld dword ptr [ebp - 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x4e1c10: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1+v; }
  // 0x4e1c13: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4e1c16: call 0x62a5f0
  esp-=4; W32(esp,0x4e1c1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1c1b: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x4e1c1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e1c1f: lea ecx, [ebp - 0x30]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x4e1c22: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e1c23: call 0x62a5f0
  esp-=4; W32(esp,0x4e1c28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1c28: fld dword ptr [ebp - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x4e1c2b: fmul dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y1=y1*v; }
  // 0x4e1c2e: lea esi, [ebx + 0x150]
  esi=(uint32_t)((uint32_t)(ebx+0x150u));
  // 0x4e1c34: fld dword ptr [ebp - 0x28]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x4e1c37: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e1c38: fmul dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y2=y2*v; }
  // 0x4e1c3b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e1c3c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4e1c3e: fld dword ptr [ebp - 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x4e1c41: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y2=y2*v; }
  // 0x4e1c44: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4e1c46: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x4e1c49: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4e1c4b: fsub dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); y1=y1-v; }
  // 0x4e1c4e: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4e1c50: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4e1c53: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4e1c56: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4e1c59: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4e1c5c: fsub dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y1=y1-v; }
  // 0x4e1c5f: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4e1c62: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4e1c65: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x4e1c68: call 0x62a5f0
  esp-=4; W32(esp,0x4e1c6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1c6d: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4e1c70: fcomp dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e1c76: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4e1c79: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x4e1c7c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e1c7e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e1c81: jp 0x4e1c9d
  if (pf) goto L_004e1c9d;
  // 0x4e1c83: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e1c89: fmul dword ptr [ebx + 0x2d8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2d8u))); y1=y1*v; }
  // 0x4e1c8f: fmul dword ptr [0x690630]
  { double v=(double)rt_f32(R32((uint32_t)(0x690630u))); y1=y1*v; }
  // 0x4e1c95: fsubr dword ptr [ebx + 0x2d8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2d8u))); y1=v-y1; }
  // 0x4e1c9b: jmp 0x4e1cd3
  goto L_004e1cd3;
L_004e1c9d:;
  // 0x4e1c9d: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4e1ca0: fcomp dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e1ca6: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e1cac: fmul dword ptr [ebx + 0x2d8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2d8u))); y1=y1*v; }
  // 0x4e1cb2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4e1cb4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e1cb7: jp 0x4e1cc7
  if (pf) goto L_004e1cc7;
  // 0x4e1cb9: fmul dword ptr [0x692688]
  { double v=(double)rt_f32(R32((uint32_t)(0x692688u))); y1=y1*v; }
  // 0x4e1cbf: fsubr dword ptr [ebx + 0x2d8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2d8u))); y1=v-y1; }
  // 0x4e1cc5: jmp 0x4e1cd3
  goto L_004e1cd3;
L_004e1cc7:;
  // 0x4e1cc7: fmul dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1*v; }
  // 0x4e1ccd: fadd dword ptr [ebx + 0x2d8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2d8u))); y1=y1+v; }
L_004e1cd3:;
  // 0x4e1cd3: fstp dword ptr [ebx + 0x2d8]
  W32((uint32_t)(ebx+0x2d8u), rt_u32f((float)y1)); (void)0;
  // 0x4e1cd9: fld dword ptr [ebx + 0x2d8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x2d8u))));
  // 0x4e1cdf: fcomp dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e1ce5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e1ce7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e1cea: jp 0x4e1cf4
  if (pf) goto L_004e1cf4;
  // 0x4e1cec: fld dword ptr [0x690c20]
  y1=((double)rt_f32(R32((uint32_t)(0x690c20u))));
  // 0x4e1cf2: jmp 0x4e1d15
  goto L_004e1d15;
L_004e1cf4:;
  // 0x4e1cf4: fld dword ptr [ebx + 0x2d8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x2d8u))));
  // 0x4e1cfa: fcomp dword ptr [0x68ec08]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec08u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e1d00: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e1d02: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e1d05: jne 0x4e1d0f
  if ((fr!=0)) goto L_004e1d0f;
  // 0x4e1d07: fld dword ptr [0x68ec08]
  y1=((double)rt_f32(R32((uint32_t)(0x68ec08u))));
  // 0x4e1d0d: jmp 0x4e1d15
  goto L_004e1d15;
L_004e1d0f:;
  // 0x4e1d0f: fld dword ptr [ebx + 0x2d8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x2d8u))));
L_004e1d15:;
  // 0x4e1d15: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e1d18: fstp dword ptr [ebx + 0x2d8]
  W32((uint32_t)(ebx+0x2d8u), rt_u32f((float)y1)); (void)0;
L_004e1d1e:;
  // 0x4e1d1e: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e1d24: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4e1d27: fadd dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1+v; }
  // 0x4e1d2a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e1d2b: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x4e1d2e: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4e1d31: jne 0x4e1a20
  if (!zf) goto L_004e1a20;
L_004e1d37:;
  // 0x4e1d37: mov dword ptr [0xbba220], 0x80
  W32((uint32_t)(0xbba220u),0x80u);
  // 0x4e1d41: movsx eax, byte ptr [ebx + 0x2e1]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebx+0x2e1u)));
  // 0x4e1d48: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e1d4b: jge 0x4e1f25
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e1f25;
  // 0x4e1d51: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4e1d53: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4e1d56: lea ecx, [ebp + edi - 0x240]
  ecx=(uint32_t)((uint32_t)(ebp+edi+0xfffffdc0u));
  // 0x4e1d5d: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x4e1d60: mov ecx, 0x15
  ecx=(uint32_t)(0x15u);
  // 0x4e1d65: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e1d67: lea edi, [edi + ebx + 0x154]
  edi=(uint32_t)((uint32_t)(edi+ebx+0x154u));
  // 0x4e1d6e: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
L_004e1d71:;
  // 0x4e1d71: fld dword ptr [edi - 0x154]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xfffffeacu))));
  // 0x4e1d77: lea eax, [ebp - 0x40]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x4e1d7a: fsub dword ptr [0xbba138]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba138u))); y1=y1-v; }
  // 0x4e1d80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e1d81: lea ecx, [ebp - 0x40]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x4e1d84: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e1d85: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y1)); (void)0;
  // 0x4e1d88: fld dword ptr [edi - 0x150]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xfffffeb0u))));
  // 0x4e1d8e: fsub dword ptr [0xbba13c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba13cu))); y1=y1-v; }
  // 0x4e1d94: fstp dword ptr [ebp - 0x3c]
  W32((uint32_t)(ebp+0xffffffc4u), rt_u32f((float)y1)); (void)0;
  // 0x4e1d97: fld dword ptr [edi - 0x14c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xfffffeb4u))));
  // 0x4e1d9d: fsub dword ptr [0xbba140]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba140u))); y1=y1-v; }
  // 0x4e1da3: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y1)); (void)0;
  // 0x4e1da6: mov edx, dword ptr [edi - 0x148]
  edx=(uint32_t)(R32((uint32_t)(edi+0xfffffeb8u)));
  // 0x4e1dac: mov dword ptr [ebp - 0x34], edx
  W32((uint32_t)(ebp+0xffffffccu),edx);
  // 0x4e1daf: call 0x62a5f0
  esp-=4; W32(esp,0x4e1db4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1db4: fld dword ptr [ebp - 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))));
  // 0x4e1db7: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1*v; }
  // 0x4e1dba: fld dword ptr [ebp - 0x38]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x4e1dbd: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2*v; }
  // 0x4e1dbf: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4e1dc1: fstp dword ptr [ebp - 0x70]
  W32((uint32_t)(ebp+0xffffff90u), rt_u32f((float)y1)); (void)0;
  // 0x4e1dc4: mov edx, dword ptr [ebp - 0x70]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffff90u)));
  // 0x4e1dc7: fld dword ptr [ebp - 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x4e1dca: fmul dword ptr [edi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))); y1=y1*v; }
  // 0x4e1dcd: fld dword ptr [ebp - 0x40]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x4e1dd0: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2*v; }
  // 0x4e1dd3: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4e1dd5: fstp dword ptr [ebp - 0x6c]
  W32((uint32_t)(ebp+0xffffff94u), rt_u32f((float)y1)); (void)0;
  // 0x4e1dd8: mov eax, dword ptr [ebp - 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff94u)));
  // 0x4e1ddb: fld dword ptr [ebp - 0x40]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x4e1dde: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1*v; }
  // 0x4e1de0: fld dword ptr [ebp - 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))));
  // 0x4e1de3: fmul dword ptr [edi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))); y2=y2*v; }
  // 0x4e1de6: mov dword ptr [ebp - 0x60], edx
  W32((uint32_t)(ebp+0xffffffa0u),edx);
  // 0x4e1de9: lea edx, [ebp - 0x60]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x4e1dec: mov dword ptr [ebp - 0x5c], eax
  W32((uint32_t)(ebp+0xffffffa4u),eax);
  // 0x4e1def: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4e1df1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e1df2: lea eax, [ebp - 0x60]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x4e1df5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e1df6: fstp dword ptr [ebp - 0x68]
  W32((uint32_t)(ebp+0xffffff98u), rt_u32f((float)y1)); (void)0;
  // 0x4e1df9: mov ecx, dword ptr [ebp - 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffff98u)));
  // 0x4e1dfc: mov dword ptr [ebp - 0x58], ecx
  W32((uint32_t)(ebp+0xffffffa8u),ecx);
  // 0x4e1dff: mov dword ptr [ebp - 0x54], 0
  W32((uint32_t)(ebp+0xffffffacu),0x0u);
  // 0x4e1e06: call 0x62a5f0
  esp-=4; W32(esp,0x4e1e0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1e0b: fld dword ptr [ebp - 0x60]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))));
  // 0x4e1e0e: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4e1e14: fld dword ptr [ebp - 0x5c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))));
  // 0x4e1e17: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y2=y2*v; }
  // 0x4e1e1d: fld dword ptr [ebp - 0x58]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))));
  // 0x4e1e20: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y3=y3*v; }
  // 0x4e1e26: fstp dword ptr [ebp - 0x48]
  W32((uint32_t)(ebp+0xffffffb8u), rt_u32f((float)y3)); (void)0;
  // 0x4e1e29: fld dword ptr [ebp - 0x60]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))));
  // 0x4e1e2c: fmul dword ptr [0x69457c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69457cu))); y3=y3*v; }
  // 0x4e1e32: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)y3)); (void)0;
  // 0x4e1e35: fld dword ptr [ebp - 0x5c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))));
  // 0x4e1e38: fmul dword ptr [0x69457c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69457cu))); y3=y3*v; }
  // 0x4e1e3e: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)y3)); (void)0;
  // 0x4e1e41: fld dword ptr [ebp - 0x58]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))));
  // 0x4e1e44: fmul dword ptr [0x69457c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69457cu))); y3=y3*v; }
  // 0x4e1e4a: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y3)); (void)0;
  // 0x4e1e4d: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4e1e4f: fmul dword ptr [0x69457c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69457cu))); y2=y2*v; }
  // 0x4e1e55: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y2)); (void)0;
  // 0x4e1e58: fmul dword ptr [0x69457c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69457cu))); y1=y1*v; }
  // 0x4e1e5e: fld dword ptr [ebp - 0x48]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))));
  // 0x4e1e61: fmul dword ptr [0x69457c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69457cu))); y2=y2*v; }
  // 0x4e1e67: fld dword ptr [ebp - 0x60]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))));
  // 0x4e1e6a: fadd dword ptr [edi - 0x154]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffeacu))); y3=y3+v; }
  // 0x4e1e70: fstp dword ptr [ebp - 0xa0]
  W32((uint32_t)(ebp+0xffffff60u), rt_u32f((float)y3)); (void)0;
  // 0x4e1e76: fld dword ptr [ebp - 0x5c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))));
  // 0x4e1e79: fadd dword ptr [edi - 0x150]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffeb0u))); y3=y3+v; }
  // 0x4e1e7f: fstp dword ptr [ebp - 0x9c]
  W32((uint32_t)(ebp+0xffffff64u), rt_u32f((float)y3)); (void)0;
  // 0x4e1e85: fld dword ptr [ebp - 0x58]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))));
  // 0x4e1e88: fadd dword ptr [edi - 0x14c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffeb4u))); y3=y3+v; }
  // 0x4e1e8e: fstp dword ptr [ebp - 0x98]
  W32((uint32_t)(ebp+0xffffff68u), rt_u32f((float)y3)); (void)0;
  // 0x4e1e94: mov ecx, dword ptr [edi - 0x148]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xfffffeb8u)));
  // 0x4e1e9a: fld dword ptr [ebp - 0x50]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))));
  // 0x4e1e9d: mov dword ptr [ebp - 0x94], ecx
  W32((uint32_t)(ebp+0xffffff6cu),ecx);
  // 0x4e1ea3: fadd dword ptr [edi - 0x154]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffeacu))); y3=y3+v; }
  // 0x4e1ea9: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e1eac: fstp dword ptr [ebp - 0xb0]
  W32((uint32_t)(ebp+0xffffff50u), rt_u32f((float)y3)); (void)0;
  // 0x4e1eb2: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4e1eb4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e1eb6: fadd dword ptr [edi - 0x150]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffeb0u))); y2=y2+v; }
  // 0x4e1ebc: lea eax, [ebp - 0xa0]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff60u));
  // 0x4e1ec2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e1ec3: add ecx, 0xfffffeb0
  { uint32_t a=ecx, b=0xfffffeb0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e1ec9: fstp dword ptr [ebp - 0xac]
  W32((uint32_t)(ebp+0xffffff54u), rt_u32f((float)y2)); (void)0;
  // 0x4e1ecf: push 0xbba078
  { uint32_t v=0xbba078u; esp-=4; W32(esp,v); }
  // 0x4e1ed4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e1ed5: fadd dword ptr [edi - 0x14c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffeb4u))); y1=y1+v; }
  // 0x4e1edb: fstp dword ptr [ebp - 0xa8]
  W32((uint32_t)(ebp+0xffffff58u), rt_u32f((float)y1)); (void)0;
  // 0x4e1ee1: mov edx, dword ptr [edi - 0x148]
  edx=(uint32_t)(R32((uint32_t)(edi+0xfffffeb8u)));
  // 0x4e1ee7: mov dword ptr [ebp - 0xa4], edx
  W32((uint32_t)(ebp+0xffffff5cu),edx);
  // 0x4e1eed: call 0x678450
  esp-=4; W32(esp,0x4e1ef2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1ef2: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e1ef5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e1ef7: lea edx, [ebp - 0xb0]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff50u));
  // 0x4e1efd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e1efe: push 0xbba078
  { uint32_t v=0xbba078u; esp-=4; W32(esp,v); }
  // 0x4e1f03: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e1f04: call 0x678450
  esp-=4; W32(esp,0x4e1f09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1f09: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e1f0c: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4e1f0f: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e1f12: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e1f15: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4e1f18: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e1f19: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x4e1f1c: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x4e1f1f: jne 0x4e1d71
  if (!zf) goto L_004e1d71;
L_004e1f25:;
  // 0x4e1f25: cmp dword ptr [esi + 0x2c], 2
  { uint32_t a=R32((uint32_t)(esi+0x2cu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e1f29: jne 0x4e1f6b
  if ((fa!=fb)) goto L_004e1f6b;
  // 0x4e1f2b: mov al, byte ptr [ebx + 0x2e0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x2e0u)))&0xffu);
  // 0x4e1f31: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e1f33: jne 0x4e1f6b
  if ((fr!=0)) goto L_004e1f6b;
  // 0x4e1f35: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x4e1f38: fmul dword ptr [0x694578]
  { double v=(double)rt_f32(R32((uint32_t)(0x694578u))); y1=y1*v; }
  // 0x4e1f3e: call 0x662c40
  esp-=4; W32(esp,0x4e1f43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1f43: add dword ptr [0xbba220], eax
  { uint32_t a=R32((uint32_t)(0xbba220u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(0xbba220u),r); }
  // 0x4e1f49: jns 0x4e1f57
  if (!sf) goto L_004e1f57;
  // 0x4e1f4b: mov dword ptr [0xbba220], 0
  W32((uint32_t)(0xbba220u),0x0u);
  // 0x4e1f55: jmp 0x4e1f6b
  goto L_004e1f6b;
L_004e1f57:;
  // 0x4e1f57: mov ecx, dword ptr [0xbba220]
  ecx=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e1f5d: mov eax, 0xff
  eax=(uint32_t)(0xffu);
  // 0x4e1f62: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e1f64: jle 0x4e1f6b
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e1f6b;
  // 0x4e1f66: mov dword ptr [0xbba220], eax
  W32((uint32_t)(0xbba220u),eax);
L_004e1f6b:;
  // 0x4e1f6b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e1f6d: call 0x5f65b0
  esp-=4; W32(esp,0x4e1f72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1f72: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4e1f74: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x4e1f77: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e1f7a: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e1f7d: jl 0x4e1fa0
  if (((int32_t)fa<(int32_t)fb)) goto L_004e1fa0;
  // 0x4e1f7f: mov dword ptr [ebp - 0x74], 0x3f228f5c
  W32((uint32_t)(ebp+0xffffff8cu),0x3f228f5cu);
  // 0x4e1f86: mov dword ptr [ebp - 0x8c], 0x3f228f5c
  W32((uint32_t)(ebp+0xffffff74u),0x3f228f5cu);
  // 0x4e1f90: mov dword ptr [ebp - 0x68], 0x3f3d70a4
  W32((uint32_t)(ebp+0xffffff98u),0x3f3d70a4u);
  // 0x4e1f97: mov dword ptr [ebp - 0x7c], 0x3f3d70a4
  W32((uint32_t)(ebp+0xffffff84u),0x3f3d70a4u);
  // 0x4e1f9e: jmp 0x4e1fbf
  goto L_004e1fbf;
L_004e1fa0:;
  // 0x4e1fa0: mov dword ptr [ebp - 0x74], 0x3f428f5c
  W32((uint32_t)(ebp+0xffffff8cu),0x3f428f5cu);
  // 0x4e1fa7: mov dword ptr [ebp - 0x8c], 0x3f428f5c
  W32((uint32_t)(ebp+0xffffff74u),0x3f428f5cu);
  // 0x4e1fb1: mov dword ptr [ebp - 0x68], 0x3f5d70a4
  W32((uint32_t)(ebp+0xffffff98u),0x3f5d70a4u);
  // 0x4e1fb8: mov dword ptr [ebp - 0x7c], 0x3f5d70a4
  W32((uint32_t)(ebp+0xffffff84u),0x3f5d70a4u);
L_004e1fbf:;
  // 0x4e1fbf: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4e1fc1: call 0x662c40
  esp-=4; W32(esp,0x4e1fc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e1fc6: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e1fc9: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4e1fcb: jl 0x4e1fd2
  if (((int32_t)fa<(int32_t)fb)) goto L_004e1fd2;
  // 0x4e1fcd: mov edx, 0x14
  edx=(uint32_t)(0x14u);
L_004e1fd2:;
  // 0x4e1fd2: movsx eax, byte ptr [ebx + 0x2e1]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebx+0x2e1u)));
  // 0x4e1fd9: lea ebx, [edx - 1]
  ebx=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x4e1fdc: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e1fde: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
  // 0x4e1fe1: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4e1fe4: jge 0x4e2445
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e2445;
  // 0x4e1fea: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x4e1fed: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x4e1ff0: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e1ff2: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e1ff5: lea esi, [ebp + ecx - 0x224]
  esi=(uint32_t)((uint32_t)(ebp+ecx+0xfffffddcu));
  // 0x4e1ffc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004e2000:;
  // 0x4e2000: mov ecx, dword ptr [esi - 0x160]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffea0u)));
  // 0x4e2006: cmp ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e2009: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x4e200c: jle 0x4e242c
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e242c;
  // 0x4e2012: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4e2014: cmp ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e2017: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x4e201a: jle 0x4e242c
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e242c;
  // 0x4e2020: mov ecx, dword ptr [esi - 0x164]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffe9cu)));
  // 0x4e2026: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e2028: jle 0x4e242c
  if (((fr==0||((fr>>31)&1u)))) goto L_004e242c;
  // 0x4e202e: mov ecx, dword ptr [esi - 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4e2031: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e2033: jle 0x4e242c
  if (((fr==0||((fr>>31)&1u)))) goto L_004e242c;
  // 0x4e2039: mov ecx, dword ptr [esi - 0x16c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffe94u)));
  // 0x4e203f: cmp ecx, 0x5000
  { uint32_t a=ecx, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e2045: jle 0x4e242c
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e242c;
  // 0x4e204b: cmp ecx, 0xb000
  { uint32_t a=ecx, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e2051: jge 0x4e242c
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e242c;
  // 0x4e2057: mov ecx, dword ptr [esi - 0x168]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffe98u)));
  // 0x4e205d: cmp ecx, 0x5000
  { uint32_t a=ecx, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e2063: jle 0x4e242c
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e242c;
  // 0x4e2069: cmp ecx, 0xb000
  { uint32_t a=ecx, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e206f: jge 0x4e242c
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e242c;
  // 0x4e2075: mov ecx, dword ptr [esi - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x4e2078: cmp ecx, 0x5000
  { uint32_t a=ecx, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e207e: jle 0x4e242c
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e242c;
  // 0x4e2084: cmp ecx, 0xb000
  { uint32_t a=ecx, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e208a: jge 0x4e242c
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e242c;
  // 0x4e2090: mov ecx, dword ptr [esi - 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4e2093: cmp ecx, 0x5000
  { uint32_t a=ecx, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e2099: jle 0x4e242c
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e242c;
  // 0x4e209f: cmp ecx, 0xb000
  { uint32_t a=ecx, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e20a5: jge 0x4e242c
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e242c;
  // 0x4e20ab: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e20ad: jne 0x4e20b9
  if ((fa!=fb)) goto L_004e20b9;
  // 0x4e20af: mov dword ptr [0xbba220], 0
  W32((uint32_t)(0xbba220u),0x0u);
L_004e20b9:;
  // 0x4e20b9: fild dword ptr [ebp - 0x10]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x4e20bc: add edx, -2
  { uint32_t a=edx, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e20bf: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e20c1: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e20c3: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e20c9: mov edx, dword ptr [0xbba220]
  edx=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e20cf: setge cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa>=(int32_t)fb)?1u:0u))&0xffu);
  // 0x4e20d2: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e20d5: mov eax, 0x8000
  eax=(uint32_t)(0x8000u);
  // 0x4e20da: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e20db: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e20dd: mov edx, esp
  edx=(uint32_t)(esp);
  // 0x4e20df: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4e20e1: mov eax, 0xd4000000
  eax=(uint32_t)(0xd4000000u);
  // 0x4e20e6: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4e20e9: mov eax, 0x24124120
  eax=(uint32_t)(0x24124120u);
  // 0x4e20ee: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4e20f1: mov eax, 0x41241
  eax=(uint32_t)(0x41241u);
  // 0x4e20f6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e20f7: mov dword ptr [ebp - 0x64], ecx
  W32((uint32_t)(ebp+0xffffff9cu),ecx);
  // 0x4e20fa: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x4e20fd: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y1)); (void)0;
  // 0x4e2100: fild dword ptr [esi - 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esi+0xfffffff0u)));
  // 0x4e2103: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e2109: fstp dword ptr [ebp - 0x4c]
  W32((uint32_t)(ebp+0xffffffb4u), rt_u32f((float)y1)); (void)0;
  // 0x4e210c: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x4e210f: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e2115: fstp dword ptr [ebp - 0x48]
  W32((uint32_t)(ebp+0xffffffb8u), rt_u32f((float)y1)); (void)0;
  // 0x4e2118: fild dword ptr [esi - 0x150]
  y1=((double)(int32_t)R32((uint32_t)(esi+0xfffffeb0u)));
  // 0x4e211e: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e2124: fstp dword ptr [ebp - 0x44]
  W32((uint32_t)(ebp+0xffffffbcu), rt_u32f((float)y1)); (void)0;
  // 0x4e2127: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e212a: fmul dword ptr [0x694574]
  { double v=(double)rt_f32(R32((uint32_t)(0x694574u))); y1=y1*v; }
  // 0x4e2130: fstp dword ptr [ebp - 0x80]
  W32((uint32_t)(ebp+0xffffff80u), rt_u32f((float)y1)); (void)0;
  // 0x4e2133: fild dword ptr [ebp - 4]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e2136: fmul dword ptr [0x694574]
  { double v=(double)rt_f32(R32((uint32_t)(0x694574u))); y1=y1*v; }
  // 0x4e213c: fstp dword ptr [ebp - 0x78]
  W32((uint32_t)(ebp+0xffffff88u), rt_u32f((float)y1)); (void)0;
  // 0x4e213f: call 0x678900
  esp-=4; W32(esp,0x4e2144u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2144: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e2146: push 0x5d
  { uint32_t v=0x5du; esp-=4; W32(esp,v); }
  // 0x4e2148: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e2149: call 0x678a20
  esp-=4; W32(esp,0x4e214eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e214e: fld dword ptr [ebp - 0x80]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff80u))));
  // 0x4e2151: fmul dword ptr [ebp - 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))); y1=y1*v; }
  // 0x4e2154: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e2156: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e2158: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x4e215b: fld dword ptr [ebp - 0x50]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))));
  // 0x4e215e: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x4e2161: fmul dword ptr [ebp - 0x8c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff74u))); y1=y1*v; }
  // 0x4e2167: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e2169: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x4e216c: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x4e216f: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e2171: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e2172: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e2173: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e2174: call 0x678a20
  esp-=4; W32(esp,0x4e2179u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2179: mov eax, dword ptr [ebp - 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb0u)));
  // 0x4e217c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e217e: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e2182: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e2185: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e2187: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e218c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e218d: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e218f: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e2194: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e2196: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e219a: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e219d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e219e: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e21a0: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e21a5: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e21a7: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e21ab: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e21ae: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e21af: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e21b1: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e21b3: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e21b7: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e21ba: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e21bf: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e21c0: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e21c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e21c3: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e21c5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e21c6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e21c7: call 0x678a20
  esp-=4; W32(esp,0x4e21ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e21cc: mov eax, dword ptr [esi - 0x164]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe9cu)));
  // 0x4e21d2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e21d3: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e21d7: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e21da: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e21dc: mov eax, dword ptr [esi - 0x168]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe98u)));
  // 0x4e21e2: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e21e4: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e21e5: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e21e7: mov eax, dword ptr [esi - 0x16c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe94u)));
  // 0x4e21ed: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e21ef: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e21f3: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e21f4: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e21f7: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e21f9: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e21fb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e21fc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e21fd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e21fe: call 0x678a20
  esp-=4; W32(esp,0x4e2203u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2203: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e2206: fld dword ptr [ebp - 0x80]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff80u))));
  // 0x4e2209: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e220b: fmul dword ptr [ebp - 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))); y1=y1*v; }
  // 0x4e220e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e2210: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x4e2213: fld dword ptr [ebp - 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))));
  // 0x4e2216: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x4e2219: fmul dword ptr [ebp - 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff84u))); y1=y1*v; }
  // 0x4e221c: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e221e: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x4e2221: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x4e2224: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e2226: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e2227: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e2228: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e2229: call 0x678a20
  esp-=4; W32(esp,0x4e222eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e222e: mov edx, dword ptr [ebp - 0x4c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x4e2231: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e2233: shld eax, edx, 8
  { uint32_t n=(0x8u)&31u, d=eax, s=edx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e2237: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e2239: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e223e: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e2241: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e2243: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e2244: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e2246: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e224b: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e224d: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e2251: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e2254: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e2255: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e2257: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e225c: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e225e: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e2262: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e2263: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e2266: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e2268: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e226d: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e226f: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e2273: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e2274: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e2277: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e2279: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e227b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e227c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e227d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e227e: call 0x678a20
  esp-=4; W32(esp,0x4e2283u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2283: mov eax, dword ptr [esi - 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffecu)));
  // 0x4e2286: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e2287: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e228b: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e228e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e2290: mov eax, dword ptr [esi - 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffe8u)));
  // 0x4e2293: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e2295: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e2296: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e2298: mov eax, dword ptr [esi - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffe4u)));
  // 0x4e229b: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e229d: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e22a1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e22a2: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e22a5: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e22a7: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e22a9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e22aa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e22ab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e22ac: call 0x678a20
  esp-=4; W32(esp,0x4e22b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e22b1: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e22b3: fld dword ptr [ebp - 0x78]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff88u))));
  // 0x4e22b6: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e22b8: fmul dword ptr [ebp - 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))); y1=y1*v; }
  // 0x4e22bb: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x4e22be: fld dword ptr [ebp - 0x48]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))));
  // 0x4e22c1: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x4e22c4: fmul dword ptr [ebp - 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff98u))); y1=y1*v; }
  // 0x4e22c7: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e22c9: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x4e22cc: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x4e22cf: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e22d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e22d2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e22d3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e22d4: call 0x678a20
  esp-=4; W32(esp,0x4e22d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e22d9: mov ecx, dword ptr [ebp - 0x48]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x4e22dc: mov eax, dword ptr [ebp - 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff9cu)));
  // 0x4e22df: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e22e3: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e22e4: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e22e7: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e22e9: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e22eb: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e22ef: mov dword ptr [ebp - 0x88], eax
  W32((uint32_t)(ebp+0xffffff78u),eax);
  // 0x4e22f5: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e22fa: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e22fd: mov dword ptr [ebp - 0x84], edx
  W32((uint32_t)(ebp+0xffffff7cu),edx);
  // 0x4e2303: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e2304: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e2306: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e230b: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e230d: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e2311: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e2312: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e2315: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e2317: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e231c: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e231e: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e2322: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e2323: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e2326: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e2328: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e232a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e232b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e232c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e232d: call 0x678a20
  esp-=4; W32(esp,0x4e2332u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2332: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4e2335: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e2336: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e233a: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e233d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e233f: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4e2342: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e2344: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e2345: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e2347: mov eax, dword ptr [esi - 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x4e234a: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e234c: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e2350: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e2351: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e2354: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e2356: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e2358: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e2359: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e235a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e235b: call 0x678a20
  esp-=4; W32(esp,0x4e2360u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2360: fld dword ptr [ebp - 0x78]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff88u))));
  // 0x4e2363: fmul dword ptr [ebp - 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))); y1=y1*v; }
  // 0x4e2366: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e2369: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e236b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e236d: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x4e2370: fld dword ptr [ebp - 0x44]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x4e2373: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x4e2376: fmul dword ptr [ebp - 0x74]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff8cu))); y1=y1*v; }
  // 0x4e2379: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e237b: fstp dword ptr [ebp - 0x64]
  W32((uint32_t)(ebp+0xffffff9cu), rt_u32f((float)y1)); (void)0;
  // 0x4e237e: mov eax, dword ptr [ebp - 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff9cu)));
  // 0x4e2381: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e2383: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e2384: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e2385: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e2386: call 0x678a20
  esp-=4; W32(esp,0x4e238bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e238b: mov edx, dword ptr [ebp - 0x44]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x4e238e: mov ecx, dword ptr [ebp - 0x88]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffff78u)));
  // 0x4e2394: mov ebx, dword ptr [ebp - 0x84]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffff7cu)));
  // 0x4e239a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e239c: shld eax, edx, 8
  { uint32_t n=(0x8u)&31u, d=eax, s=edx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e23a0: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e23a2: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e23a5: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e23a7: shld eax, edx, 8
  { uint32_t n=(0x8u)&31u, d=eax, s=edx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e23ab: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e23ad: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e23b2: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e23b5: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e23b7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e23b8: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e23ba: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e23bf: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e23c1: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e23c5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e23c6: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e23c9: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e23cb: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e23d0: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e23d2: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e23d6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e23d7: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e23da: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e23dc: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e23de: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e23df: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e23e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e23e1: call 0x678a20
  esp-=4; W32(esp,0x4e23e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e23e6: mov eax, dword ptr [esi - 0x154]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffeacu)));
  // 0x4e23ec: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e23ed: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e23f1: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e23f4: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e23f6: mov eax, dword ptr [esi - 0x158]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffea8u)));
  // 0x4e23fc: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e23fe: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e23ff: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e2401: mov eax, dword ptr [esi - 0x15c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffea4u)));
  // 0x4e2407: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e2409: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e240d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e240e: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e2411: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e2413: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e2415: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e2416: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e2417: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e2418: call 0x678a20
  esp-=4; W32(esp,0x4e241du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e241d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e241e: call 0x678930
  esp-=4; W32(esp,0x4e2423u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2423: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4e2426: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e2429: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e242c:;
  // 0x4e242c: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e242f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e2430: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e2431: lea ebx, [edx - 1]
  ebx=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x4e2434: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4e2437: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e2439: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4e243c: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x4e243f: jl 0x4e2000
  if (((int32_t)fa<(int32_t)fb)) goto L_004e2000;
L_004e2445:;
  // 0x4e2445: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e2446: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e2447: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e2448: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4e244a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e244b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e2450(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e2450: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e2451: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4e2453: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4e2456: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e2459: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e245b: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4e245f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e2460: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4e2464: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4e2468: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e2469: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e246c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4e2470: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e2472: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e2473: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4e2475: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4e2479: call 0x4dfd30
  esp-=4; W32(esp,0x4e247eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dfd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e247e: fld dword ptr [edi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x20u))));
  // 0x4e2481: fcomp dword ptr [esi + 0x2d4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2d4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e2487: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e248a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e248c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e248f: jne 0x4e250e
  if ((fr!=0)) goto L_004e250e;
  // 0x4e2491: mov al, byte ptr [esi + 0x2e0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2e0u)))&0xffu);
  // 0x4e2497: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e2499: jne 0x4e250e
  if ((fr!=0)) goto L_004e250e;
  // 0x4e249b: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e249d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004e24a0:;
  // 0x4e24a0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e24a2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e24a3: call 0x46e220
  esp-=4; W32(esp,0x4e24a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e220(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e24a8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e24ab: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e24ad: mov dword ptr [esp + edi*4 + 0xc], eax
  W32((uint32_t)(esp+edi*4u+0xcu),eax);
  // 0x4e24b1: je 0x4e24ba
  if ((fr==0)) goto L_004e24ba;
  // 0x4e24b3: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e24b4: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e24b5: cmp edi, 5
  { uint32_t a=edi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e24b8: jl 0x4e24a0
  if (((int32_t)fa<(int32_t)fb)) goto L_004e24a0;
L_004e24ba:;
  // 0x4e24ba: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e24bc: je 0x4e24f9
  if ((fr==0)) goto L_004e24f9;
  // 0x4e24be: call 0x60bc50
  esp-=4; W32(esp,0x4e24c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e24c3: sar eax, 0xa
  { uint32_t n=0xau, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e24c6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e24c7: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x4e24c7u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x4e24c9: mov byte ptr [esi + 0x2e0], 1
  W8((uint32_t)(esi+0x2e0u),0x1u);
  // 0x4e24d0: lea ecx, [esi + 0x2a4]
  ecx=(uint32_t)((uint32_t)(esi+0x2a4u));
  // 0x4e24d6: mov edx, dword ptr [esp + edx*4 + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+edx*4u+0xcu)));
  // 0x4e24da: mov dword ptr [esi + 0x2a0], edx
  W32((uint32_t)(esi+0x2a0u),edx);
  // 0x4e24e0: add edx, 0x60
  { uint32_t a=edx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e24e3: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4e24e5: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4e24e7: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4e24ea: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4e24ed: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4e24f0: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x4e24f3: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4e24f6: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
L_004e24f9:;
  // 0x4e24f9: fld dword ptr [esi + 0x2d4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x2d4u))));
  // 0x4e24ff: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e2502: fadd dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1+v; }
  // 0x4e2508: fstp dword ptr [esi + 0x2d4]
  W32((uint32_t)(esi+0x2d4u), rt_u32f((float)y1)); (void)0;
L_004e250e:;
  // 0x4e250e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e250f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4e2511: call 0x4e18f0
  esp-=4; W32(esp,0x4e2516u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e18f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2516: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4e2518: fsub dword ptr [esi + 0x2a4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2a4u))); y1=y1-v; }
  // 0x4e251e: lea ecx, [esi + 0x2a4]
  ecx=(uint32_t)((uint32_t)(esi+0x2a4u));
  // 0x4e2524: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4e2527: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e252a: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2-v; }
  // 0x4e252d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e252f: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4e2532: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3-v; }
  // 0x4e2535: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4e2537: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x4e2539: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4e253b: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4e253d: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4e253f: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4e2541: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4e2543: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4e2545: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x4e2547: fsqrt 
  y3=sqrt(y3);
  // 0x4e2549: fstp st(2)
  y1=y3; (void)0;
  // 0x4e254b: fstp st(0)
  y2=y2; (void)0;
  // 0x4e254d: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e2553: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e2555: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e2558: jp 0x4e25f9
  if (pf) goto L_004e25f9;
  // 0x4e255e: push 0x32
  { uint32_t v=0x32u; esp-=4; W32(esp,v); }
  // 0x4e2560: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e2561: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x4e2564: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e2565: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e2566: mov dword ptr [esi + 0x2b0], 0x43480000
  W32((uint32_t)(esi+0x2b0u),0x43480000u);
  // 0x4e2570: call 0x4b5f30
  esp-=4; W32(esp,0x4e2575u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2575: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4e2578: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4e257a: lea edx, [esi + 0x2e4]
  edx=(uint32_t)((uint32_t)(esi+0x2e4u));
  // 0x4e2580: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4e2582: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4e2585: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4e2588: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4e258b: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4e258e: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4e2591: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4e2594: fld dword ptr [esi + 0x160]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x160u))));
  // 0x4e259a: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4e25a0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e25a3: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x4e25a8: fstp dword ptr [esi + 0x2f4]
  W32((uint32_t)(esi+0x2f4u), rt_u32f((float)y1)); (void)0;
  // 0x4e25ae: fld dword ptr [esi + 0x164]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x164u))));
  // 0x4e25b4: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4e25ba: fstp dword ptr [esi + 0x2f8]
  W32((uint32_t)(esi+0x2f8u), rt_u32f((float)y1)); (void)0;
  // 0x4e25c0: fld dword ptr [esi + 0x168]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x168u))));
  // 0x4e25c6: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4e25cc: fstp dword ptr [esi + 0x2fc]
  W32((uint32_t)(esi+0x2fcu), rt_u32f((float)y1)); (void)0;
  // 0x4e25d2: mov edx, dword ptr [esi + 0x16c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x16cu)));
  // 0x4e25d8: mov dword ptr [esi + 0x300], edx
  W32((uint32_t)(esi+0x300u),edx);
  // 0x4e25de: mov word ptr [esi + 0x304], 0
  W16((uint32_t)(esi+0x304u),0x0u);
  // 0x4e25e7: call 0x60bc50
  esp-=4; W32(esp,0x4e25ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e25ec: sar eax, 0xa
  { uint32_t n=0xau, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e25ef: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e25f2: mov word ptr [esi + 0x306], ax
  W16((uint32_t)(esi+0x306u),(eax&0xffffu));
L_004e25f9:;
  // 0x4e25f9: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e25fc: fld dword ptr [ecx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x20u))));
  // 0x4e25ff: fcomp dword ptr [0x690630]
  { double v=(double)rt_f32(R32((uint32_t)(0x690630u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e2605: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e2607: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e260a: je 0x4e2610
  if ((fr==0)) goto L_004e2610;
  // 0x4e260c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e260e: je 0x4e2628
  if ((fr==0)) goto L_004e2628;
L_004e2610:;
  // 0x4e2610: mov al, byte ptr [esi + 0x2e0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2e0u)))&0xffu);
  // 0x4e2616: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e2618: jne 0x4e2621
  if ((fr!=0)) goto L_004e2621;
  // 0x4e261a: mov dword ptr [ecx + 0x20], 0
  W32((uint32_t)(ecx+0x20u),0x0u);
L_004e2621:;
  // 0x4e2621: mov dword ptr [ecx + 0x2c], 2
  W32((uint32_t)(ecx+0x2cu),0x2u);
L_004e2628:;
  // 0x4e2628: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e2629: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e262a: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4e262c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e262d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e2630(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e2630: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e2633: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e2634: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e2635: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x4e263a: mov eax, 0xbba188
  eax=(uint32_t)(0xbba188u);
  // 0x4e263f: mov ecx, 0xbba148
  ecx=(uint32_t)(0xbba148u);
  // 0x4e2644: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4e2648: call 0x4e0b40
  esp-=4; W32(esp,0x4e264du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e0b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e264d: mov ecx, dword ptr [edi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x4e2650: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e2653: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e2654: mov eax, 0
  eax=(uint32_t)(0x0u);
  // 0x4e2659: je 0x4e2669
  if (zf) goto L_004e2669;
  // 0x4e265b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e265c: jne 0x4e26da
  if (!zf) goto L_004e26da;
  // 0x4e265e: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x4e2661: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x4e2664: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x4e2667: jmp 0x4e26a5
  goto L_004e26a5;
L_004e2669:;
  // 0x4e2669: call 0x60bc10
  esp-=4; W32(esp,0x4e266eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e266e: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4e2674: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x4e267a: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4e267d: call 0x60bc10
  esp-=4; W32(esp,0x4e2682u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e2682: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4e2688: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x4e268e: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4e2691: call 0x60bc10
  esp-=4; W32(esp,0x4e2696u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e2696: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4e269c: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x4e26a2: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
L_004e26a5:;
  // 0x4e26a5: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4e26a9: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4e26ad: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4e26b1: mov ebx, dword ptr [esp + 0x44]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4e26b5: mov dword ptr [esi + 0x1c], 0x3f800000
  W32((uint32_t)(esi+0x1cu),0x3f800000u);
  // 0x4e26bc: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x4e26be: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x4e26c1: mov dword ptr [ebp + 4], ecx
  W32((uint32_t)(ebp+0x4u),ecx);
  // 0x4e26c4: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x4e26c7: mov dword ptr [ebp + 0xc], ebx
  W32((uint32_t)(ebp+0xcu),ebx);
  // 0x4e26ca: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x4e26cc: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x4e26cf: mov dword ptr [ebp + 4], ecx
  W32((uint32_t)(ebp+0x4u),ecx);
  // 0x4e26d2: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x4e26d5: mov dword ptr [ebp + 0xc], ebx
  W32((uint32_t)(ebp+0xcu),ebx);
  // 0x4e26d8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004e26da:;
  // 0x4e26da: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e26db: mov word ptr [esi + 0x22], ax
  W16((uint32_t)(esi+0x22u),(eax&0xffffu));
  // 0x4e26df: mov dword ptr [esi + 0xdc], eax
  W32((uint32_t)(esi+0xdcu),eax);
  // 0x4e26e5: mov dword ptr [edi + 0x2c], 1
  W32((uint32_t)(edi+0x2cu),0x1u);
  // 0x4e26ec: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e26ed: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e26f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e2700(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e2700: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e2701: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4e2703: sub esp, 0x3a0
  { uint32_t a=esp, b=0x3a0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e2709: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e270a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e270b: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e270e: lea eax, [esi + 0xd8]
  eax=(uint32_t)((uint32_t)(esi+0xd8u));
  // 0x4e2714: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e2715: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e2716: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x4e2719: call 0x4b5fb0
  esp-=4; W32(esp,0x4e271eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e271e: mov eax, dword ptr [esi + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xdcu)));
  // 0x4e2724: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e2727: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e2728: je 0x4e2734
  if (zf) goto L_004e2734;
  // 0x4e272a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e272b: je 0x4e2800
  if (zf) goto L_004e2800;
  // 0x4e2731: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e2732: jne 0x4e2768
  if (!zf) goto L_004e2768;
L_004e2734:;
  // 0x4e2734: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4e2737: mov dword ptr [eax + 0x2c], 2
  W32((uint32_t)(eax+0x2cu),0x2u);
  // 0x4e273e: fld dword ptr [eax + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x10u))));
  // 0x4e2741: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4e2747: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4e274a: fld dword ptr [eax + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x4e274d: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4e2753: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4e2756: fld dword ptr [eax + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x18u))));
  // 0x4e2759: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4e275f: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4e2762: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x4e2765: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
L_004e2768:;
  // 0x4e2768: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_004e276b:;
  // 0x4e276b: mov eax, dword ptr [ebx + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x4e276e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e276f: je 0x4e2929
  if (zf) goto L_004e2929;
  // 0x4e2775: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e2776: jne 0x4e299b
  if (!zf) goto L_004e299b;
  // 0x4e277c: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e2782: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x4e2784: fadd dword ptr [ebx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x24u))); y1=y1+v; }
  // 0x4e2787: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4e2789: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4e278b: fstp dword ptr [ebx + 0x24]
  W32((uint32_t)(ebx+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4e278e: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4e2790: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4e2793: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4e2796: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4e2799: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4e279c: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4e279f: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4e27a2: fld dword ptr [ebx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4e27a5: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x4e27ab: fsubr dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); y1=v-y1; }
  // 0x4e27b1: fld dword ptr [0xbba1f8]
  y2=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e27b7: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e27b9: fmul dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); y2=y2*v; }
  // 0x4e27bc: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2+v; }
  // 0x4e27be: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2)); (void)0;
  // 0x4e27c0: fld dword ptr [0xbba1f8]
  y2=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e27c6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e27c8: fmul dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y2=y2*v; }
  // 0x4e27cb: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y2=y2+v; }
  // 0x4e27ce: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4e27d1: fmul dword ptr [0xbba1f8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1f8u))); y1=y1*v; }
  // 0x4e27d7: fmul dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y1=y1*v; }
  // 0x4e27da: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1+v; }
  // 0x4e27dd: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4e27e0: fld dword ptr [ebx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4e27e3: fmul dword ptr [0x690884]
  { double v=(double)rt_f32(R32((uint32_t)(0x690884u))); y1=y1*v; }
  // 0x4e27e9: call 0x662c40
  esp-=4; W32(esp,0x4e27eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e27ee: mov ecx, 0x7f
  ecx=(uint32_t)(0x7fu);
  // 0x4e27f3: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e27f5: mov dword ptr [0xbba220], ecx
  W32((uint32_t)(0xbba220u),ecx);
  // 0x4e27fb: jmp 0x4e299b
  goto L_004e299b;
L_004e2800:;
  // 0x4e2800: fld dword ptr [esi + 0x104]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x104u))));
  // 0x4e2806: mov eax, dword ptr [esi + 0x110]
  eax=(uint32_t)(R32((uint32_t)(esi+0x110u)));
  // 0x4e280c: fsub dword ptr [esi + 0xf4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xf4u))); y1=y1-v; }
  // 0x4e2812: mov ecx, dword ptr [esi + 0x120]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x120u)));
  // 0x4e2818: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x4e281b: mov dword ptr [ebp - 0x20], ecx
  W32((uint32_t)(ebp+0xffffffe0u),ecx);
  // 0x4e281e: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x4e2821: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x4e2824: fld dword ptr [esi + 0x108]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x108u))));
  // 0x4e282a: lea ecx, [ebp - 0x1c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x4e282d: fsub dword ptr [esi + 0xf8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xf8u))); y1=y1-v; }
  // 0x4e2833: lea edx, [ebp - 0x3c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x4e2836: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x4e2839: fld dword ptr [esi + 0x10c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10cu))));
  // 0x4e283f: fsub dword ptr [esi + 0xfc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfcu))); y1=y1-v; }
  // 0x4e2845: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x4e2848: fld dword ptr [esi + 0x114]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x114u))));
  // 0x4e284e: fsub dword ptr [esi + 0xf4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xf4u))); y1=y1-v; }
  // 0x4e2854: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x4e2857: fld dword ptr [esi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x118u))));
  // 0x4e285d: fsub dword ptr [esi + 0xf8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xf8u))); y1=y1-v; }
  // 0x4e2863: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x4e2866: fld dword ptr [esi + 0x11c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x11cu))));
  // 0x4e286c: fsub dword ptr [esi + 0xfc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfcu))); y1=y1-v; }
  // 0x4e2872: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x4e2875: call 0x4e0a00
  esp-=4; W32(esp,0x4e287au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e0a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e287a: lea edx, [ebp - 0x3c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x4e287d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e287e: lea eax, [ebp - 0x3c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x4e2881: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e2882: call 0x62a5f0
  esp-=4; W32(esp,0x4e2887u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2887: fld dword ptr [ebp - 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x4e288a: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4e288d: fmul dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1*v; }
  // 0x4e2890: fld dword ptr [ebp - 0x34]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x4e2893: fmul dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y2=y2*v; }
  // 0x4e2896: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4e2898: fld dword ptr [ebp - 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))));
  // 0x4e289b: fmul dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); y2=y2*v; }
  // 0x4e289e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4e28a0: fld dword ptr [ebp - 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))));
  // 0x4e28a3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e28a5: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y2)); (void)0;
  // 0x4e28a8: fld dword ptr [ebp - 0x38]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x4e28ab: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e28ad: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x4e28b0: fld dword ptr [ebp - 0x34]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x4e28b3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e28b5: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y2)); (void)0;
  // 0x4e28b8: fmul dword ptr [ebp - 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))); y1=y1*v; }
  // 0x4e28bb: fld dword ptr [ebp - 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x4e28be: fsub dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); y2=y2-v; }
  // 0x4e28c1: fld dword ptr [ebp - 0x18]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x4e28c4: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y3=y3-v; }
  // 0x4e28c7: fld dword ptr [ebp - 0x14]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x4e28ca: fsub dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y4=y4-v; }
  // 0x4e28cd: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y4)); (void)0;
  // 0x4e28d0: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x4e28d2: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y3=y3+v; }
  // 0x4e28d5: fstp dword ptr [ebx + 0x10]
  W32((uint32_t)(ebx+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x4e28d8: fadd dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y2=y2+v; }
  // 0x4e28db: fstp dword ptr [ebx + 0x14]
  W32((uint32_t)(ebx+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x4e28de: fld dword ptr [ebp - 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x4e28e1: fadd dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y2=y2+v; }
  // 0x4e28e4: fstp dword ptr [ebx + 0x18]
  W32((uint32_t)(ebx+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x4e28e7: fstp dword ptr [ebx + 0x1c]
  W32((uint32_t)(ebx+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4e28ea: fld dword ptr [ebx + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x10u))));
  // 0x4e28ed: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4e28f3: fstp dword ptr [ebx + 0x10]
  W32((uint32_t)(ebx+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4e28f6: fld dword ptr [ebx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x4e28f9: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4e28ff: fstp dword ptr [ebx + 0x14]
  W32((uint32_t)(ebx+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4e2902: fld dword ptr [ebx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x4e2905: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4e290b: fstp dword ptr [ebx + 0x18]
  W32((uint32_t)(ebx+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4e290e: fld dword ptr [ebx + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x1cu))));
  // 0x4e2911: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4e2917: fstp dword ptr [ebx + 0x1c]
  W32((uint32_t)(ebx+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4e291a: mov dword ptr [esi + 0xdc], 0
  W32((uint32_t)(esi+0xdcu),0x0u);
  // 0x4e2924: jmp 0x4e276b
  goto L_004e276b;
L_004e2929:;
  // 0x4e2929: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e292f: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x4e2931: fadd dword ptr [ebx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x20u))); y1=y1+v; }
  // 0x4e2934: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4e2936: fstp dword ptr [ebx + 0x20]
  W32((uint32_t)(ebx+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4e2939: inc word ptr [esi + 0x22]
  { uint32_t r=(R16((uint32_t)(esi+0x22u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x22u),r); }
  // 0x4e293d: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4e293f: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4e2941: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4e2944: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4e2947: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4e294a: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4e294d: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4e2950: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4e2953: fld dword ptr [ebx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x4e2956: fmul dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); y1=y1*v; }
  // 0x4e295c: fadd dword ptr [0x69458c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69458cu))); y1=y1+v; }
  // 0x4e2962: fld dword ptr [0xbba1f8]
  y2=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e2968: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e296a: fmul dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); y2=y2*v; }
  // 0x4e296d: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2+v; }
  // 0x4e296f: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2)); (void)0;
  // 0x4e2971: fld dword ptr [0xbba1f8]
  y2=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e2977: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e2979: fmul dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y2=y2*v; }
  // 0x4e297c: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y2=y2+v; }
  // 0x4e297f: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4e2982: fmul dword ptr [0xbba1f8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1f8u))); y1=y1*v; }
  // 0x4e2988: fmul dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y1=y1*v; }
  // 0x4e298b: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1+v; }
  // 0x4e298e: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4e2991: mov dword ptr [0xbba220], 0x70
  W32((uint32_t)(0xbba220u),0x70u);
L_004e299b:;
  // 0x4e299b: fld dword ptr [ebx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x4e299e: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4e29a4: fld dword ptr [0x68f110]
  y2=((double)rt_f32(R32((uint32_t)(0x68f110u))));
  // 0x4e29aa: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4e29ac: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4e29ae: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e29b1: jne 0x4e29b8
  if ((fr!=0)) goto L_004e29b8;
  // 0x4e29b3: fstp dword ptr [ebp - 0x44]
  W32((uint32_t)(ebp+0xffffffbcu), rt_u32f((float)y1)); (void)0;
  // 0x4e29b6: jmp 0x4e29c1
  goto L_004e29c1;
L_004e29b8:;
  // 0x4e29b8: fstp st(0)
  y1=y1; (void)0;
  // 0x4e29ba: mov dword ptr [ebp - 0x44], 0x3e4ccccd
  W32((uint32_t)(ebp+0xffffffbcu),0x3e4ccccdu);
L_004e29c1:;
  // 0x4e29c1: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e29c7: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x4e29cd: fadd dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y1=y1+v; }
  // 0x4e29d0: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1));
  // 0x4e29d3: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4e29d6: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4e29d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e29da: call 0x60baa0
  esp-=4; W32(esp,0x4e29dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e29df: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4e29e2: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e29e8: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x4e29ee: fadd dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1+v; }
  // 0x4e29f1: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1));
  // 0x4e29f4: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4e29f7: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4e29fa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e29fb: call 0x60baa0
  esp-=4; W32(esp,0x4e2a00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e2a00: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4e2a03: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e2a09: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x4e2a0f: fadd dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1+v; }
  // 0x4e2a12: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1));
  // 0x4e2a15: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4e2a18: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4e2a1b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e2a1c: call 0x60baa0
  esp-=4; W32(esp,0x4e2a21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e2a21: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4e2a24: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e2a27: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e2a2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e2a2b: lea eax, [ebp - 0x3a0]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffc60u));
  // 0x4e2a31: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4e2a36: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4e2a3b: lea edi, [ebp - 0x3a0]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffc60u));
  // 0x4e2a41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e2a42: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4e2a44: call 0x60bca0
  esp-=4; W32(esp,0x4e2a49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2a49: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e2a4c: fld dword ptr [ebp - 0x44]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x4e2a4f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e2a51: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4e2a57: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x4e2a5a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004e2a60:;
  // 0x4e2a60: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4e2a63: lea edi, [ebp + esi - 0x360]
  edi=(uint32_t)((uint32_t)(ebp+esi+0xfffffca0u));
  // 0x4e2a6a: fmul dword ptr [esi + 0x6d6970]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x6d6970u))); y1=y1*v; }
  // 0x4e2a70: lea ecx, [ebp - 0x3a0]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffc60u));
  // 0x4e2a76: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e2a77: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e2a78: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4e2a7a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e2a7b: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4e2a7e: fmul dword ptr [esi + 0x6d6974]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x6d6974u))); y1=y1*v; }
  // 0x4e2a84: fstp dword ptr [ebp + esi - 0x35c]
  W32((uint32_t)(ebp+esi+0xfffffca4u), rt_u32f((float)y1)); (void)0;
  // 0x4e2a8b: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4e2a8e: fmul dword ptr [esi + 0x6d6978]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x6d6978u))); y1=y1*v; }
  // 0x4e2a94: fstp dword ptr [ebp + esi - 0x358]
  W32((uint32_t)(ebp+esi+0xfffffca8u), rt_u32f((float)y1)); (void)0;
  // 0x4e2a9b: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4e2a9e: fmul dword ptr [esi + 0x6d697c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x6d697cu))); y1=y1*v; }
  // 0x4e2aa4: fstp dword ptr [ebp + esi - 0x354]
  W32((uint32_t)(ebp+esi+0xfffffcacu), rt_u32f((float)y1)); (void)0;
  // 0x4e2aab: call 0x62ade0
  esp-=4; W32(esp,0x4e2ab0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2ab0: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4e2ab2: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4e2ab5: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x4e2ab7: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4e2aba: cmp esi, 0xc0
  { uint32_t a=esi, b=0xc0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e2ac0: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4e2ac2: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4e2ac5: fadd dword ptr [ebp + esi - 0x36c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+esi+0xfffffc94u))); y1=y1+v; }
  // 0x4e2acc: fstp dword ptr [ebp + esi - 0x36c]
  W32((uint32_t)(ebp+esi+0xfffffc94u), rt_u32f((float)y1)); (void)0;
  // 0x4e2ad3: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4e2ad6: fadd dword ptr [ebp + esi - 0x368]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+esi+0xfffffc98u))); y1=y1+v; }
  // 0x4e2add: mov dword ptr [ebp + esi - 0x364], edx
  W32((uint32_t)(ebp+esi+0xfffffc9cu),edx);
  // 0x4e2ae4: fstp dword ptr [ebp + esi - 0x368]
  W32((uint32_t)(ebp+esi+0xfffffc98u), rt_u32f((float)y1)); (void)0;
  // 0x4e2aeb: jl 0x4e2a60
  if (((int32_t)fa<(int32_t)fb)) goto L_004e2a60;
  // 0x4e2af1: call 0x60bc50
  esp-=4; W32(esp,0x4e2af6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2af6: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e2af9: je 0x4e2b59
  if ((fr==0)) goto L_004e2b59;
  // 0x4e2afb: call 0x60bc10
  esp-=4; W32(esp,0x4e2b00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e2b00: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4e2b06: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x4e2b09: call 0x60bc10
  esp-=4; W32(esp,0x4e2b0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e2b0e: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4e2b14: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x4e2b17: call 0x60bc10
  esp-=4; W32(esp,0x4e2b1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e2b1c: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4e2b22: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x4e2b25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e2b26: lea ecx, [ebp - 0x2c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x4e2b29: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e2b2a: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x4e2b2d: mov dword ptr [ebp - 0x20], 0x3f800000
  W32((uint32_t)(ebp+0xffffffe0u),0x3f800000u);
  // 0x4e2b34: call 0x62a5f0
  esp-=4; W32(esp,0x4e2b39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2b39: call 0x60bc10
  esp-=4; W32(esp,0x4e2b3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e2b3e: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x4e2b44: mov eax, dword ptr [ebx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x4e2b47: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e2b48: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4e2b4b: lea edx, [ebp - 0x2c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x4e2b4e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e2b4f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e2b50: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e2b51: call 0x4e0310
  esp-=4; W32(esp,0x4e2b56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e0310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2b56: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e2b59:;
  // 0x4e2b59: cmp dword ptr [ebx + 0x2c], 1
  { uint32_t a=R32((uint32_t)(ebx+0x2cu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e2b5d: jne 0x4e2ba7
  if ((fa!=fb)) goto L_004e2ba7;
  // 0x4e2b5f: fld dword ptr [ebx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x4e2b62: fcomp dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e2b68: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e2b6a: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e2b6d: jne 0x4e2b78
  if ((fr!=0)) goto L_004e2b78;
  // 0x4e2b6f: mov dword ptr [ebx + 0x2c], 2
  W32((uint32_t)(ebx+0x2cu),0x2u);
  // 0x4e2b76: jmp 0x4e2ba7
  goto L_004e2ba7;
L_004e2b78:;
  // 0x4e2b78: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x4e2b7a: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4e2b7c: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4e2b7f: mov dword ptr [ebp - 0x54], edx
  W32((uint32_t)(ebp+0xffffffacu),edx);
  // 0x4e2b82: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4e2b85: mov dword ptr [ebp - 0x50], eax
  W32((uint32_t)(ebp+0xffffffb0u),eax);
  // 0x4e2b88: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4e2b8b: push 0x33
  { uint32_t v=0x33u; esp-=4; W32(esp,v); }
  // 0x4e2b8d: lea ecx, [ebp - 0x54]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x4e2b90: mov dword ptr [ebp - 0x4c], edx
  W32((uint32_t)(ebp+0xffffffb4u),edx);
  // 0x4e2b93: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e2b96: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e2b97: mov dword ptr [ebp - 0x48], eax
  W32((uint32_t)(ebp+0xffffffb8u),eax);
  // 0x4e2b9a: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e2b9d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e2b9e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e2b9f: call 0x4b5f30
  esp-=4; W32(esp,0x4e2ba4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2ba4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e2ba7:;
  // 0x4e2ba7: cmp dword ptr [ebx + 0x28], 2
  { uint32_t a=R32((uint32_t)(ebx+0x28u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e2bab: jl 0x4e2bc4
  if (((int32_t)fa<(int32_t)fb)) goto L_004e2bc4;
  // 0x4e2bad: mov dword ptr [ebp - 0x80], 0x3ec00000
  W32((uint32_t)(ebp+0xffffff80u),0x3ec00000u);
  // 0x4e2bb4: mov dword ptr [ebp - 0x78], 0x3ee00000
  W32((uint32_t)(ebp+0xffffff88u),0x3ee00000u);
  // 0x4e2bbb: mov dword ptr [ebp - 0x70], 0x3ed00000
  W32((uint32_t)(ebp+0xffffff90u),0x3ed00000u);
  // 0x4e2bc2: jmp 0x4e2bd9
  goto L_004e2bd9;
L_004e2bc4:;
  // 0x4e2bc4: mov dword ptr [ebp - 0x80], 0x3ea00000
  W32((uint32_t)(ebp+0xffffff80u),0x3ea00000u);
  // 0x4e2bcb: mov dword ptr [ebp - 0x78], 0x3ec00000
  W32((uint32_t)(ebp+0xffffff88u),0x3ec00000u);
  // 0x4e2bd2: mov dword ptr [ebp - 0x70], 0x3eb00000
  W32((uint32_t)(ebp+0xffffff90u),0x3eb00000u);
L_004e2bd9:;
  // 0x4e2bd9: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e2bdb: jmp 0x4e2be0
  goto L_004e2be0;
L_004e2be0:;
  // 0x4e2be0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e2be2: lea ecx, [ebp + esi - 0x360]
  ecx=(uint32_t)((uint32_t)(ebp+esi+0xfffffca0u));
  // 0x4e2be9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e2bea: lea edx, [ebp + esi - 0x150]
  edx=(uint32_t)((uint32_t)(ebp+esi+0xfffffeb0u));
  // 0x4e2bf1: push 0xbba078
  { uint32_t v=0xbba078u; esp-=4; W32(esp,v); }
  // 0x4e2bf6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e2bf7: call 0x678450
  esp-=4; W32(esp,0x4e2bfcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2bfc: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4e2bff: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e2c02: cmp esi, 0xc0
  { uint32_t a=esi, b=0xc0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e2c08: jl 0x4e2be0
  if (((int32_t)fa<(int32_t)fb)) goto L_004e2be0;
  // 0x4e2c0a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e2c0c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004e2c10:;
  // 0x4e2c10: mov eax, dword ptr [esi + 0x6d6a30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6d6a30u)));
  // 0x4e2c16: mov ebx, dword ptr [esi + 0x6d6a34]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x6d6a34u)));
  // 0x4e2c1c: mov edi, dword ptr [esi + 0x6d6a38]
  edi=(uint32_t)(R32((uint32_t)(esi+0x6d6a38u)));
  // 0x4e2c22: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e2c25: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x4e2c28: mov eax, dword ptr [ebp + eax - 0x150]
  eax=(uint32_t)(R32((uint32_t)(ebp+eax+0xfffffeb0u)));
  // 0x4e2c2f: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e2c32: mov ecx, dword ptr [ebp + ebx - 0x150]
  ecx=(uint32_t)(R32((uint32_t)(ebp+ebx+0xfffffeb0u)));
  // 0x4e2c39: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4e2c3c: mov edx, dword ptr [ebp + edi - 0x150]
  edx=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffeb0u)));
  // 0x4e2c43: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e2c45: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e2c47: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4e2c4a: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e2c4d: fmul dword ptr [0x694588]
  { double v=(double)rt_f32(R32((uint32_t)(0x694588u))); y1=y1*v; }
  // 0x4e2c53: call 0x662c40
  esp-=4; W32(esp,0x4e2c58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2c58: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e2c5b: mov edx, dword ptr [ebp + ecx - 0x14c]
  edx=(uint32_t)(R32((uint32_t)(ebp+ecx+0xfffffeb4u)));
  // 0x4e2c62: mov ecx, dword ptr [ebp + ebx - 0x14c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+ebx+0xfffffeb4u)));
  // 0x4e2c69: mov dword ptr [ebp + esi - 0x2a0], eax
  W32((uint32_t)(ebp+esi+0xfffffd60u),eax);
  // 0x4e2c70: mov eax, dword ptr [ebp + edi - 0x14c]
  eax=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffeb4u)));
  // 0x4e2c77: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e2c79: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e2c7b: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x4e2c7e: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e2c81: fmul dword ptr [0x694588]
  { double v=(double)rt_f32(R32((uint32_t)(0x694588u))); y1=y1*v; }
  // 0x4e2c87: call 0x662c40
  esp-=4; W32(esp,0x4e2c8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2c8c: mov ebx, dword ptr [esi + 0x6d6a44]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x6d6a44u)));
  // 0x4e2c92: mov edi, dword ptr [esi + 0x6d6a40]
  edi=(uint32_t)(R32((uint32_t)(esi+0x6d6a40u)));
  // 0x4e2c98: mov dword ptr [ebp + esi - 0x29c], eax
  W32((uint32_t)(ebp+esi+0xfffffd64u),eax);
  // 0x4e2c9f: mov eax, dword ptr [esi + 0x6d6a48]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6d6a48u)));
  // 0x4e2ca5: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e2ca8: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x4e2cab: mov eax, dword ptr [ebp + eax - 0x150]
  eax=(uint32_t)(R32((uint32_t)(ebp+eax+0xfffffeb0u)));
  // 0x4e2cb2: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e2cb5: mov edx, dword ptr [ebp + ebx - 0x150]
  edx=(uint32_t)(R32((uint32_t)(ebp+ebx+0xfffffeb0u)));
  // 0x4e2cbc: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4e2cbf: mov ecx, dword ptr [ebp + edi - 0x150]
  ecx=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffeb0u)));
  // 0x4e2cc6: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e2cc8: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e2cca: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4e2ccd: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e2cd0: fmul dword ptr [0x694588]
  { double v=(double)rt_f32(R32((uint32_t)(0x694588u))); y1=y1*v; }
  // 0x4e2cd6: call 0x662c40
  esp-=4; W32(esp,0x4e2cdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2cdb: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e2cde: mov edx, dword ptr [ebp + ecx - 0x14c]
  edx=(uint32_t)(R32((uint32_t)(ebp+ecx+0xfffffeb4u)));
  // 0x4e2ce5: mov dword ptr [ebp + esi - 0x290], eax
  W32((uint32_t)(ebp+esi+0xfffffd70u),eax);
  // 0x4e2cec: mov eax, dword ptr [ebp + ebx - 0x14c]
  eax=(uint32_t)(R32((uint32_t)(ebp+ebx+0xfffffeb4u)));
  // 0x4e2cf3: mov ebx, dword ptr [ebp + edi - 0x14c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffeb4u)));
  // 0x4e2cfa: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e2cfc: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e2cfe: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x4e2d01: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e2d04: fmul dword ptr [0x694588]
  { double v=(double)rt_f32(R32((uint32_t)(0x694588u))); y1=y1*v; }
  // 0x4e2d0a: call 0x662c40
  esp-=4; W32(esp,0x4e2d0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2d0f: mov ebx, dword ptr [esi + 0x6d6a54]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x6d6a54u)));
  // 0x4e2d15: mov edi, dword ptr [esi + 0x6d6a50]
  edi=(uint32_t)(R32((uint32_t)(esi+0x6d6a50u)));
  // 0x4e2d1b: mov dword ptr [ebp + esi - 0x28c], eax
  W32((uint32_t)(ebp+esi+0xfffffd74u),eax);
  // 0x4e2d22: mov eax, dword ptr [esi + 0x6d6a58]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6d6a58u)));
  // 0x4e2d28: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e2d2b: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x4e2d2e: mov eax, dword ptr [ebp + eax - 0x150]
  eax=(uint32_t)(R32((uint32_t)(ebp+eax+0xfffffeb0u)));
  // 0x4e2d35: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e2d38: mov ecx, dword ptr [ebp + ebx - 0x150]
  ecx=(uint32_t)(R32((uint32_t)(ebp+ebx+0xfffffeb0u)));
  // 0x4e2d3f: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4e2d42: mov edx, dword ptr [ebp + edi - 0x150]
  edx=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffeb0u)));
  // 0x4e2d49: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e2d4b: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e2d4d: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4e2d50: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e2d53: fmul dword ptr [0x694588]
  { double v=(double)rt_f32(R32((uint32_t)(0x694588u))); y1=y1*v; }
  // 0x4e2d59: call 0x662c40
  esp-=4; W32(esp,0x4e2d5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2d5e: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e2d61: mov edx, dword ptr [ebp + ecx - 0x14c]
  edx=(uint32_t)(R32((uint32_t)(ebp+ecx+0xfffffeb4u)));
  // 0x4e2d68: mov ecx, dword ptr [ebp + ebx - 0x14c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+ebx+0xfffffeb4u)));
  // 0x4e2d6f: mov dword ptr [ebp + esi - 0x280], eax
  W32((uint32_t)(ebp+esi+0xfffffd80u),eax);
  // 0x4e2d76: mov eax, dword ptr [ebp + edi - 0x14c]
  eax=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffeb4u)));
  // 0x4e2d7d: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e2d7f: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e2d81: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x4e2d84: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e2d87: fmul dword ptr [0x694588]
  { double v=(double)rt_f32(R32((uint32_t)(0x694588u))); y1=y1*v; }
  // 0x4e2d8d: call 0x662c40
  esp-=4; W32(esp,0x4e2d92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2d92: mov ebx, dword ptr [esi + 0x6d6a64]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x6d6a64u)));
  // 0x4e2d98: mov edi, dword ptr [esi + 0x6d6a60]
  edi=(uint32_t)(R32((uint32_t)(esi+0x6d6a60u)));
  // 0x4e2d9e: mov dword ptr [ebp + esi - 0x27c], eax
  W32((uint32_t)(ebp+esi+0xfffffd84u),eax);
  // 0x4e2da5: mov eax, dword ptr [esi + 0x6d6a68]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6d6a68u)));
  // 0x4e2dab: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e2dae: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x4e2db1: mov eax, dword ptr [ebp + eax - 0x150]
  eax=(uint32_t)(R32((uint32_t)(ebp+eax+0xfffffeb0u)));
  // 0x4e2db8: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e2dbb: mov edx, dword ptr [ebp + ebx - 0x150]
  edx=(uint32_t)(R32((uint32_t)(ebp+ebx+0xfffffeb0u)));
  // 0x4e2dc2: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4e2dc5: mov ecx, dword ptr [ebp + edi - 0x150]
  ecx=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffeb0u)));
  // 0x4e2dcc: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e2dce: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e2dd0: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4e2dd3: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e2dd6: fmul dword ptr [0x694588]
  { double v=(double)rt_f32(R32((uint32_t)(0x694588u))); y1=y1*v; }
  // 0x4e2ddc: call 0x662c40
  esp-=4; W32(esp,0x4e2de1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2de1: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e2de4: mov edx, dword ptr [ebp + ecx - 0x14c]
  edx=(uint32_t)(R32((uint32_t)(ebp+ecx+0xfffffeb4u)));
  // 0x4e2deb: mov dword ptr [ebp + esi - 0x270], eax
  W32((uint32_t)(ebp+esi+0xfffffd90u),eax);
  // 0x4e2df2: mov eax, dword ptr [ebp + ebx - 0x14c]
  eax=(uint32_t)(R32((uint32_t)(ebp+ebx+0xfffffeb4u)));
  // 0x4e2df9: mov ebx, dword ptr [ebp + edi - 0x14c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffeb4u)));
  // 0x4e2e00: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e2e02: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e2e04: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x4e2e07: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e2e0a: fmul dword ptr [0x694588]
  { double v=(double)rt_f32(R32((uint32_t)(0x694588u))); y1=y1*v; }
  // 0x4e2e10: call 0x662c40
  esp-=4; W32(esp,0x4e2e15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2e15: mov ebx, dword ptr [esi + 0x6d6a74]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x6d6a74u)));
  // 0x4e2e1b: mov edi, dword ptr [esi + 0x6d6a70]
  edi=(uint32_t)(R32((uint32_t)(esi+0x6d6a70u)));
  // 0x4e2e21: mov dword ptr [ebp + esi - 0x26c], eax
  W32((uint32_t)(ebp+esi+0xfffffd94u),eax);
  // 0x4e2e28: mov eax, dword ptr [esi + 0x6d6a78]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6d6a78u)));
  // 0x4e2e2e: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e2e31: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x4e2e34: mov eax, dword ptr [ebp + eax - 0x150]
  eax=(uint32_t)(R32((uint32_t)(ebp+eax+0xfffffeb0u)));
  // 0x4e2e3b: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e2e3e: mov ecx, dword ptr [ebp + ebx - 0x150]
  ecx=(uint32_t)(R32((uint32_t)(ebp+ebx+0xfffffeb0u)));
  // 0x4e2e45: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4e2e48: mov edx, dword ptr [ebp + edi - 0x150]
  edx=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffeb0u)));
  // 0x4e2e4f: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e2e51: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e2e53: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4e2e56: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e2e59: fmul dword ptr [0x694588]
  { double v=(double)rt_f32(R32((uint32_t)(0x694588u))); y1=y1*v; }
  // 0x4e2e5f: call 0x662c40
  esp-=4; W32(esp,0x4e2e64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2e64: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e2e67: mov edx, dword ptr [ebp + ecx - 0x14c]
  edx=(uint32_t)(R32((uint32_t)(ebp+ecx+0xfffffeb4u)));
  // 0x4e2e6e: mov ecx, dword ptr [ebp + ebx - 0x14c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+ebx+0xfffffeb4u)));
  // 0x4e2e75: mov dword ptr [ebp + esi - 0x260], eax
  W32((uint32_t)(ebp+esi+0xfffffda0u),eax);
  // 0x4e2e7c: mov eax, dword ptr [ebp + edi - 0x14c]
  eax=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffeb4u)));
  // 0x4e2e83: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e2e85: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e2e87: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x4e2e8a: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e2e8d: fmul dword ptr [0x694588]
  { double v=(double)rt_f32(R32((uint32_t)(0x694588u))); y1=y1*v; }
  // 0x4e2e93: call 0x662c40
  esp-=4; W32(esp,0x4e2e98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2e98: mov ebx, dword ptr [esi + 0x6d6a84]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x6d6a84u)));
  // 0x4e2e9e: mov edi, dword ptr [esi + 0x6d6a80]
  edi=(uint32_t)(R32((uint32_t)(esi+0x6d6a80u)));
  // 0x4e2ea4: mov dword ptr [ebp + esi - 0x25c], eax
  W32((uint32_t)(ebp+esi+0xfffffda4u),eax);
  // 0x4e2eab: mov eax, dword ptr [esi + 0x6d6a88]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6d6a88u)));
  // 0x4e2eb1: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e2eb4: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x4e2eb7: mov eax, dword ptr [ebp + eax - 0x150]
  eax=(uint32_t)(R32((uint32_t)(ebp+eax+0xfffffeb0u)));
  // 0x4e2ebe: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e2ec1: mov edx, dword ptr [ebp + ebx - 0x150]
  edx=(uint32_t)(R32((uint32_t)(ebp+ebx+0xfffffeb0u)));
  // 0x4e2ec8: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4e2ecb: mov ecx, dword ptr [ebp + edi - 0x150]
  ecx=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffeb0u)));
  // 0x4e2ed2: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e2ed4: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e2ed6: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4e2ed9: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e2edc: fmul dword ptr [0x694588]
  { double v=(double)rt_f32(R32((uint32_t)(0x694588u))); y1=y1*v; }
  // 0x4e2ee2: call 0x662c40
  esp-=4; W32(esp,0x4e2ee7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2ee7: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e2eea: mov edx, dword ptr [ebp + ecx - 0x14c]
  edx=(uint32_t)(R32((uint32_t)(ebp+ecx+0xfffffeb4u)));
  // 0x4e2ef1: mov dword ptr [ebp + esi - 0x250], eax
  W32((uint32_t)(ebp+esi+0xfffffdb0u),eax);
  // 0x4e2ef8: mov eax, dword ptr [ebp + ebx - 0x14c]
  eax=(uint32_t)(R32((uint32_t)(ebp+ebx+0xfffffeb4u)));
  // 0x4e2eff: mov ebx, dword ptr [ebp + edi - 0x14c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffeb4u)));
  // 0x4e2f06: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e2f08: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e2f0a: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x4e2f0d: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e2f10: fmul dword ptr [0x694588]
  { double v=(double)rt_f32(R32((uint32_t)(0x694588u))); y1=y1*v; }
  // 0x4e2f16: call 0x662c40
  esp-=4; W32(esp,0x4e2f1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2f1b: mov ebx, dword ptr [esi + 0x6d6a94]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x6d6a94u)));
  // 0x4e2f21: mov edi, dword ptr [esi + 0x6d6a90]
  edi=(uint32_t)(R32((uint32_t)(esi+0x6d6a90u)));
  // 0x4e2f27: mov dword ptr [ebp + esi - 0x24c], eax
  W32((uint32_t)(ebp+esi+0xfffffdb4u),eax);
  // 0x4e2f2e: mov eax, dword ptr [esi + 0x6d6a98]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6d6a98u)));
  // 0x4e2f34: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e2f37: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x4e2f3a: mov eax, dword ptr [ebp + eax - 0x150]
  eax=(uint32_t)(R32((uint32_t)(ebp+eax+0xfffffeb0u)));
  // 0x4e2f41: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e2f44: mov ecx, dword ptr [ebp + ebx - 0x150]
  ecx=(uint32_t)(R32((uint32_t)(ebp+ebx+0xfffffeb0u)));
  // 0x4e2f4b: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4e2f4e: mov edx, dword ptr [ebp + edi - 0x150]
  edx=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffeb0u)));
  // 0x4e2f55: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e2f57: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e2f59: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4e2f5c: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e2f5f: fmul dword ptr [0x694588]
  { double v=(double)rt_f32(R32((uint32_t)(0x694588u))); y1=y1*v; }
  // 0x4e2f65: call 0x662c40
  esp-=4; W32(esp,0x4e2f6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2f6a: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e2f6d: mov edx, dword ptr [ebp + ecx - 0x14c]
  edx=(uint32_t)(R32((uint32_t)(ebp+ecx+0xfffffeb4u)));
  // 0x4e2f74: mov ecx, dword ptr [ebp + ebx - 0x14c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+ebx+0xfffffeb4u)));
  // 0x4e2f7b: mov dword ptr [ebp + esi - 0x240], eax
  W32((uint32_t)(ebp+esi+0xfffffdc0u),eax);
  // 0x4e2f82: mov eax, dword ptr [ebp + edi - 0x14c]
  eax=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffeb4u)));
  // 0x4e2f89: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e2f8b: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e2f8d: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x4e2f90: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e2f93: fmul dword ptr [0x694588]
  { double v=(double)rt_f32(R32((uint32_t)(0x694588u))); y1=y1*v; }
  // 0x4e2f99: call 0x662c40
  esp-=4; W32(esp,0x4e2f9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2f9e: mov ebx, dword ptr [esi + 0x6d6aa4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x6d6aa4u)));
  // 0x4e2fa4: mov edi, dword ptr [esi + 0x6d6aa0]
  edi=(uint32_t)(R32((uint32_t)(esi+0x6d6aa0u)));
  // 0x4e2faa: mov dword ptr [ebp + esi - 0x23c], eax
  W32((uint32_t)(ebp+esi+0xfffffdc4u),eax);
  // 0x4e2fb1: mov eax, dword ptr [esi + 0x6d6aa8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6d6aa8u)));
  // 0x4e2fb7: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e2fba: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x4e2fbd: mov eax, dword ptr [ebp + eax - 0x150]
  eax=(uint32_t)(R32((uint32_t)(ebp+eax+0xfffffeb0u)));
  // 0x4e2fc4: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e2fc7: mov edx, dword ptr [ebp + ebx - 0x150]
  edx=(uint32_t)(R32((uint32_t)(ebp+ebx+0xfffffeb0u)));
  // 0x4e2fce: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4e2fd1: mov ecx, dword ptr [ebp + edi - 0x150]
  ecx=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffeb0u)));
  // 0x4e2fd8: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e2fda: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e2fdc: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4e2fdf: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e2fe2: fmul dword ptr [0x694588]
  { double v=(double)rt_f32(R32((uint32_t)(0x694588u))); y1=y1*v; }
  // 0x4e2fe8: call 0x662c40
  esp-=4; W32(esp,0x4e2fedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e2fed: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e2ff0: mov edx, dword ptr [ebp + ecx - 0x14c]
  edx=(uint32_t)(R32((uint32_t)(ebp+ecx+0xfffffeb4u)));
  // 0x4e2ff7: mov dword ptr [ebp + esi - 0x230], eax
  W32((uint32_t)(ebp+esi+0xfffffdd0u),eax);
  // 0x4e2ffe: mov eax, dword ptr [ebp + ebx - 0x14c]
  eax=(uint32_t)(R32((uint32_t)(ebp+ebx+0xfffffeb4u)));
  // 0x4e3005: mov ebx, dword ptr [ebp + edi - 0x14c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffeb4u)));
  // 0x4e300c: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e300e: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e3010: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x4e3013: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e3016: fmul dword ptr [0x694588]
  { double v=(double)rt_f32(R32((uint32_t)(0x694588u))); y1=y1*v; }
  // 0x4e301c: call 0x662c40
  esp-=4; W32(esp,0x4e3021u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3021: mov ebx, dword ptr [esi + 0x6d6ab4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x6d6ab4u)));
  // 0x4e3027: mov edi, dword ptr [esi + 0x6d6ab0]
  edi=(uint32_t)(R32((uint32_t)(esi+0x6d6ab0u)));
  // 0x4e302d: mov dword ptr [ebp + esi - 0x22c], eax
  W32((uint32_t)(ebp+esi+0xfffffdd4u),eax);
  // 0x4e3034: mov eax, dword ptr [esi + 0x6d6ab8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6d6ab8u)));
  // 0x4e303a: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e303d: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x4e3040: mov eax, dword ptr [ebp + eax - 0x150]
  eax=(uint32_t)(R32((uint32_t)(ebp+eax+0xfffffeb0u)));
  // 0x4e3047: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e304a: mov ecx, dword ptr [ebp + ebx - 0x150]
  ecx=(uint32_t)(R32((uint32_t)(ebp+ebx+0xfffffeb0u)));
  // 0x4e3051: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4e3054: mov edx, dword ptr [ebp + edi - 0x150]
  edx=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffeb0u)));
  // 0x4e305b: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e305d: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e305f: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4e3062: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e3065: fmul dword ptr [0x694588]
  { double v=(double)rt_f32(R32((uint32_t)(0x694588u))); y1=y1*v; }
  // 0x4e306b: call 0x662c40
  esp-=4; W32(esp,0x4e3070u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3070: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e3073: mov edx, dword ptr [ebp + ecx - 0x14c]
  edx=(uint32_t)(R32((uint32_t)(ebp+ecx+0xfffffeb4u)));
  // 0x4e307a: mov dword ptr [ebp + esi - 0x220], eax
  W32((uint32_t)(ebp+esi+0xfffffde0u),eax);
  // 0x4e3081: mov ecx, dword ptr [ebp + ebx - 0x14c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+ebx+0xfffffeb4u)));
  // 0x4e3088: mov eax, dword ptr [ebp + edi - 0x14c]
  eax=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffeb4u)));
  // 0x4e308f: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e3091: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e3093: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x4e3096: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e3099: fmul dword ptr [0x694588]
  { double v=(double)rt_f32(R32((uint32_t)(0x694588u))); y1=y1*v; }
  // 0x4e309f: call 0x662c40
  esp-=4; W32(esp,0x4e30a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e30a4: mov ebx, dword ptr [esi + 0x6d6ac4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x6d6ac4u)));
  // 0x4e30aa: mov edi, dword ptr [esi + 0x6d6ac0]
  edi=(uint32_t)(R32((uint32_t)(esi+0x6d6ac0u)));
  // 0x4e30b0: mov dword ptr [ebp + esi - 0x21c], eax
  W32((uint32_t)(ebp+esi+0xfffffde4u),eax);
  // 0x4e30b7: mov eax, dword ptr [esi + 0x6d6ac8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6d6ac8u)));
  // 0x4e30bd: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e30c0: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x4e30c3: mov eax, dword ptr [ebp + eax - 0x150]
  eax=(uint32_t)(R32((uint32_t)(ebp+eax+0xfffffeb0u)));
  // 0x4e30ca: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e30cd: mov edx, dword ptr [ebp + ebx - 0x150]
  edx=(uint32_t)(R32((uint32_t)(ebp+ebx+0xfffffeb0u)));
  // 0x4e30d4: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4e30d7: mov ecx, dword ptr [ebp + edi - 0x150]
  ecx=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffeb0u)));
  // 0x4e30de: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e30e0: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e30e2: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4e30e5: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e30e8: fmul dword ptr [0x694588]
  { double v=(double)rt_f32(R32((uint32_t)(0x694588u))); y1=y1*v; }
  // 0x4e30ee: call 0x662c40
  esp-=4; W32(esp,0x4e30f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e30f3: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e30f6: mov edx, dword ptr [ebp + ecx - 0x14c]
  edx=(uint32_t)(R32((uint32_t)(ebp+ecx+0xfffffeb4u)));
  // 0x4e30fd: mov dword ptr [ebp + esi - 0x210], eax
  W32((uint32_t)(ebp+esi+0xfffffdf0u),eax);
  // 0x4e3104: mov eax, dword ptr [ebp + ebx - 0x14c]
  eax=(uint32_t)(R32((uint32_t)(ebp+ebx+0xfffffeb4u)));
  // 0x4e310b: mov ebx, dword ptr [ebp + edi - 0x14c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffeb4u)));
  // 0x4e3112: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e3114: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e3116: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x4e3119: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x4e311c: fmul dword ptr [0x694588]
  { double v=(double)rt_f32(R32((uint32_t)(0x694588u))); y1=y1*v; }
  // 0x4e3122: call 0x662c40
  esp-=4; W32(esp,0x4e3127u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3127: mov dword ptr [ebp + esi - 0x20c], eax
  W32((uint32_t)(ebp+esi+0xfffffdf4u),eax);
  // 0x4e312e: add esi, 0xa0
  { uint32_t a=esi, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4e3134: cmp esi, 0x140
  { uint32_t a=esi, b=0x140u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e313a: jl 0x4e2c10
  if (((int32_t)fa<(int32_t)fb)) goto L_004e2c10;
  // 0x4e3140: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e3142: call 0x5f65b0
  esp-=4; W32(esp,0x4e3147u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3147: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4e3149: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e314c: mov eax, 0x8000
  eax=(uint32_t)(0x8000u);
  // 0x4e3151: mov ebx, esp
  ebx=(uint32_t)(esp);
  // 0x4e3153: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x4e3155: mov ecx, 0xa4000000
  ecx=(uint32_t)(0xa4000000u);
  // 0x4e315a: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x4e315d: mov edx, 0x24124120
  edx=(uint32_t)(0x24124120u);
  // 0x4e3162: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x4e3165: mov edi, 0x41
  edi=(uint32_t)(0x41u);
  // 0x4e316a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e316b: mov dword ptr [ebx + 0xc], edi
  W32((uint32_t)(ebx+0xcu),edi);
  // 0x4e316e: call 0x678900
  esp-=4; W32(esp,0x4e3173u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3173: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e3176: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e3178: mov dword ptr [ebp + 8], edi
  W32((uint32_t)(ebp+0x8u),edi);
  // 0x4e317b: jmp 0x4e3180
  goto L_004e3180;
L_004e3180:;
  // 0x4e3180: mov edx, dword ptr [edi + 0x6d6a30]
  edx=(uint32_t)(R32((uint32_t)(edi+0x6d6a30u)));
  // 0x4e3186: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e3189: mov eax, dword ptr [ebp + edx - 0x144]
  eax=(uint32_t)(R32((uint32_t)(ebp+edx+0xfffffebcu)));
  // 0x4e3190: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e3193: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x4e3196: jle 0x4e34c1
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e34c1;
  // 0x4e319c: mov ecx, dword ptr [edi + 0x6d6a34]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x6d6a34u)));
  // 0x4e31a2: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e31a5: mov eax, dword ptr [ebp + ecx - 0x144]
  eax=(uint32_t)(R32((uint32_t)(ebp+ecx+0xfffffebcu)));
  // 0x4e31ac: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e31af: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x4e31b2: jle 0x4e34c1
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e34c1;
  // 0x4e31b8: mov eax, dword ptr [edi + 0x6d6a38]
  eax=(uint32_t)(R32((uint32_t)(edi+0x6d6a38u)));
  // 0x4e31be: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e31c1: mov ebx, dword ptr [ebp + eax - 0x144]
  ebx=(uint32_t)(R32((uint32_t)(ebp+eax+0xfffffebcu)));
  // 0x4e31c8: cmp ebx, 0xa
  { uint32_t a=ebx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e31cb: mov dword ptr [ebp - 0xc], ebx
  W32((uint32_t)(ebp+0xfffffff4u),ebx);
  // 0x4e31ce: jle 0x4e34c1
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e34c1;
  // 0x4e31d4: mov ebx, dword ptr [ebp + edx - 0x148]
  ebx=(uint32_t)(R32((uint32_t)(ebp+edx+0xfffffeb8u)));
  // 0x4e31db: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e31dd: jle 0x4e34c1
  if (((fr==0||((fr>>31)&1u)))) goto L_004e34c1;
  // 0x4e31e3: mov edx, dword ptr [ebp + ecx - 0x148]
  edx=(uint32_t)(R32((uint32_t)(ebp+ecx+0xfffffeb8u)));
  // 0x4e31ea: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e31ec: jle 0x4e34c1
  if (((fr==0||((fr>>31)&1u)))) goto L_004e34c1;
  // 0x4e31f2: mov ecx, dword ptr [ebp + eax - 0x148]
  ecx=(uint32_t)(R32((uint32_t)(ebp+eax+0xfffffeb8u)));
  // 0x4e31f9: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e31fb: jle 0x4e34c1
  if (((fr==0||((fr>>31)&1u)))) goto L_004e34c1;
  // 0x4e3201: mov eax, dword ptr [ebp + edi - 0x2a0]
  eax=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffd60u)));
  // 0x4e3208: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e320d: jle 0x4e34c1
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e34c1;
  // 0x4e3213: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e3218: jge 0x4e34c1
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e34c1;
  // 0x4e321e: mov eax, dword ptr [ebp + edi - 0x29c]
  eax=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffd64u)));
  // 0x4e3225: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e322a: jle 0x4e34c1
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e34c1;
  // 0x4e3230: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e3235: jge 0x4e34c1
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e34c1;
  // 0x4e323b: fild dword ptr [ebp - 4]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e323e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e3240: push 0x5b
  { uint32_t v=0x5bu; esp-=4; W32(esp,v); }
  // 0x4e3242: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e3243: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e3249: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x4e324c: fild dword ptr [ebp - 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4e324f: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e3255: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x4e3258: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x4e325b: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e3261: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x4e3264: call 0x678a20
  esp-=4; W32(esp,0x4e3269u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3269: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x4e326c: fmul dword ptr [ebp - 0x80]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff80u))); y1=y1*v; }
  // 0x4e326f: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x4e3272: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4e3274: mov dword ptr [ebp - 0x68], eax
  W32((uint32_t)(ebp+0xffffff98u),eax);
  // 0x4e3277: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e3279: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x4e327c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e327e: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x4e3281: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e3283: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e3284: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e3286: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e3287: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e3288: call 0x678a20
  esp-=4; W32(esp,0x4e328du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e328d: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x4e3290: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e3295: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e3297: shld edx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=edx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e329b: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e329e: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e32a0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e32a1: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e32a3: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e32a8: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e32aa: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e32ae: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e32b1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e32b2: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e32b4: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e32b9: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e32bb: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e32bf: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e32c0: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e32c3: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e32c5: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e32ca: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e32cc: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e32d0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e32d1: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e32d4: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e32d6: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e32d8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e32d9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e32da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e32db: call 0x678a20
  esp-=4; W32(esp,0x4e32e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e32e0: mov ecx, dword ptr [edi + 0x6d6a30]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x6d6a30u)));
  // 0x4e32e6: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e32e9: mov eax, dword ptr [ebp + ecx - 0x148]
  eax=(uint32_t)(R32((uint32_t)(ebp+ecx+0xfffffeb8u)));
  // 0x4e32f0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e32f1: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e32f5: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e32f8: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4e32fa: mov eax, dword ptr [ebp + ecx - 0x14c]
  eax=(uint32_t)(R32((uint32_t)(ebp+ecx+0xfffffeb4u)));
  // 0x4e3301: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e3303: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e3304: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e3306: mov eax, dword ptr [ebp + ecx - 0x150]
  eax=(uint32_t)(R32((uint32_t)(ebp+ecx+0xfffffeb0u)));
  // 0x4e330d: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e330f: shld ebx, edi, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e3313: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e3314: shl edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4e3317: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e3319: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e331b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e331c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e331d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e331e: call 0x678a20
  esp-=4; W32(esp,0x4e3323u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3323: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x4e3326: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x4e3329: fmul dword ptr [ebp - 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff88u))); y1=y1*v; }
  // 0x4e332c: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4e332e: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
  // 0x4e3331: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e3333: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x4e3336: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e3338: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x4e333b: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e333d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e333e: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e3340: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e3341: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e3342: call 0x678a20
  esp-=4; W32(esp,0x4e3347u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3347: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x4e334a: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e334f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e3351: shld edx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=edx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e3355: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e3358: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x4e335a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e335b: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e335d: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e3362: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e3364: shld edi, ecx, 8
  { uint32_t n=(0x8u)&31u, d=edi, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4e3368: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e336b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e336c: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e336e: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e3373: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e3375: shld edi, ecx, 8
  { uint32_t n=(0x8u)&31u, d=edi, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4e3379: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e337a: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e337d: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e337f: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e3384: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e3386: shld edi, ecx, 8
  { uint32_t n=(0x8u)&31u, d=edi, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4e338a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e338b: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e338e: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e3390: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e3392: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e3393: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e3394: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e3395: call 0x678a20
  esp-=4; W32(esp,0x4e339au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e339a: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e339d: mov ecx, dword ptr [edi + 0x6d6a34]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x6d6a34u)));
  // 0x4e33a3: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e33a6: mov eax, dword ptr [ebp + ecx - 0x148]
  eax=(uint32_t)(R32((uint32_t)(ebp+ecx+0xfffffeb8u)));
  // 0x4e33ad: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e33ae: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e33b2: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e33b5: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e33b7: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4e33b9: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4e33bc: mov eax, dword ptr [ebp + ecx - 0x14c]
  eax=(uint32_t)(R32((uint32_t)(ebp+ecx+0xfffffeb4u)));
  // 0x4e33c3: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e33c4: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e33c6: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e33c9: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e33cb: shld eax, ebx, 0x10
  { uint32_t n=(0x10u)&31u, d=eax, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e33cf: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x4e33d2: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4e33d4: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e33d6: mov eax, dword ptr [ebp + edx - 0x150]
  eax=(uint32_t)(R32((uint32_t)(ebp+edx+0xfffffeb0u)));
  // 0x4e33dd: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e33de: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e33e1: shl ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e33e4: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e33e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e33e7: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e33e9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e33ea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e33eb: call 0x678a20
  esp-=4; W32(esp,0x4e33f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e33f0: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x4e33f3: fmul dword ptr [ebp - 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff90u))); y1=y1*v; }
  // 0x4e33f6: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x4e33f9: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x4e33fc: fmul dword ptr [0x690288]
  { double v=(double)rt_f32(R32((uint32_t)(0x690288u))); y1=y1*v; }
  // 0x4e3402: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4e3405: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e3408: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x4e340b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e340d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e340f: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e3411: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e3412: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e3414: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e3415: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e3416: call 0x678a20
  esp-=4; W32(esp,0x4e341bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e341b: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x4e341e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e3420: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e3424: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e3427: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e3429: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e342e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e342f: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e3431: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e3436: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e3438: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e343c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e343d: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e3440: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e3442: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e3447: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e3449: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e344d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e344e: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e3451: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e3453: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e3458: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e345a: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e345e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e345f: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e3461: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e3464: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e3465: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e3467: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e3468: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e3469: call 0x678a20
  esp-=4; W32(esp,0x4e346eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e346e: mov ecx, dword ptr [edi + 0x6d6a38]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x6d6a38u)));
  // 0x4e3474: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e3477: mov eax, dword ptr [ebp + ecx - 0x148]
  eax=(uint32_t)(R32((uint32_t)(ebp+ecx+0xfffffeb8u)));
  // 0x4e347e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e347f: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e3483: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e3486: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e3488: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4e348a: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4e348d: mov eax, dword ptr [ebp + ecx - 0x14c]
  eax=(uint32_t)(R32((uint32_t)(ebp+ecx+0xfffffeb4u)));
  // 0x4e3494: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e3495: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e3497: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e349a: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e349c: shld eax, ebx, 0x10
  { uint32_t n=(0x10u)&31u, d=eax, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e34a0: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x4e34a3: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4e34a5: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e34a7: mov eax, dword ptr [ebp + edx - 0x150]
  eax=(uint32_t)(R32((uint32_t)(ebp+edx+0xfffffeb0u)));
  // 0x4e34ae: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e34af: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e34b1: shl ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e34b4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e34b5: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e34b7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e34b8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e34b9: call 0x678a20
  esp-=4; W32(esp,0x4e34beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e34be: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e34c1:;
  // 0x4e34c1: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4e34c4: cmp edi, 0x140
  { uint32_t a=edi, b=0x140u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e34ca: mov dword ptr [ebp + 8], edi
  W32((uint32_t)(ebp+0x8u),edi);
  // 0x4e34cd: jl 0x4e3180
  if (((int32_t)fa<(int32_t)fb)) goto L_004e3180;
  // 0x4e34d3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e34d4: call 0x678930
  esp-=4; W32(esp,0x4e34d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e34d9: fld dword ptr [ebp - 0x44]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x4e34dc: fadd dword ptr [0x692778]
  { double v=(double)rt_f32(R32((uint32_t)(0x692778u))); y1=y1+v; }
  // 0x4e34e2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e34e4: mov dword ptr [ebp - 0x40], 0x3f800000
  W32((uint32_t)(ebp+0xffffffc0u),0x3f800000u);
  // 0x4e34eb: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4e34f1: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4e34f4: call 0x5f65b0
  esp-=4; W32(esp,0x4e34f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e34f9: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4e34fc: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4e34fe: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x4e3501: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e3504: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e3507: mov dword ptr [ebp - 0x78], 0x8000
  W32((uint32_t)(ebp+0xffffff88u),0x8000u);
  // 0x4e350e: jl 0x4e3520
  if (((int32_t)fa<(int32_t)fb)) goto L_004e3520;
  // 0x4e3510: mov dword ptr [ebp - 0x54], 0x3f400000
  W32((uint32_t)(ebp+0xffffffacu),0x3f400000u);
  // 0x4e3517: mov dword ptr [ebp - 0x4c], 0x3f800000
  W32((uint32_t)(ebp+0xffffffb4u),0x3f800000u);
  // 0x4e351e: jmp 0x4e352e
  goto L_004e352e;
L_004e3520:;
  // 0x4e3520: mov dword ptr [ebp - 0x54], 0x3f000000
  W32((uint32_t)(ebp+0xffffffacu),0x3f000000u);
  // 0x4e3527: mov dword ptr [ebp - 0x4c], 0x3f400000
  W32((uint32_t)(ebp+0xffffffb4u),0x3f400000u);
L_004e352e:;
  // 0x4e352e: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4e3531: fmul dword ptr [0x694584]
  { double v=(double)rt_f32(R32((uint32_t)(0x694584u))); y1=y1*v; }
  // 0x4e3537: call 0x662c40
  esp-=4; W32(esp,0x4e353cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e353c: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4e353e: fsub dword ptr [0xbba138]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba138u))); y1=y1-v; }
  // 0x4e3544: mov ebx, 0x70
  ebx=(uint32_t)(0x70u);
  // 0x4e3549: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4e354b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4e354d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4e354f: fstp dword ptr [ebp - 0x160]
  W32((uint32_t)(ebp+0xfffffea0u), rt_u32f((float)y1)); (void)0;
  // 0x4e3555: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4e3558: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4e355b: fsub dword ptr [0xbba13c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba13cu))); y1=y1-v; }
  // 0x4e3561: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x4e3564: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4e3567: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x4e356a: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4e356d: fstp dword ptr [ebp - 0x15c]
  W32((uint32_t)(ebp+0xfffffea4u), rt_u32f((float)y1)); (void)0;
  // 0x4e3573: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4e3576: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4e3579: fsub dword ptr [0xbba140]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba140u))); y1=y1-v; }
  // 0x4e357f: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x4e3582: lea ecx, [ebp - 0x160]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffea0u));
  // 0x4e3588: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
  // 0x4e358b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e358c: fstp dword ptr [ebp - 0x158]
  W32((uint32_t)(ebp+0xfffffea8u), rt_u32f((float)y1)); (void)0;
  // 0x4e3592: lea edx, [ebp - 0x160]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffea0u));
  // 0x4e3598: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e3599: mov dword ptr [ebp - 0x154], eax
  W32((uint32_t)(ebp+0xfffffeacu),eax);
  // 0x4e359f: call 0x62a5f0
  esp-=4; W32(esp,0x4e35a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e35a4: push 0xbba0b8
  { uint32_t v=0xbba0b8u; esp-=4; W32(esp,v); }
  // 0x4e35a9: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x4e35ac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e35ad: lea ecx, [ebp - 0x1c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x4e35b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e35b1: call 0x62ade0
  esp-=4; W32(esp,0x4e35b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e35b6: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x4e35b9: fsub dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1-v; }
  // 0x4e35bc: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x4e35bf: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x4e35c2: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x4e35c5: mov esi, dword ptr [ebp - 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x4e35c8: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x4e35cb: fstp dword ptr [ebp - 0x3c]
  W32((uint32_t)(ebp+0xffffffc4u), rt_u32f((float)y1)); (void)0;
  // 0x4e35ce: mov dword ptr [ebp - 0x38], ecx
  W32((uint32_t)(ebp+0xffffffc8u),ecx);
  // 0x4e35d1: fld dword ptr [ebp - 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x4e35d4: fsub dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1-v; }
  // 0x4e35d7: mov dword ptr [ebp - 0x64], eax
  W32((uint32_t)(ebp+0xffffff9cu),eax);
  // 0x4e35da: mov dword ptr [ebp - 0x34], edx
  W32((uint32_t)(ebp+0xffffffccu),edx);
  // 0x4e35dd: mov dword ptr [ebp - 0x60], ecx
  W32((uint32_t)(ebp+0xffffffa0u),ecx);
  // 0x4e35e0: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y1)); (void)0;
  // 0x4e35e3: mov dword ptr [ebp - 0x5c], edx
  W32((uint32_t)(ebp+0xffffffa4u),edx);
  // 0x4e35e6: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x4e35e9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e35eb: fadd dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1+v; }
  // 0x4e35ee: lea edx, [ebp - 0x3c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x4e35f1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e35f2: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x4e35f5: fstp dword ptr [ebp - 0x64]
  W32((uint32_t)(ebp+0xffffff9cu), rt_u32f((float)y1)); (void)0;
  // 0x4e35f8: push 0xbba0f8
  { uint32_t v=0xbba0f8u; esp-=4; W32(esp,v); }
  // 0x4e35fd: fld dword ptr [ebp - 0x60]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))));
  // 0x4e3600: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e3601: fadd dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1+v; }
  // 0x4e3604: mov dword ptr [ebp - 0x30], esi
  W32((uint32_t)(ebp+0xffffffd0u),esi);
  // 0x4e3607: mov dword ptr [ebp - 0x58], esi
  W32((uint32_t)(ebp+0xffffffa8u),esi);
  // 0x4e360a: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)y1)); (void)0;
  // 0x4e360d: call 0x678450
  esp-=4; W32(esp,0x4e3612u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3612: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e3614: lea ecx, [ebp - 0x64]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff9cu));
  // 0x4e3617: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e3618: lea edx, [ebp - 0x90]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff70u));
  // 0x4e361e: push 0xbba0f8
  { uint32_t v=0xbba0f8u; esp-=4; W32(esp,v); }
  // 0x4e3623: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e3624: call 0x678450
  esp-=4; W32(esp,0x4e3629u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3629: fld dword ptr [0xbba204]
  y1=((double)rt_f32(R32((uint32_t)(0xbba204u))));
  // 0x4e362f: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4e3635: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e3638: fld dword ptr [ebp - 0x34]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x4e363b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e363d: call 0x662c40
  esp-=4; W32(esp,0x4e3642u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e3642: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x4e3645: fild dword ptr [ebp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x4e3648: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y2)); (void)0;
  // 0x4e364b: fmul dword ptr [ebp - 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))); y1=y1*v; }
  // 0x4e364e: call 0x662c40
  esp-=4; W32(esp,0x4e3653u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3653: mov ecx, dword ptr [ebp - 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x4e3656: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x4e3659: fild dword ptr [ebp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x4e365c: mov eax, 0x64
  eax=(uint32_t)(0x64u);
  // 0x4e3661: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e3663: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)y1)); (void)0;
  // 0x4e3666: jle 0x4e37c5
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e37c5;
  // 0x4e366c: cmp dword ptr [ebp - 0x84], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffff7cu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e3672: jle 0x4e37c5
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e37c5;
  // 0x4e3678: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x4e367b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e367d: jle 0x4e37c5
  if (((fr==0||((fr>>31)&1u)))) goto L_004e37c5;
  // 0x4e3683: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x4e3686: mov ecx, 0x5000
  ecx=(uint32_t)(0x5000u);
  // 0x4e368b: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e368d: jle 0x4e37c5
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e37c5;
  // 0x4e3693: mov edx, dword ptr [ebp - 0x90]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffff70u)));
  // 0x4e3699: mov eax, 0xb000
  eax=(uint32_t)(0xb000u);
  // 0x4e369e: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e36a0: jge 0x4e37c5
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e37c5;
  // 0x4e36a6: cmp dword ptr [ebp - 0x28], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e36a9: jle 0x4e37c5
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e37c5;
  // 0x4e36af: cmp dword ptr [ebp - 0x8c], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffff74u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e36b5: jge 0x4e37c5
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e37c5;
  // 0x4e36bb: mov edx, dword ptr [ebp - 0x78]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffff88u)));
  // 0x4e36be: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e36c1: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x4e36c3: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4e36c5: mov eax, 0x64000000
  eax=(uint32_t)(0x64000000u);
  // 0x4e36ca: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4e36cd: mov eax, 0x424210
  eax=(uint32_t)(0x424210u);
  // 0x4e36d2: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x4e36d5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e36d7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e36d8: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4e36db: call 0x678900
  esp-=4; W32(esp,0x4e36e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e36e0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e36e2: push 0x56
  { uint32_t v=0x56u; esp-=4; W32(esp,v); }
  // 0x4e36e4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e36e5: call 0x678a20
  esp-=4; W32(esp,0x4e36eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e36ea: mov eax, dword ptr [ebp - 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x4e36ed: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e36ef: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e36f3: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e36f6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4e36f8: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4e36fa: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e36fb: or esi, eax
  { uint32_t r=esi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e36fd: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e36ff: shld ecx, esi, 0x18
  { uint32_t n=(0x18u)&31u, d=ecx, s=esi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e3703: shl esi, 0x18
  { uint32_t n=0x18u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4e3706: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e3707: or esi, 0xa0a0a0
  { uint32_t r=esi|0xa0a0a0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e370d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e370e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e370f: call 0x678a20
  esp-=4; W32(esp,0x4e3714u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3714: mov edx, dword ptr [ebp - 0x54]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x4e3717: mov dword ptr [ebp + 0xc], 0x3f000000
  W32((uint32_t)(ebp+0xcu),0x3f000000u);
  // 0x4e371e: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4e3721: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e3723: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e3725: or ecx, esi
  { uint32_t r=ecx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e3727: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e3728: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e372a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e372b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e372c: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x4e372f: call 0x678a20
  esp-=4; W32(esp,0x4e3734u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3734: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x4e3737: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e3738: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e373c: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e373f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e3741: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x4e3744: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x4e3746: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e3747: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e3749: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x4e374c: or esi, edx
  { uint32_t r=esi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e374e: shld esi, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=esi, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4e3752: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e3753: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e3756: or esi, edx
  { uint32_t r=esi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e3758: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e375a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e375b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e375c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e375d: call 0x678a20
  esp-=4; W32(esp,0x4e3762u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3762: mov edx, dword ptr [ebp - 0x4c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x4e3765: mov dword ptr [ebp + 0xc], 0x3f800000
  W32((uint32_t)(ebp+0xcu),0x3f800000u);
  // 0x4e376c: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4e376f: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e3772: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e3774: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e3776: or ecx, esi
  { uint32_t r=ecx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e3778: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e3779: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e377b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e377c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e377d: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x4e3780: call 0x678a20
  esp-=4; W32(esp,0x4e3785u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3785: mov eax, dword ptr [ebp - 0x88]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff78u)));
  // 0x4e378b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e378c: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e3790: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e3793: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e3795: mov eax, dword ptr [ebp - 0x8c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff74u)));
  // 0x4e379b: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x4e379d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e379e: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e37a0: mov eax, dword ptr [ebp - 0x90]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff70u)));
  // 0x4e37a6: or esi, edx
  { uint32_t r=esi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e37a8: shld esi, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=esi, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4e37ac: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e37ad: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e37b0: or esi, edx
  { uint32_t r=esi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e37b2: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e37b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e37b5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e37b6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e37b7: call 0x678a20
  esp-=4; W32(esp,0x4e37bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e37bc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e37bd: call 0x678930
  esp-=4; W32(esp,0x4e37c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e37c2: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e37c5:;
  // 0x4e37c5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e37c6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e37c7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e37c8: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4e37ca: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e37cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
