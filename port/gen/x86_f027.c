#include "x86rt.h"
#include "x86_funcs.h"

void F_004552d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4552d0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4552d3: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x4552d7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4552d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4552d9: call 0x43ad50
  esp-=4; W32(esp,0x4552deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4552de: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4552e2: mov edi, dword ptr [eax + 0x10]
  edi=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x4552e5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4552e8: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4552ea: jle 0x455309
  if (((fr==0||((fr>>31)&1u)))) goto L_00455309;
  // 0x4552ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4552ed: lea esi, [eax + 0x684]
  esi=(uint32_t)((uint32_t)(eax+0x684u));
L_004552f3:;
  // 0x4552f3: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4552f7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4552f8: lea edx, [esi - 0x10]
  edx=(uint32_t)((uint32_t)(esi+0xfffffff0u));
  // 0x4552fb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4552fc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4552fd: call 0x62ade0
  esp-=4; W32(esp,0x455302u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x455302: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x455305: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x455306: jne 0x4552f3
  if (!zf) goto L_004552f3;
  // 0x455308: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00455309:;
  // 0x455309: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45530a: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45530d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00455310(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x455310: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455313: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x455317: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x455318: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455319: call 0x43ad50
  esp-=4; W32(esp,0x45531eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45531e: mov esi, dword ptr [esp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x455322: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x455325: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455328: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45532a: je 0x455344
  if ((fr==0)) goto L_00455344;
  // 0x45532c: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x455330: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455331: lea edx, [esi + 0x7f4]
  edx=(uint32_t)((uint32_t)(esi+0x7f4u));
  // 0x455337: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455338: lea eax, [esi + 0x804]
  eax=(uint32_t)((uint32_t)(esi+0x804u));
  // 0x45533e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45533f: call 0x62ade0
  esp-=4; W32(esp,0x455344u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00455344:;
  // 0x455344: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x455347: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455349: jle 0x45537f
  if (((fr==0||((fr>>31)&1u)))) goto L_0045537f;
  // 0x45534b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45534c: add esi, 0x84
  { uint32_t a=esi, b=0x84u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x455352: mov edi, eax
  edi=(uint32_t)(eax);
L_00455354:;
  // 0x455354: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x455358: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455359: lea edx, [esi - 0x20]
  edx=(uint32_t)((uint32_t)(esi+0xffffffe0u));
  // 0x45535c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45535d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45535e: call 0x62ade0
  esp-=4; W32(esp,0x455363u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x455363: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x455367: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455368: lea ecx, [esi - 0x30]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffd0u));
  // 0x45536b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45536c: lea edx, [esi - 0x10]
  edx=(uint32_t)((uint32_t)(esi+0xfffffff0u));
  // 0x45536f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455370: call 0x62ade0
  esp-=4; W32(esp,0x455375u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x455375: add esi, 0xa0
  { uint32_t a=esi, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45537b: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45537c: jne 0x455354
  if (!zf) goto L_00455354;
  // 0x45537e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0045537f:;
  // 0x45537f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x455380: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455383: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00455345(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x455345: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x455346: sbb byte ptr [ebp + 0x57347ec0], al
  { uint32_t a=R8((uint32_t)(ebp+0x57347ec0u)), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebp+0x57347ec0u),r); }
  // 0x45534c: add esi, 0x84
  { uint32_t a=esi, b=0x84u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x455352: mov edi, eax
  edi=(uint32_t)(eax);
L_00455354:;
  // 0x455354: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x455358: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455359: lea edx, [esi - 0x20]
  edx=(uint32_t)((uint32_t)(esi+0xffffffe0u));
  // 0x45535c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45535d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45535e: call 0x62ade0
  esp-=4; W32(esp,0x455363u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x455363: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x455367: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455368: lea ecx, [esi - 0x30]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffd0u));
  // 0x45536b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45536c: lea edx, [esi - 0x10]
  edx=(uint32_t)((uint32_t)(esi+0xfffffff0u));
  // 0x45536f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455370: call 0x62ade0
  esp-=4; W32(esp,0x455375u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x455375: add esi, 0xa0
  { uint32_t a=esi, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45537b: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45537c: jne 0x455354
  if (!zf) goto L_00455354;
  // 0x45537e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45537f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x455380: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455383: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00455390(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x455390: sub esp, 0xcc
  { uint32_t a=esp, b=0xccu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455396: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x455397: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x455398: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x455399: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45539a: mov edi, dword ptr [esp + 0xe0]
  edi=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x4553a1: lea eax, [esp + 0x9c]
  eax=(uint32_t)((uint32_t)(esp+0x9cu));
  // 0x4553a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4553a9: lea ebp, [edi + 0x7e4]
  ebp=(uint32_t)((uint32_t)(edi+0x7e4u));
  // 0x4553af: call 0x43ad50
  esp-=4; W32(esp,0x4553b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4553b4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4553b7: lea ecx, [esp + 0x9c]
  ecx=(uint32_t)((uint32_t)(esp+0x9cu));
  // 0x4553be: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4553bf: lea edx, [esp + 0x60]
  edx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4553c3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4553c4: call 0x62b1e5
  esp-=4; W32(esp,0x4553c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4553c9: lea eax, [esp + 0x7c]
  eax=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x4553cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4553ce: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x4553d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4553d3: mov dword ptr [esp + 0x90], 0
  W32((uint32_t)(esp+0x90u),0x0u);
  // 0x4553de: mov dword ptr [esp + 0x80], 0
  W32((uint32_t)(esp+0x80u),0x0u);
  // 0x4553e9: call 0x678050
  esp-=4; W32(esp,0x4553eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4553ee: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x4553f2: fadd dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1+v; }
  // 0x4553f5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4553f8: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4553fc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4553fd: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x455401: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x455405: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x455409: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45540a: fadd dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1+v; }
  // 0x45540d: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x455411: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x455415: fadd dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1+v; }
  // 0x455418: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x45541c: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x455420: fadd dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y1=y1+v; }
  // 0x455423: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x455427: call 0x62a5f0
  esp-=4; W32(esp,0x45542cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45542c: fld dword ptr [0x6b45d8]
  y1=((double)rt_f32(R32((uint32_t)(0x6b45d8u))));
  // 0x455432: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x455436: fadd dword ptr [ebp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x20u))); y1=y1+v; }
  // 0x455439: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45543a: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x45543e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45543f: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x455443: fld dword ptr [0x6b45dc]
  y1=((double)rt_f32(R32((uint32_t)(0x6b45dcu))));
  // 0x455449: fadd dword ptr [ebp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x24u))); y1=y1+v; }
  // 0x45544c: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x455450: fld dword ptr [0x6b45e0]
  y1=((double)rt_f32(R32((uint32_t)(0x6b45e0u))));
  // 0x455456: fadd dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1+v; }
  // 0x455459: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x45545d: fld dword ptr [0x6b45e4]
  y1=((double)rt_f32(R32((uint32_t)(0x6b45e4u))));
  // 0x455463: fadd dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); y1=y1+v; }
  // 0x455466: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x45546a: call 0x62a5f0
  esp-=4; W32(esp,0x45546fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45546f: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x455473: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x455477: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x45547b: mov dword ptr [edi + 0x8d0], eax
  W32((uint32_t)(edi+0x8d0u),eax);
  // 0x455481: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x455485: mov dword ptr [edi + 0x8e0], ecx
  W32((uint32_t)(edi+0x8e0u),ecx);
  // 0x45548b: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x45548f: mov dword ptr [edi + 0x8f0], edx
  W32((uint32_t)(edi+0x8f0u),edx);
  // 0x455495: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x455499: mov dword ptr [edi + 0x910], eax
  W32((uint32_t)(edi+0x910u),eax);
  // 0x45549f: mov dword ptr [edi + 0x920], ecx
  W32((uint32_t)(edi+0x920u),ecx);
  // 0x4554a5: mov dword ptr [edi + 0x930], edx
  W32((uint32_t)(edi+0x930u),edx);
  // 0x4554ab: fld dword ptr [0x6b45fc]
  y1=((double)rt_f32(R32((uint32_t)(0x6b45fcu))));
  // 0x4554b1: fmul dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y1=y1*v; }
  // 0x4554b4: lea eax, [esp + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x4554b8: fld dword ptr [0x6b4600]
  y2=((double)rt_f32(R32((uint32_t)(0x6b4600u))));
  // 0x4554be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4554bf: fmul dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y2=y2*v; }
  // 0x4554c2: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4554c6: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4554c8: fld dword ptr [0x6b45f8]
  y2=((double)rt_f32(R32((uint32_t)(0x6b45f8u))));
  // 0x4554ce: fmul dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y2=y2*v; }
  // 0x4554d1: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4554d3: fstp dword ptr [edi + 0xa7c]
  W32((uint32_t)(edi+0xa7cu), rt_u32f((float)y1)); (void)0;
  // 0x4554d9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4554da: call 0x678050
  esp-=4; W32(esp,0x4554dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4554df: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4554e3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4554e9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4554ec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4554ee: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4554f1: jp 0x45551d
  if (pf) goto L_0045551d;
  // 0x4554f3: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4554f7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4554fd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4554ff: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x455502: jp 0x45551d
  if (pf) goto L_0045551d;
  // 0x455504: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x455508: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x45550e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x455510: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x455513: jp 0x45551d
  if (pf) goto L_0045551d;
  // 0x455515: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
L_0045551d:;
  // 0x45551d: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x455521: lea esi, [edi + 0xa8c]
  esi=(uint32_t)((uint32_t)(edi+0xa8cu));
  // 0x455527: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x45552b: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x45552d: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x455531: lea ebx, [edi + 0xa9c]
  ebx=(uint32_t)((uint32_t)(edi+0xa9cu));
  // 0x455537: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2*v; }
  // 0x45553b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45553c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45553d: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x45553f: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x455543: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x455547: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x45554b: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x45554d: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x455551: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x455555: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y2=y2*v; }
  // 0x455559: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x45555b: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x45555f: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x455563: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x455567: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x45556a: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x45556e: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x455570: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x455574: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x455578: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x45557a: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x45557e: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x455582: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x455586: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x455589: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x45558c: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x455590: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x455593: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x455595: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x455599: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x45559d: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4555a1: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x4555a3: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4555a7: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2*v; }
  // 0x4555aa: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4555ac: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4555b0: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4555b4: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4555b8: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1*v; }
  // 0x4555bb: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4555bf: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2*v; }
  // 0x4555c1: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4555c3: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4555c6: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4555c8: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4555cc: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4555d0: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4555d3: call 0x62a5f0
  esp-=4; W32(esp,0x4555d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4555d8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4555d9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4555da: call 0x62a5f0
  esp-=4; W32(esp,0x4555dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4555df: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4555e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4555e4: lea ecx, [edi + 0xaac]
  ecx=(uint32_t)((uint32_t)(edi+0xaacu));
  // 0x4555ea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4555eb: call 0x678050
  esp-=4; W32(esp,0x4555f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4555f0: lea ebx, [edi + 0xabc]
  ebx=(uint32_t)((uint32_t)(edi+0xabcu));
  // 0x4555f6: push 0x6b45e8
  { uint32_t v=0x6b45e8u; esp-=4; W32(esp,v); }
  // 0x4555fb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4555fc: call 0x678050
  esp-=4; W32(esp,0x455601u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455601: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455604: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x455605: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x455606: call 0x62b1e5
  esp-=4; W32(esp,0x45560bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45560b: push 0x6b4608
  { uint32_t v=0x6b4608u; esp-=4; W32(esp,v); }
  // 0x455610: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x455611: call 0x678050
  esp-=4; W32(esp,0x455616u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455616: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x45561a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x455620: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455623: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x455625: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x455628: jp 0x455654
  if (pf) goto L_00455654;
  // 0x45562a: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x45562e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x455634: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x455636: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x455639: jp 0x455654
  if (pf) goto L_00455654;
  // 0x45563b: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x45563f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x455645: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x455647: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45564a: jp 0x455654
  if (pf) goto L_00455654;
  // 0x45564c: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
L_00455654:;
  // 0x455654: fld dword ptr [0x6b45cc]
  y1=((double)rt_f32(R32((uint32_t)(0x6b45ccu))));
  // 0x45565a: lea esi, [edi + 0xacc]
  esi=(uint32_t)((uint32_t)(edi+0xaccu));
  // 0x455660: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x455664: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x455666: fld dword ptr [0x6b45d0]
  y2=((double)rt_f32(R32((uint32_t)(0x6b45d0u))));
  // 0x45566c: lea ebx, [edi + 0xadc]
  ebx=(uint32_t)((uint32_t)(edi+0xadcu));
  // 0x455672: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y2=y2*v; }
  // 0x455676: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x455677: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x455678: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x45567a: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x45567e: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x455682: fld dword ptr [0x6b45d0]
  y1=((double)rt_f32(R32((uint32_t)(0x6b45d0u))));
  // 0x455688: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x45568c: fld dword ptr [0x6b45c8]
  y2=((double)rt_f32(R32((uint32_t)(0x6b45c8u))));
  // 0x455692: fmul dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y2=y2*v; }
  // 0x455696: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x455698: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x45569c: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4556a0: fld dword ptr [0x6b45c8]
  y1=((double)rt_f32(R32((uint32_t)(0x6b45c8u))));
  // 0x4556a6: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1*v; }
  // 0x4556aa: fld dword ptr [0x6b45cc]
  y2=((double)rt_f32(R32((uint32_t)(0x6b45ccu))));
  // 0x4556b0: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4556b2: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y2=y2*v; }
  // 0x4556b6: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4556b9: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x4556bb: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4556bd: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4556c1: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4556c5: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4556c9: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4556cc: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x4556cf: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4556d3: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x4556d6: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4556d8: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4556dc: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4556e0: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4556e4: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x4556e6: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4556ea: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2*v; }
  // 0x4556ed: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4556ef: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4556f3: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4556f7: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4556fb: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1*v; }
  // 0x4556fe: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x455702: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2*v; }
  // 0x455704: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x455706: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x455709: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x45570b: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x45570f: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x455713: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x455716: call 0x62a5f0
  esp-=4; W32(esp,0x45571bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45571b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45571c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45571d: call 0x62a5f0
  esp-=4; W32(esp,0x455722u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455722: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x455726: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455727: lea ecx, [edi + 0xaec]
  ecx=(uint32_t)((uint32_t)(edi+0xaecu));
  // 0x45572d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45572e: call 0x678050
  esp-=4; W32(esp,0x455733u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455733: lea ebx, [edi + 0xafc]
  ebx=(uint32_t)((uint32_t)(edi+0xafcu));
  // 0x455739: push 0x6b45e8
  { uint32_t v=0x6b45e8u; esp-=4; W32(esp,v); }
  // 0x45573e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45573f: call 0x678050
  esp-=4; W32(esp,0x455744u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455744: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455747: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x455748: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x455749: call 0x62b1e5
  esp-=4; W32(esp,0x45574eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45574e: push 0x6b4608
  { uint32_t v=0x6b4608u; esp-=4; W32(esp,v); }
  // 0x455753: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x455754: call 0x678050
  esp-=4; W32(esp,0x455759u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455759: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45575a: add edi, 0xa6c
  { uint32_t a=edi, b=0xa6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x455760: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x455761: call 0x678050
  esp-=4; W32(esp,0x455766u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455766: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455769: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45576a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45576b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45576c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45576d: add esp, 0xcc
  { uint32_t a=esp, b=0xccu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455773: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00455780(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x455780: sub esp, 0x15c
  { uint32_t a=esp, b=0x15cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455786: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x455787: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x455788: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45578a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45578b: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x45578f: mov dword ptr [esp + 0xc], ebx
  W32((uint32_t)(esp+0xcu),ebx);
  // 0x455793: call 0x454890
  esp-=4; W32(esp,0x455798u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454890(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455798: call 0x456590
  esp-=4; W32(esp,0x45579du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00456590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45579d: call 0x442c90
  esp-=4; W32(esp,0x4557a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4557a2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4557a4: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4557a6: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x4557aa: je 0x4557be
  if ((fa==fb)) goto L_004557be;
  // 0x4557ac: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4557b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4557b1: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4557b5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4557b6: call 0x4437e0
  esp-=4; W32(esp,0x4557bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004437e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4557bb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004557be:;
  // 0x4557be: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4557c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4557c1: jle 0x45587a
  if (((int32_t)fa<=(int32_t)fb)) goto L_0045587a;
  // 0x4557c7: mov esi, dword ptr [0x846d60]
  esi=(uint32_t)(R32((uint32_t)(0x846d60u)));
  // 0x4557cd: lea edi, [esp + 0x4c]
  edi=(uint32_t)((uint32_t)(esp+0x4cu));
L_004557d1:;
  // 0x4557d1: cmp dword ptr [esp + 0x10], 6
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4557d6: jg 0x45587a
  if (((int32_t)fa>(int32_t)fb)) goto L_0045587a;
  // 0x4557dc: mov ebp, dword ptr [esp + ebx*4 + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+ebx*4u+0x24u)));
  // 0x4557e0: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x4557e4: shl esi, 6
  { uint32_t n=0x6u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4557e7: lea edx, [esi + 0x8473c4]
  edx=(uint32_t)((uint32_t)(esi+0x8473c4u));
  // 0x4557ed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4557ee: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4557ef: call 0x678050
  esp-=4; W32(esp,0x4557f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4557f4: lea eax, [edi - 0x10]
  eax=(uint32_t)((uint32_t)(edi+0xfffffff0u));
  // 0x4557f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4557f8: lea ecx, [esi + 0x8473b4]
  ecx=(uint32_t)((uint32_t)(esi+0x8473b4u));
  // 0x4557fe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4557ff: call 0x678050
  esp-=4; W32(esp,0x455804u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455804: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x455808: mov dword ptr [esi + 0x8473e4], ebp
  W32((uint32_t)(esi+0x8473e4u),ebp);
  // 0x45580e: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x455812: lea eax, [ebp - 1]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffffu));
  // 0x455815: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455818: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45581a: lea esi, [edx + 1]
  esi=(uint32_t)((uint32_t)(edx+0x1u));
  // 0x45581d: mov dword ptr [0x846d60], esi
  W32((uint32_t)(0x846d60u),esi);
  // 0x455823: jne 0x455865
  if ((fa!=fb)) goto L_00455865;
  // 0x455825: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x455829: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45582b: jne 0x455865
  if ((fr!=0)) goto L_00455865;
  // 0x45582d: mov esi, dword ptr [0x846d64]
  esi=(uint32_t)(R32((uint32_t)(0x846d64u)));
  // 0x455833: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x455834: push 0x847544
  { uint32_t v=0x847544u; esp-=4; W32(esp,v); }
  // 0x455839: call 0x678050
  esp-=4; W32(esp,0x45583eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45583e: push 0x6b4618
  { uint32_t v=0x6b4618u; esp-=4; W32(esp,v); }
  // 0x455843: push 0x847534
  { uint32_t v=0x847534u; esp-=4; W32(esp,v); }
  // 0x455848: call 0x678050
  esp-=4; W32(esp,0x45584du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45584d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455850: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x455851: mov dword ptr [0x846d64], esi
  W32((uint32_t)(0x846d64u),esi);
  // 0x455857: mov esi, dword ptr [0x846d60]
  esi=(uint32_t)(R32((uint32_t)(0x846d60u)));
  // 0x45585d: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
L_00455865:;
  // 0x455865: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x455869: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45586a: add edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x45586d: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45586e: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x455870: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x455874: jl 0x4557d1
  if (((int32_t)fa<(int32_t)fb)) goto L_004557d1;
L_0045587a:;
  // 0x45587a: call 0x442c80
  esp-=4; W32(esp,0x45587fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442c80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45587f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x455881: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455883: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x455887: je 0x45589b
  if ((fr==0)) goto L_0045589b;
  // 0x455889: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x45588d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45588e: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x455892: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455893: call 0x441f90
  esp-=4; W32(esp,0x455898u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00441f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455898: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0045589b:;
  // 0x45589b: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45589d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45589f: jle 0x455962
  if (((fr==0||((fr>>31)&1u)))) goto L_00455962;
  // 0x4558a5: mov esi, dword ptr [0x846d60]
  esi=(uint32_t)(R32((uint32_t)(0x846d60u)));
  // 0x4558ab: lea ebx, [esp + 0x4c]
  ebx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4558af: nop 
L_004558b0:;
  // 0x4558b0: cmp dword ptr [esp + 0x10], 6
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4558b5: jg 0x455962
  if (((int32_t)fa>(int32_t)fb)) goto L_00455962;
  // 0x4558bb: mov edi, dword ptr [esp + ebp*4 + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+ebp*4u+0x24u)));
  // 0x4558bf: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x4558c3: shl esi, 6
  { uint32_t n=0x6u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4558c6: lea eax, [esi + 0x8473c4]
  eax=(uint32_t)((uint32_t)(esi+0x8473c4u));
  // 0x4558cc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4558cd: and edi, 0xf00
  { uint32_t r=edi&0xf00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4558d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4558d4: or edi, 2
  { uint32_t r=edi|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4558d7: call 0x678050
  esp-=4; W32(esp,0x4558dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4558dc: lea ecx, [ebx - 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0xfffffff0u));
  // 0x4558df: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4558e0: lea edx, [esi + 0x8473b4]
  edx=(uint32_t)((uint32_t)(esi+0x8473b4u));
  // 0x4558e6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4558e7: call 0x678050
  esp-=4; W32(esp,0x4558ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4558ec: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4558f0: mov dword ptr [esi + 0x8473e4], edi
  W32((uint32_t)(esi+0x8473e4u),edi);
  // 0x4558f6: mov edi, dword ptr [esp + 0x30]
  edi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4558fa: lea ecx, [edi - 1]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x4558fd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455900: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x455902: lea esi, [eax + 1]
  esi=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x455905: mov dword ptr [0x846d60], esi
  W32((uint32_t)(0x846d60u),esi);
  // 0x45590b: jne 0x45594d
  if ((fa!=fb)) goto L_0045594d;
  // 0x45590d: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x455911: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455913: jne 0x45594d
  if ((fr!=0)) goto L_0045594d;
  // 0x455915: mov esi, dword ptr [0x846d64]
  esi=(uint32_t)(R32((uint32_t)(0x846d64u)));
  // 0x45591b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45591c: push 0x847544
  { uint32_t v=0x847544u; esp-=4; W32(esp,v); }
  // 0x455921: call 0x678050
  esp-=4; W32(esp,0x455926u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455926: push 0x6b4618
  { uint32_t v=0x6b4618u; esp-=4; W32(esp,v); }
  // 0x45592b: push 0x847534
  { uint32_t v=0x847534u; esp-=4; W32(esp,v); }
  // 0x455930: call 0x678050
  esp-=4; W32(esp,0x455935u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455935: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455938: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x455939: mov dword ptr [0x846d64], esi
  W32((uint32_t)(0x846d64u),esi);
  // 0x45593f: mov esi, dword ptr [0x846d60]
  esi=(uint32_t)(R32((uint32_t)(0x846d60u)));
  // 0x455945: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
L_0045594d:;
  // 0x45594d: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x455951: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x455952: add ebx, 0x20
  { uint32_t a=ebx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x455955: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x455956: cmp ebp, edi
  { uint32_t a=ebp, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x455958: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x45595c: jl 0x4558b0
  if (((int32_t)fa<(int32_t)fb)) goto L_004558b0;
L_00455962:;
  // 0x455962: call 0x442c70
  esp-=4; W32(esp,0x455967u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455967: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455969: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45596a: je 0x4559c2
  if ((fr==0)) goto L_004559c2;
  // 0x45596c: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x455970: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455971: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x455975: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455976: call 0x443f00
  esp-=4; W32(esp,0x45597bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00443f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45597b: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x45597d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455980: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x455982: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455984: jle 0x4559c2
  if (((fr==0||((fr>>31)&1u)))) goto L_004559c2;
  // 0x455986: lea esi, [esp + 0x48]
  esi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x45598a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00455990:;
  // 0x455990: mov ecx, dword ptr [esp + edi*4 + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+edi*4u+0x20u)));
  // 0x455994: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x455997: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x455999: and ecx, 0xf00
  { uint32_t r=ecx&0xf00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45599f: or ecx, 0xa
  { uint32_t r=ecx|0xau; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4559a2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4559a3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4559a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4559a5: lea ecx, [esi - 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0xfffffff0u));
  // 0x4559a8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4559a9: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4559ac: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4559ad: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x4559b2: call 0x454a10
  esp-=4; W32(esp,0x4559b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4559b7: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4559ba: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4559bb: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4559be: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4559c0: jl 0x455990
  if (((int32_t)fa<(int32_t)fb)) goto L_00455990;
L_004559c2:;
  // 0x4559c2: call 0x442c10
  esp-=4; W32(esp,0x4559c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442c10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4559c7: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4559c9: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4559cb: je 0x455a22
  if ((fr==0)) goto L_00455a22;
  // 0x4559cd: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4559d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4559d2: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4559d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4559d7: call 0x4422b0
  esp-=4; W32(esp,0x4559dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004422b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4559dc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4559df: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4559e1: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4559e3: jle 0x455a22
  if (((fr==0||((fr>>31)&1u)))) goto L_00455a22;
  // 0x4559e5: lea esi, [esp + 0x48]
  esi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4559e9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004559f0:;
  // 0x4559f0: mov edx, dword ptr [esp + edi*4 + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+edi*4u+0x20u)));
  // 0x4559f4: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4559f7: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4559f9: and edx, 0xf00
  { uint32_t r=edx&0xf00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4559ff: or edx, 0xb
  { uint32_t r=edx|0xbu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x455a02: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455a03: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455a04: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455a05: lea edx, [esi - 0x10]
  edx=(uint32_t)((uint32_t)(esi+0xfffffff0u));
  // 0x455a08: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455a09: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x455a0c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455a0d: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455a12: call 0x454a10
  esp-=4; W32(esp,0x455a17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455a17: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455a1a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x455a1b: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x455a1e: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x455a20: jl 0x4559f0
  if (((int32_t)fa<(int32_t)fb)) goto L_004559f0;
L_00455a22:;
  // 0x455a22: call 0x442cb0
  esp-=4; W32(esp,0x455a27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455a27: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x455a29: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x455a2c: jg 0x455a86
  if (((int32_t)fa>(int32_t)fb)) goto L_00455a86;
  // 0x455a2e: cmp dword ptr [esp + 0xc], 6
  { uint32_t a=R32((uint32_t)(esp+0xcu)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x455a33: jge 0x455a86
  if (((int32_t)fa>=(int32_t)fb)) goto L_00455a86;
  // 0x455a35: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x455a39: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455a3a: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x455a3e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455a3f: call 0x4422d0
  esp-=4; W32(esp,0x455a44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004422d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455a44: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455a47: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x455a49: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455a4b: jle 0x455a82
  if (((fr==0||((fr>>31)&1u)))) goto L_00455a82;
  // 0x455a4d: lea esi, [esp + 0x48]
  esi=(uint32_t)((uint32_t)(esp+0x48u));
L_00455a51:;
  // 0x455a51: mov eax, dword ptr [esp + edi*4 + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+edi*4u+0x20u)));
  // 0x455a55: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x455a58: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x455a5a: and eax, 0xf00
  { uint32_t r=eax&0xf00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x455a5f: or eax, 3
  { uint32_t r=eax|0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x455a62: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455a63: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455a64: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455a65: lea eax, [esi - 0x10]
  eax=(uint32_t)((uint32_t)(esi+0xfffffff0u));
  // 0x455a68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455a69: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x455a6c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455a6d: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455a72: call 0x454a10
  esp-=4; W32(esp,0x455a77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455a77: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455a7a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x455a7b: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x455a7e: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x455a80: jl 0x455a51
  if (((int32_t)fa<(int32_t)fb)) goto L_00455a51;
L_00455a82:;
  // 0x455a82: add dword ptr [esp + 0xc], ebx
  { uint32_t a=R32((uint32_t)(esp+0xcu)), b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0xcu),r); }
L_00455a86:;
  // 0x455a86: call 0x442cd0
  esp-=4; W32(esp,0x455a8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455a8b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x455a8d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455a8f: je 0x455ad7
  if ((fr==0)) goto L_00455ad7;
  // 0x455a91: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x455a95: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455a96: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x455a9a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455a9b: call 0x4422f0
  esp-=4; W32(esp,0x455aa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004422f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455aa0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455aa3: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455aa5: jle 0x455ad7
  if (((fr==0||((fr>>31)&1u)))) goto L_00455ad7;
  // 0x455aa7: lea esi, [esp + 0x48]
  esi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x455aab: jmp 0x455ab0
  goto L_00455ab0;
L_00455ab0:;
  // 0x455ab0: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x455ab3: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x455ab5: push 0x30c
  { uint32_t v=0x30cu; esp-=4; W32(esp,v); }
  // 0x455aba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455abb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455abc: lea eax, [esi - 0x10]
  eax=(uint32_t)((uint32_t)(esi+0xfffffff0u));
  // 0x455abf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455ac0: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x455ac3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455ac4: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455ac9: call 0x454a10
  esp-=4; W32(esp,0x455aceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455ace: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455ad1: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x455ad4: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x455ad5: jne 0x455ab0
  if (!zf) goto L_00455ab0;
L_00455ad7:;
  // 0x455ad7: call 0x442c60
  esp-=4; W32(esp,0x455adcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442c60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455adc: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x455ade: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455ae0: je 0x455b30
  if ((fr==0)) goto L_00455b30;
  // 0x455ae2: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x455ae6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455ae7: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x455aeb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455aec: call 0x442710
  esp-=4; W32(esp,0x455af1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455af1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455af4: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x455af6: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455af8: jle 0x455b30
  if (((fr==0||((fr>>31)&1u)))) goto L_00455b30;
  // 0x455afa: lea esi, [esp + 0x38]
  esi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x455afe: mov edi, edi
  edi=(uint32_t)(edi);
L_00455b00:;
  // 0x455b00: mov ecx, dword ptr [esp + edi*4 + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+edi*4u+0x10u)));
  // 0x455b04: and ecx, 0xf00
  { uint32_t r=ecx&0xf00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x455b0a: or ecx, 0xd
  { uint32_t r=ecx|0xdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x455b0d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455b0e: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x455b11: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455b12: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x455b13: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x455b16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455b17: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x455b1a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455b1b: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455b20: call 0x454ad0
  esp-=4; W32(esp,0x455b25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455b25: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455b28: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x455b29: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x455b2c: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x455b2e: jl 0x455b00
  if (((int32_t)fa<(int32_t)fb)) goto L_00455b00;
L_00455b30:;
  // 0x455b30: call 0x442c00
  esp-=4; W32(esp,0x455b35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455b35: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x455b37: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455b39: je 0x455b97
  if ((fr==0)) goto L_00455b97;
  // 0x455b3b: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x455b3f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455b40: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x455b44: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455b45: call 0x442730
  esp-=4; W32(esp,0x455b4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455b4a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455b4d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x455b4f: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455b51: jle 0x455b97
  if (((fr==0||((fr>>31)&1u)))) goto L_00455b97;
  // 0x455b53: lea esi, [esp + 0x48]
  esi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x455b57: jmp 0x455b60
  goto L_00455b60;
L_00455b60:;
  // 0x455b60: mov ecx, dword ptr [esp + edi*4 + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+edi*4u+0x10u)));
  // 0x455b64: and ecx, 0xf00
  { uint32_t r=ecx&0xf00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x455b6a: or ecx, 0xe
  { uint32_t r=ecx|0xeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x455b6d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455b6e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x455b6f: lea edx, [esi - 0x10]
  edx=(uint32_t)((uint32_t)(esi+0xfffffff0u));
  // 0x455b72: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455b73: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x455b76: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455b77: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x455b7a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455b7b: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455b80: mov dword ptr [esi + 0x2c], 0
  W32((uint32_t)(esi+0x2cu),0x0u);
  // 0x455b87: call 0x454ad0
  esp-=4; W32(esp,0x455b8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455b8c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455b8f: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x455b90: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x455b93: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x455b95: jl 0x455b60
  if (((int32_t)fa<(int32_t)fb)) goto L_00455b60;
L_00455b97:;
  // 0x455b97: call 0x442ca0
  esp-=4; W32(esp,0x455b9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455b9c: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x455b9f: jne 0x455be6
  if ((fa!=fb)) goto L_00455be6;
  // 0x455ba1: cmp dword ptr [esp + 0xc], 6
  { uint32_t a=R32((uint32_t)(esp+0xcu)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x455ba6: jge 0x455be6
  if (((int32_t)fa>=(int32_t)fb)) goto L_00455be6;
  // 0x455ba8: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x455bac: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455bad: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x455bb1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455bb2: call 0x442750
  esp-=4; W32(esp,0x455bb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455bb7: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x455bbb: and ecx, 0xf00
  { uint32_t r=ecx&0xf00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x455bc1: or ecx, 4
  { uint32_t r=ecx|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x455bc4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455bc5: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x455bc9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455bca: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x455bce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455bcf: lea ecx, [esp + 0x7c]
  ecx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x455bd3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455bd4: lea edx, [esp + 0x70]
  edx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x455bd8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455bd9: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455bde: call 0x454ad0
  esp-=4; W32(esp,0x455be3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455be3: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00455be6:;
  // 0x455be6: call 0x442cc0
  esp-=4; W32(esp,0x455bebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455beb: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x455bed: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455bef: je 0x455c3c
  if ((fr==0)) goto L_00455c3c;
  // 0x455bf1: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x455bf5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455bf6: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x455bfa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455bfb: call 0x442770
  esp-=4; W32(esp,0x455c00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455c00: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455c03: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455c05: jle 0x455c3c
  if (((fr==0||((fr>>31)&1u)))) goto L_00455c3c;
  // 0x455c07: lea esi, [esp + 0x48]
  esi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x455c0b: jmp 0x455c10
  goto L_00455c10;
L_00455c10:;
  // 0x455c10: push 0x30f
  { uint32_t v=0x30fu; esp-=4; W32(esp,v); }
  // 0x455c15: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x455c16: lea edx, [esi - 0x10]
  edx=(uint32_t)((uint32_t)(esi+0xfffffff0u));
  // 0x455c19: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455c1a: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x455c1d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455c1e: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x455c21: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455c22: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455c27: mov dword ptr [esi + 0x2c], 0
  W32((uint32_t)(esi+0x2cu),0x0u);
  // 0x455c2e: call 0x454ad0
  esp-=4; W32(esp,0x455c33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455c33: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455c36: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x455c39: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x455c3a: jne 0x455c10
  if (!zf) goto L_00455c10;
L_00455c3c:;
  // 0x455c3c: call 0x457980
  esp-=4; W32(esp,0x455c41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455c41: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455c43: je 0x455d08
  if ((fr==0)) goto L_00455d08;
  // 0x455c49: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x455c4d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455c4e: call 0x457d60
  esp-=4; W32(esp,0x455c53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455c53: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x455c55: mov dword ptr [esp + 0x7c], 0
  W32((uint32_t)(esp+0x7cu),0x0u);
  // 0x455c5d: call 0x60b330
  esp-=4; W32(esp,0x455c62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455c62: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455c65: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455c67: je 0x455ca1
  if ((fr==0)) goto L_00455ca1;
  // 0x455c69: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x455c6d: fmul dword ptr [0x6b4628]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b4628u))); y1=y1*v; }
  // 0x455c73: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x455c77: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x455c7b: fmul dword ptr [0x6b4628]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b4628u))); y1=y1*v; }
  // 0x455c81: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x455c85: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x455c89: fmul dword ptr [0x6b4628]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b4628u))); y1=y1*v; }
  // 0x455c8f: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x455c93: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x455c97: fmul dword ptr [0x6b4628]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b4628u))); y1=y1*v; }
  // 0x455c9d: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
L_00455ca1:;
  // 0x455ca1: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x455ca3: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x455ca7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455ca8: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x455cac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455cad: lea edx, [esp + 0x74]
  edx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x455cb1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455cb2: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x455cb6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455cb7: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455cbc: call 0x454ad0
  esp-=4; W32(esp,0x455cc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455cc1: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x455cc5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455cc8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455cca: je 0x455cda
  if ((fr==0)) goto L_00455cda;
  // 0x455ccc: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x455cce: call 0x60b330
  esp-=4; W32(esp,0x455cd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455cd3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455cd6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455cd8: jne 0x455d08
  if ((fr!=0)) goto L_00455d08;
L_00455cda:;
  // 0x455cda: mov esi, dword ptr [0x846d64]
  esi=(uint32_t)(R32((uint32_t)(0x846d64u)));
  // 0x455ce0: lea ecx, [esp + 0x68]
  ecx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x455ce4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455ce5: push 0x847544
  { uint32_t v=0x847544u; esp-=4; W32(esp,v); }
  // 0x455cea: call 0x678050
  esp-=4; W32(esp,0x455cefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455cef: push 0x6b4618
  { uint32_t v=0x6b4618u; esp-=4; W32(esp,v); }
  // 0x455cf4: push 0x847534
  { uint32_t v=0x847534u; esp-=4; W32(esp,v); }
  // 0x455cf9: call 0x678050
  esp-=4; W32(esp,0x455cfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455cfe: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455d01: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x455d02: mov dword ptr [0x846d64], esi
  W32((uint32_t)(0x846d64u),esi);
L_00455d08:;
  // 0x455d08: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x455d0c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455d0d: call 0x43ad50
  esp-=4; W32(esp,0x455d12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455d12: mov edi, dword ptr [0x846d60]
  edi=(uint32_t)(R32((uint32_t)(0x846d60u)));
  // 0x455d18: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455d1b: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455d1d: jle 0x455d39
  if (((fr==0||((fr>>31)&1u)))) goto L_00455d39;
  // 0x455d1f: mov esi, 0x8473d4
  esi=(uint32_t)(0x8473d4u);
L_00455d24:;
  // 0x455d24: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x455d28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455d29: lea ecx, [esi - 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0xfffffff0u));
  // 0x455d2c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455d2d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x455d2e: call 0x62ade0
  esp-=4; W32(esp,0x455d33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455d33: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x455d36: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x455d37: jne 0x455d24
  if (!zf) goto L_00455d24;
L_00455d39:;
  // 0x455d39: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455d3e: call 0x455310
  esp-=4; W32(esp,0x455d43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00455310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455d43: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455d48: call 0x454bb0
  esp-=4; W32(esp,0x455d4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455d4d: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455d52: call 0x455390
  esp-=4; W32(esp,0x455d57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00455390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455d57: lea edx, [esp + 0x164]
  edx=(uint32_t)((uint32_t)(esp+0x164u));
  // 0x455d5e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455d5f: call 0x457110
  esp-=4; W32(esp,0x455d64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457110(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455d64: lea eax, [esp + 0x168]
  eax=(uint32_t)((uint32_t)(esp+0x168u));
  // 0x455d6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455d6c: push 0x84785c
  { uint32_t v=0x84785cu; esp-=4; W32(esp,v); }
  // 0x455d71: call 0x678050
  esp-=4; W32(esp,0x455d76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455d76: mov ecx, 0x2c7
  ecx=(uint32_t)(0x2c7u);
  // 0x455d7b: mov esi, 0x846d50
  esi=(uint32_t)(0x846d50u);
  // 0x455d80: mov edi, 0x846230
  edi=(uint32_t)(0x846230u);
  // 0x455d85: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x455d87: mov ecx, 0x2c7
  ecx=(uint32_t)(0x2c7u);
  // 0x455d8c: mov esi, 0x846d50
  esi=(uint32_t)(0x846d50u);
  // 0x455d91: mov edi, 0x847870
  edi=(uint32_t)(0x847870u);
  // 0x455d96: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x455d98: mov ecx, 0x2c7
  ecx=(uint32_t)(0x2c7u);
  // 0x455d9d: mov esi, 0x846d50
  esi=(uint32_t)(0x846d50u);
  // 0x455da2: mov edi, 0x845710
  edi=(uint32_t)(0x845710u);
  // 0x455da7: push 0x845710
  { uint32_t v=0x845710u; esp-=4; W32(esp,v); }
  // 0x455dac: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x455dae: call 0x44a7b0
  esp-=4; W32(esp,0x455db3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044a7b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455db3: call 0x44a600
  esp-=4; W32(esp,0x455db8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044a600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455db8: push 0x847870
  { uint32_t v=0x847870u; esp-=4; W32(esp,v); }
  // 0x455dbd: call 0x449bb0
  esp-=4; W32(esp,0x455dc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00449bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455dc2: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455dc5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x455dc6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x455dc7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x455dc8: add esp, 0x15c
  { uint32_t a=esp, b=0x15cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455dce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00455a43(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x455a43: inc dword ptr [ebx - 0xccf73c]
  { uint32_t r=(R32((uint32_t)(ebx+0xff3308c4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0xff3308c4u),r); }
  // 0x455a49: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455a4b: jle 0x455a82
  if (((fr==0||((fr>>31)&1u)))) goto L_00455a82;
  // 0x455a4d: lea esi, [esp + 0x48]
  esi=(uint32_t)((uint32_t)(esp+0x48u));
L_00455a51:;
  // 0x455a51: mov eax, dword ptr [esp + edi*4 + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+edi*4u+0x20u)));
  // 0x455a55: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x455a58: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x455a5a: and eax, 0xf00
  { uint32_t r=eax&0xf00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x455a5f: or eax, 3
  { uint32_t r=eax|0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x455a62: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455a63: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455a64: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455a65: lea eax, [esi - 0x10]
  eax=(uint32_t)((uint32_t)(esi+0xfffffff0u));
  // 0x455a68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455a69: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x455a6c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455a6d: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455a72: call 0x454a10
  esp-=4; W32(esp,0x455a77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455a77: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455a7a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x455a7b: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x455a7e: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x455a80: jl 0x455a51
  if (((int32_t)fa<(int32_t)fb)) goto L_00455a51;
L_00455a82:;
  // 0x455a82: add dword ptr [esp + 0xc], ebx
  { uint32_t a=R32((uint32_t)(esp+0xcu)), b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0xcu),r); }
  // 0x455a86: call 0x442cd0
  esp-=4; W32(esp,0x455a8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455a8b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x455a8d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455a8f: je 0x455ad7
  if ((fr==0)) goto L_00455ad7;
  // 0x455a91: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x455a95: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455a96: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x455a9a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455a9b: call 0x4422f0
  esp-=4; W32(esp,0x455aa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004422f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455aa0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455aa3: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455aa5: jle 0x455ad7
  if (((fr==0||((fr>>31)&1u)))) goto L_00455ad7;
  // 0x455aa7: lea esi, [esp + 0x48]
  esi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x455aab: jmp 0x455ab0
  goto L_00455ab0;
L_00455ab0:;
  // 0x455ab0: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x455ab3: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x455ab5: push 0x30c
  { uint32_t v=0x30cu; esp-=4; W32(esp,v); }
  // 0x455aba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455abb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455abc: lea eax, [esi - 0x10]
  eax=(uint32_t)((uint32_t)(esi+0xfffffff0u));
  // 0x455abf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455ac0: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x455ac3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455ac4: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455ac9: call 0x454a10
  esp-=4; W32(esp,0x455aceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455ace: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455ad1: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x455ad4: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x455ad5: jne 0x455ab0
  if (!zf) goto L_00455ab0;
L_00455ad7:;
  // 0x455ad7: call 0x442c60
  esp-=4; W32(esp,0x455adcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442c60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455adc: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x455ade: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455ae0: je 0x455b30
  if ((fr==0)) goto L_00455b30;
  // 0x455ae2: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x455ae6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455ae7: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x455aeb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455aec: call 0x442710
  esp-=4; W32(esp,0x455af1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455af1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455af4: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x455af6: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455af8: jle 0x455b30
  if (((fr==0||((fr>>31)&1u)))) goto L_00455b30;
  // 0x455afa: lea esi, [esp + 0x38]
  esi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x455afe: mov edi, edi
  edi=(uint32_t)(edi);
L_00455b00:;
  // 0x455b00: mov ecx, dword ptr [esp + edi*4 + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+edi*4u+0x10u)));
  // 0x455b04: and ecx, 0xf00
  { uint32_t r=ecx&0xf00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x455b0a: or ecx, 0xd
  { uint32_t r=ecx|0xdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x455b0d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455b0e: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x455b11: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455b12: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x455b13: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x455b16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455b17: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x455b1a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455b1b: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455b20: call 0x454ad0
  esp-=4; W32(esp,0x455b25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455b25: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455b28: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x455b29: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x455b2c: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x455b2e: jl 0x455b00
  if (((int32_t)fa<(int32_t)fb)) goto L_00455b00;
L_00455b30:;
  // 0x455b30: call 0x442c00
  esp-=4; W32(esp,0x455b35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455b35: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x455b37: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455b39: je 0x455b97
  if ((fr==0)) goto L_00455b97;
  // 0x455b3b: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x455b3f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455b40: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x455b44: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455b45: call 0x442730
  esp-=4; W32(esp,0x455b4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455b4a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455b4d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x455b4f: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455b51: jle 0x455b97
  if (((fr==0||((fr>>31)&1u)))) goto L_00455b97;
  // 0x455b53: lea esi, [esp + 0x48]
  esi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x455b57: jmp 0x455b60
  goto L_00455b60;
L_00455b60:;
  // 0x455b60: mov ecx, dword ptr [esp + edi*4 + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+edi*4u+0x10u)));
  // 0x455b64: and ecx, 0xf00
  { uint32_t r=ecx&0xf00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x455b6a: or ecx, 0xe
  { uint32_t r=ecx|0xeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x455b6d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455b6e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x455b6f: lea edx, [esi - 0x10]
  edx=(uint32_t)((uint32_t)(esi+0xfffffff0u));
  // 0x455b72: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455b73: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x455b76: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455b77: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x455b7a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455b7b: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455b80: mov dword ptr [esi + 0x2c], 0
  W32((uint32_t)(esi+0x2cu),0x0u);
  // 0x455b87: call 0x454ad0
  esp-=4; W32(esp,0x455b8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455b8c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455b8f: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x455b90: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x455b93: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x455b95: jl 0x455b60
  if (((int32_t)fa<(int32_t)fb)) goto L_00455b60;
L_00455b97:;
  // 0x455b97: call 0x442ca0
  esp-=4; W32(esp,0x455b9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455b9c: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x455b9f: jne 0x455be6
  if ((fa!=fb)) goto L_00455be6;
  // 0x455ba1: cmp dword ptr [esp + 0xc], 6
  { uint32_t a=R32((uint32_t)(esp+0xcu)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x455ba6: jge 0x455be6
  if (((int32_t)fa>=(int32_t)fb)) goto L_00455be6;
  // 0x455ba8: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x455bac: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455bad: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x455bb1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455bb2: call 0x442750
  esp-=4; W32(esp,0x455bb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455bb7: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x455bbb: and ecx, 0xf00
  { uint32_t r=ecx&0xf00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x455bc1: or ecx, 4
  { uint32_t r=ecx|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x455bc4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455bc5: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x455bc9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455bca: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x455bce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455bcf: lea ecx, [esp + 0x7c]
  ecx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x455bd3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455bd4: lea edx, [esp + 0x70]
  edx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x455bd8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455bd9: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455bde: call 0x454ad0
  esp-=4; W32(esp,0x455be3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455be3: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00455be6:;
  // 0x455be6: call 0x442cc0
  esp-=4; W32(esp,0x455bebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455beb: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x455bed: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455bef: je 0x455c3c
  if ((fr==0)) goto L_00455c3c;
  // 0x455bf1: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x455bf5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455bf6: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x455bfa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455bfb: call 0x442770
  esp-=4; W32(esp,0x455c00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455c00: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455c03: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455c05: jle 0x455c3c
  if (((fr==0||((fr>>31)&1u)))) goto L_00455c3c;
  // 0x455c07: lea esi, [esp + 0x48]
  esi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x455c0b: jmp 0x455c10
  goto L_00455c10;
L_00455c10:;
  // 0x455c10: push 0x30f
  { uint32_t v=0x30fu; esp-=4; W32(esp,v); }
  // 0x455c15: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x455c16: lea edx, [esi - 0x10]
  edx=(uint32_t)((uint32_t)(esi+0xfffffff0u));
  // 0x455c19: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455c1a: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x455c1d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455c1e: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x455c21: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455c22: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455c27: mov dword ptr [esi + 0x2c], 0
  W32((uint32_t)(esi+0x2cu),0x0u);
  // 0x455c2e: call 0x454ad0
  esp-=4; W32(esp,0x455c33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455c33: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455c36: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x455c39: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x455c3a: jne 0x455c10
  if (!zf) goto L_00455c10;
L_00455c3c:;
  // 0x455c3c: call 0x457980
  esp-=4; W32(esp,0x455c41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455c41: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455c43: je 0x455d08
  if ((fr==0)) goto L_00455d08;
  // 0x455c49: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x455c4d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455c4e: call 0x457d60
  esp-=4; W32(esp,0x455c53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455c53: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x455c55: mov dword ptr [esp + 0x7c], 0
  W32((uint32_t)(esp+0x7cu),0x0u);
  // 0x455c5d: call 0x60b330
  esp-=4; W32(esp,0x455c62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455c62: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455c65: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455c67: je 0x455ca1
  if ((fr==0)) goto L_00455ca1;
  // 0x455c69: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x455c6d: fmul dword ptr [0x6b4628]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b4628u))); y1=y1*v; }
  // 0x455c73: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x455c77: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x455c7b: fmul dword ptr [0x6b4628]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b4628u))); y1=y1*v; }
  // 0x455c81: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x455c85: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x455c89: fmul dword ptr [0x6b4628]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b4628u))); y1=y1*v; }
  // 0x455c8f: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x455c93: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x455c97: fmul dword ptr [0x6b4628]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b4628u))); y1=y1*v; }
  // 0x455c9d: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
L_00455ca1:;
  // 0x455ca1: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x455ca3: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x455ca7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455ca8: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x455cac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455cad: lea edx, [esp + 0x74]
  edx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x455cb1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455cb2: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x455cb6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455cb7: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455cbc: call 0x454ad0
  esp-=4; W32(esp,0x455cc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455cc1: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x455cc5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455cc8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455cca: je 0x455cda
  if ((fr==0)) goto L_00455cda;
  // 0x455ccc: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x455cce: call 0x60b330
  esp-=4; W32(esp,0x455cd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455cd3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455cd6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455cd8: jne 0x455d08
  if ((fr!=0)) goto L_00455d08;
L_00455cda:;
  // 0x455cda: mov esi, dword ptr [0x846d64]
  esi=(uint32_t)(R32((uint32_t)(0x846d64u)));
  // 0x455ce0: lea ecx, [esp + 0x68]
  ecx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x455ce4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455ce5: push 0x847544
  { uint32_t v=0x847544u; esp-=4; W32(esp,v); }
  // 0x455cea: call 0x678050
  esp-=4; W32(esp,0x455cefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455cef: push 0x6b4618
  { uint32_t v=0x6b4618u; esp-=4; W32(esp,v); }
  // 0x455cf4: push 0x847534
  { uint32_t v=0x847534u; esp-=4; W32(esp,v); }
  // 0x455cf9: call 0x678050
  esp-=4; W32(esp,0x455cfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455cfe: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455d01: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x455d02: mov dword ptr [0x846d64], esi
  W32((uint32_t)(0x846d64u),esi);
L_00455d08:;
  // 0x455d08: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x455d0c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455d0d: call 0x43ad50
  esp-=4; W32(esp,0x455d12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455d12: mov edi, dword ptr [0x846d60]
  edi=(uint32_t)(R32((uint32_t)(0x846d60u)));
  // 0x455d18: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455d1b: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455d1d: jle 0x455d39
  if (((fr==0||((fr>>31)&1u)))) goto L_00455d39;
  // 0x455d1f: mov esi, 0x8473d4
  esi=(uint32_t)(0x8473d4u);
L_00455d24:;
  // 0x455d24: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x455d28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455d29: lea ecx, [esi - 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0xfffffff0u));
  // 0x455d2c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455d2d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x455d2e: call 0x62ade0
  esp-=4; W32(esp,0x455d33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455d33: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x455d36: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x455d37: jne 0x455d24
  if (!zf) goto L_00455d24;
L_00455d39:;
  // 0x455d39: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455d3e: call 0x455310
  esp-=4; W32(esp,0x455d43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00455310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455d43: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455d48: call 0x454bb0
  esp-=4; W32(esp,0x455d4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455d4d: push 0x846d50
  { uint32_t v=0x846d50u; esp-=4; W32(esp,v); }
  // 0x455d52: call 0x455390
  esp-=4; W32(esp,0x455d57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00455390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455d57: lea edx, [esp + 0x164]
  edx=(uint32_t)((uint32_t)(esp+0x164u));
  // 0x455d5e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455d5f: call 0x457110
  esp-=4; W32(esp,0x455d64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457110(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455d64: lea eax, [esp + 0x168]
  eax=(uint32_t)((uint32_t)(esp+0x168u));
  // 0x455d6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455d6c: push 0x84785c
  { uint32_t v=0x84785cu; esp-=4; W32(esp,v); }
  // 0x455d71: call 0x678050
  esp-=4; W32(esp,0x455d76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455d76: mov ecx, 0x2c7
  ecx=(uint32_t)(0x2c7u);
  // 0x455d7b: mov esi, 0x846d50
  esi=(uint32_t)(0x846d50u);
  // 0x455d80: mov edi, 0x846230
  edi=(uint32_t)(0x846230u);
  // 0x455d85: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x455d87: mov ecx, 0x2c7
  ecx=(uint32_t)(0x2c7u);
  // 0x455d8c: mov esi, 0x846d50
  esi=(uint32_t)(0x846d50u);
  // 0x455d91: mov edi, 0x847870
  edi=(uint32_t)(0x847870u);
  // 0x455d96: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x455d98: mov ecx, 0x2c7
  ecx=(uint32_t)(0x2c7u);
  // 0x455d9d: mov esi, 0x846d50
  esi=(uint32_t)(0x846d50u);
  // 0x455da2: mov edi, 0x845710
  edi=(uint32_t)(0x845710u);
  // 0x455da7: push 0x845710
  { uint32_t v=0x845710u; esp-=4; W32(esp,v); }
  // 0x455dac: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x455dae: call 0x44a7b0
  esp-=4; W32(esp,0x455db3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044a7b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455db3: call 0x44a600
  esp-=4; W32(esp,0x455db8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044a600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455db8: push 0x847870
  { uint32_t v=0x847870u; esp-=4; W32(esp,v); }
  // 0x455dbd: call 0x449bb0
  esp-=4; W32(esp,0x455dc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00449bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x455dc2: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455dc5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x455dc6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x455dc7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x455dc8: add esp, 0x15c
  { uint32_t a=esp, b=0x15cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455dce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00455e70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x455e70: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455e73: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x455e74: mov ebx, dword ptr [esp + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x455e78: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x455e79: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x455e7a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00455e7b:;
  // 0x455e7b: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x455e7f: test dl, 3
  { uint32_t r=(edx&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x455e82: mov ebp, dword ptr [esp + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x455e86: jne 0x455e99
  if ((fr!=0)) goto L_00455e99;
  // 0x455e88: test bl, 3
  { uint32_t r=(ebx&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x455e8b: jne 0x455e99
  if ((fr!=0)) goto L_00455e99;
  // 0x455e8d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x455e8f: cmp ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x455e92: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x455e95: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x455e97: jmp 0x455e9e
  goto L_00455e9e;
L_00455e99:;
  // 0x455e99: mov esi, 2
  esi=(uint32_t)(0x2u);
L_00455e9e:;
  // 0x455e9e: cmp ebp, 7
  { uint32_t a=ebp, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x455ea1: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x455ea5: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x455ead: jb 0x4563c4
  if ((fa<fb)) goto L_004563c4;
  // 0x455eb3: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x455eb5: shr esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x455eb7: imul esi, ebx
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x455eba: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x455ebc: cmp ebp, 7
  { uint32_t a=ebp, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x455ebf: jbe 0x456099
  if ((fa<=fb)) goto L_00456099;
  // 0x455ec5: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x455ec9: lea edi, [eax - 1]
  edi=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x455ecc: imul edi, ebx
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x455ecf: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x455ed1: cmp eax, 0x28
  { uint32_t a=eax, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x455ed4: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x455ed8: jbe 0x456040
  if ((fa<=fb)) goto L_00456040;
  // 0x455ede: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x455ee0: shr ebp, 3
  { uint32_t n=0x3u, a=ebp, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x455ee3: imul ebp, ebx
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x455ee6: lea eax, [ebp + ebp]
  eax=(uint32_t)((uint32_t)(ebp+ebp));
  // 0x455eea: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x455eee: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x455ef0: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x455ef4: lea eax, [edx + ebp]
  eax=(uint32_t)((uint32_t)(edx+ebp));
  // 0x455ef7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455ef8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455ef9: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x455efd: call dword ptr [esp + 0x44]
  { uint32_t t=R32((uint32_t)(esp+0x44u)); esp-=4; W32(esp,0x455f01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x455f01: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x455f05: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x455f09: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455f0c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455f0e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455f0f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455f10: jge 0x455f3a
  if ((!((fr>>31)&1u))) goto L_00455f3a;
  // 0x455f12: call dword ptr [esp + 0x44]
  { uint32_t t=R32((uint32_t)(esp+0x44u)); esp-=4; W32(esp,0x455f16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x455f16: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455f19: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455f1b: jge 0x455f23
  if ((!((fr>>31)&1u))) goto L_00455f23;
  // 0x455f1d: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x455f21: jmp 0x455f64
  goto L_00455f64;
L_00455f23:;
  // 0x455f23: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x455f27: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x455f2b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455f2c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455f2d: call dword ptr [esp + 0x44]
  { uint32_t t=R32((uint32_t)(esp+0x44u)); esp-=4; W32(esp,0x455f31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x455f31: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455f34: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455f36: jge 0x455f68
  if ((!((fr>>31)&1u))) goto L_00455f68;
  // 0x455f38: jmp 0x455f60
  goto L_00455f60;
L_00455f3a:;
  // 0x455f3a: call dword ptr [esp + 0x44]
  { uint32_t t=R32((uint32_t)(esp+0x44u)); esp-=4; W32(esp,0x455f3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x455f3e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455f41: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455f43: jle 0x455f4b
  if (((fr==0||((fr>>31)&1u)))) goto L_00455f4b;
  // 0x455f45: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x455f49: jmp 0x455f64
  goto L_00455f64;
L_00455f4b:;
  // 0x455f4b: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x455f4f: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x455f53: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455f54: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455f55: call dword ptr [esp + 0x44]
  { uint32_t t=R32((uint32_t)(esp+0x44u)); esp-=4; W32(esp,0x455f59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x455f59: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455f5c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455f5e: jl 0x455f68
  if ((((fr>>31)&1u))) goto L_00455f68;
L_00455f60:;
  // 0x455f60: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_00455f64:;
  // 0x455f64: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
L_00455f68:;
  // 0x455f68: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x455f6a: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x455f6c: lea ecx, [esi + ebp]
  ecx=(uint32_t)((uint32_t)(esi+ebp));
  // 0x455f6f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x455f70: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455f71: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x455f75: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x455f79: call dword ptr [esp + 0x44]
  { uint32_t t=R32((uint32_t)(esp+0x44u)); esp-=4; W32(esp,0x455f7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x455f7d: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x455f81: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455f84: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455f86: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455f87: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x455f88: jge 0x455fb0
  if ((!((fr>>31)&1u))) goto L_00455fb0;
  // 0x455f8a: call dword ptr [esp + 0x44]
  { uint32_t t=R32((uint32_t)(esp+0x44u)); esp-=4; W32(esp,0x455f8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x455f8e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455f91: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455f93: jl 0x455fd8
  if ((((fr>>31)&1u))) goto L_00455fd8;
  // 0x455f95: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x455f99: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x455f9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455f9e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455f9f: call dword ptr [esp + 0x44]
  { uint32_t t=R32((uint32_t)(esp+0x44u)); esp-=4; W32(esp,0x455fa3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x455fa3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455fa6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455fa8: jl 0x455fd4
  if ((((fr>>31)&1u))) goto L_00455fd4;
  // 0x455faa: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x455fae: jmp 0x455fd8
  goto L_00455fd8;
L_00455fb0:;
  // 0x455fb0: call dword ptr [esp + 0x44]
  { uint32_t t=R32((uint32_t)(esp+0x44u)); esp-=4; W32(esp,0x455fb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x455fb4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455fb7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455fb9: jg 0x455fd8
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00455fd8;
  // 0x455fbb: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x455fbf: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x455fc3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455fc4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455fc5: call dword ptr [esp + 0x44]
  { uint32_t t=R32((uint32_t)(esp+0x44u)); esp-=4; W32(esp,0x455fc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x455fc9: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x455fcd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455fd0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455fd2: jl 0x455fd8
  if ((((fr>>31)&1u))) goto L_00455fd8;
L_00455fd4:;
  // 0x455fd4: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_00455fd8:;
  // 0x455fd8: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x455fdc: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x455fde: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x455fe0: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x455fe2: sub ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x455fe4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455fe5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x455fe6: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x455fea: call dword ptr [esp + 0x44]
  { uint32_t t=R32((uint32_t)(esp+0x44u)); esp-=4; W32(esp,0x455feeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x455fee: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455ff1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x455ff3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x455ff4: jge 0x45601b
  if ((!((fr>>31)&1u))) goto L_0045601b;
  // 0x455ff6: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x455ffa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x455ffb: call dword ptr [esp + 0x44]
  { uint32_t t=R32((uint32_t)(esp+0x44u)); esp-=4; W32(esp,0x455fffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x455fff: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456002: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456004: jge 0x45600c
  if ((!((fr>>31)&1u))) goto L_0045600c;
  // 0x456006: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x45600a: jmp 0x456040
  goto L_00456040;
L_0045600c:;
  // 0x45600c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45600d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45600e: call dword ptr [esp + 0x44]
  { uint32_t t=R32((uint32_t)(esp+0x44u)); esp-=4; W32(esp,0x456012u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x456012: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456015: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456017: jl 0x456040
  if ((((fr>>31)&1u))) goto L_00456040;
  // 0x456019: jmp 0x45603e
  goto L_0045603e;
L_0045601b:;
  // 0x45601b: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x45601f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x456020: call dword ptr [esp + 0x44]
  { uint32_t t=R32((uint32_t)(esp+0x44u)); esp-=4; W32(esp,0x456024u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x456024: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456027: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456029: jle 0x456031
  if (((fr==0||((fr>>31)&1u)))) goto L_00456031;
  // 0x45602b: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x45602f: jmp 0x456040
  goto L_00456040;
L_00456031:;
  // 0x456031: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x456032: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x456033: call dword ptr [esp + 0x44]
  { uint32_t t=R32((uint32_t)(esp+0x44u)); esp-=4; W32(esp,0x456037u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x456037: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45603a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45603c: jge 0x456040
  if ((!((fr>>31)&1u))) goto L_00456040;
L_0045603e:;
  // 0x45603e: mov edi, ebp
  edi=(uint32_t)(ebp);
L_00456040:;
  // 0x456040: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x456044: mov ebp, dword ptr [esp + 0x3c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x456048: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x456049: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45604a: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x45604cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45604c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45604f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456051: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x456052: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x456053: jge 0x456075
  if ((!((fr>>31)&1u))) goto L_00456075;
  // 0x456055: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x456057u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x456057: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45605a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45605c: jl 0x456095
  if ((((fr>>31)&1u))) goto L_00456095;
  // 0x45605e: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x456062: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x456063: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x456064: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x456066u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x456066: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x45606a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45606d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45606f: jge 0x456099
  if ((!((fr>>31)&1u))) goto L_00456099;
  // 0x456071: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x456073: jmp 0x456099
  goto L_00456099;
L_00456075:;
  // 0x456075: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x456077u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x456077: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45607a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45607c: jg 0x456095
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00456095;
  // 0x45607e: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x456082: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x456083: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x456084: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x456086u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x456086: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x45608a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45608d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45608f: jl 0x456099
  if ((((fr>>31)&1u))) goto L_00456099;
  // 0x456091: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x456093: jmp 0x456099
  goto L_00456099;
L_00456095:;
  // 0x456095: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
L_00456099:;
  // 0x456099: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45609d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45609f: jne 0x4560ab
  if ((fr!=0)) goto L_004560ab;
  // 0x4560a1: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4560a3: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4560a5: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4560a7: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x4560a9: jmp 0x4560df
  goto L_004560df;
L_004560ab:;
  // 0x4560ab: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4560ae: jg 0x4560cc
  if (((int32_t)fa>(int32_t)fb)) goto L_004560cc;
  // 0x4560b0: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x4560b2: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4560b5: mov eax, edx
  eax=(uint32_t)(edx);
L_004560b7:;
  // 0x4560b7: mov ebp, dword ptr [esi]
  ebp=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4560b9: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4560bb: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x4560bd: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4560c0: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x4560c2: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4560c5: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4560c6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4560c8: jg 0x4560b7
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_004560b7;
  // 0x4560ca: jmp 0x4560df
  goto L_004560df;
L_004560cc:;
  // 0x4560cc: mov ebp, ebx
  ebp=(uint32_t)(ebx);
  // 0x4560ce: mov edi, edx
  edi=(uint32_t)(edx);
L_004560d0:;
  // 0x4560d0: mov cl, byte ptr [esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x4560d2: mov al, byte ptr [edi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x4560d4: mov byte ptr [edi], cl
  W8((uint32_t)(edi),(ecx&0xffu));
  // 0x4560d6: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4560d7: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x4560d9: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4560da: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4560db: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4560dd: jg 0x4560d0
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_004560d0;
L_004560df:;
  // 0x4560df: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4560e3: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4560e4: imul esi, ebx
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x4560e7: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4560e9: lea edi, [edx + ebx]
  edi=(uint32_t)((uint32_t)(edx+ebx));
  // 0x4560ec: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x4560f0: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x4560f4: mov ebp, esi
  ebp=(uint32_t)(esi);
L_004560f6:;
  // 0x4560f6: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4560f8: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x4560fc: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x456100: ja 0x456233
  if ((fa>fb)) goto L_00456233;
L_00456106:;
  // 0x456106: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x456107: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x456108: call dword ptr [esp + 0x44]
  { uint32_t t=R32((uint32_t)(esp+0x44u)); esp-=4; W32(esp,0x45610cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45610c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45610f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456111: jg 0x45619a
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0045619a;
  // 0x456117: jne 0x456183
  if ((fr!=0)) goto L_00456183;
  // 0x456119: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45611d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45611f: mov dword ptr [esp + 0x24], 1
  W32((uint32_t)(esp+0x24u),0x1u);
  // 0x456127: jne 0x456137
  if ((fr!=0)) goto L_00456137;
  // 0x456129: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x45612d: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x45612f: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x456131: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x456133: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x456135: jmp 0x456175
  goto L_00456175;
L_00456137:;
  // 0x456137: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45613a: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x45613e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x456140: jg 0x456160
  if (((int32_t)fa>(int32_t)fb)) goto L_00456160;
  // 0x456142: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x456144: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
L_00456147:;
  // 0x456147: mov ebp, dword ptr [ecx]
  ebp=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x456149: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45614b: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x45614d: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x456150: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x456152: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x456155: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x456156: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456158: jg 0x456147
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00456147;
  // 0x45615a: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x45615e: jmp 0x456175
  goto L_00456175;
L_00456160:;
  // 0x456160: mov esi, ebx
  esi=(uint32_t)(ebx);
L_00456162:;
  // 0x456162: mov bl, byte ptr [ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x456164: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x456166: mov byte ptr [eax], bl
  W8((uint32_t)(eax),(ebx&0xffu));
  // 0x456168: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x456169: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x45616b: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45616c: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45616d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45616f: jg 0x456162
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00456162;
  // 0x456171: mov ebx, dword ptr [esp + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
L_00456175:;
  // 0x456175: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x456179: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x45617d: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45617f: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
L_00456183:;
  // 0x456183: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x456185: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x456187: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x45618b: ja 0x45622f
  if ((fa>fb)) goto L_0045622f;
  // 0x456191: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x456195: jmp 0x456106
  goto L_00456106;
L_0045619a:;
  // 0x45619a: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45619c: ja 0x45622f
  if ((fa>fb)) goto L_0045622f;
L_004561a2:;
  // 0x4561a2: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4561a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4561a7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4561a8: call dword ptr [esp + 0x44]
  { uint32_t t=R32((uint32_t)(esp+0x44u)); esp-=4; W32(esp,0x4561acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4561ac: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4561af: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4561b1: jl 0x45629a
  if ((((fr>>31)&1u))) goto L_0045629a;
  // 0x4561b7: jne 0x456221
  if ((fr!=0)) goto L_00456221;
  // 0x4561b9: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4561bd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4561bf: mov dword ptr [esp + 0x24], 1
  W32((uint32_t)(esp+0x24u),0x1u);
  // 0x4561c7: jne 0x4561d5
  if ((fr!=0)) goto L_004561d5;
  // 0x4561c9: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4561cb: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4561ce: mov dword ptr [ebp], ecx
  W32((uint32_t)(ebp),ecx);
  // 0x4561d1: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x4561d3: jmp 0x456215
  goto L_00456215;
L_004561d5:;
  // 0x4561d5: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4561d8: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4561da: jg 0x4561fc
  if (((int32_t)fa>(int32_t)fb)) goto L_004561fc;
  // 0x4561dc: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x4561de: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4561e1: mov ecx, esi
  ecx=(uint32_t)(esi);
L_004561e3:;
  // 0x4561e3: mov ebp, dword ptr [ecx]
  ebp=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4561e5: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4561e7: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x4561e9: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4561ec: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x4561ee: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4561f1: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4561f2: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4561f4: jg 0x4561e3
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_004561e3;
  // 0x4561f6: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4561fa: jmp 0x456215
  goto L_00456215;
L_004561fc:;
  // 0x4561fc: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x456200: mov esi, ebx
  esi=(uint32_t)(ebx);
L_00456202:;
  // 0x456202: mov bl, byte ptr [ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x456204: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x456206: mov byte ptr [eax], bl
  W8((uint32_t)(eax),(ebx&0xffu));
  // 0x456208: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x456209: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x45620b: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45620c: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45620d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45620f: jg 0x456202
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00456202;
  // 0x456211: mov ebx, dword ptr [esp + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
L_00456215:;
  // 0x456215: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x456219: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45621b: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x45621f: mov esi, eax
  esi=(uint32_t)(eax);
L_00456221:;
  // 0x456221: sub ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x456223: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x456225: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x456229: jbe 0x4561a2
  if ((fa<=fb)) goto L_004561a2;
L_0045622f:;
  // 0x45622f: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
L_00456233:;
  // 0x456233: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x456237: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456239: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x45623d: je 0x4564a7
  if ((fr==0)) goto L_004564a7;
  // 0x456243: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x456247: imul eax, ebx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x45624a: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45624c: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x456250: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x456252: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x456254: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x456256: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x456258: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x45625c: jl 0x456260
  if (((int32_t)fa<(int32_t)fb)) goto L_00456260;
  // 0x45625e: mov ecx, eax
  ecx=(uint32_t)(eax);
L_00456260:;
  // 0x456260: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456262: jle 0x456325
  if (((fr==0||((fr>>31)&1u)))) goto L_00456325;
  // 0x456268: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45626c: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x45626e: sub esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x456270: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x456273: jg 0x456310
  if (((int32_t)fa>(int32_t)fb)) goto L_00456310;
  // 0x456279: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45627c: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x45627e: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x456280: mov edx, esi
  edx=(uint32_t)(esi);
L_00456282:;
  // 0x456282: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x456284: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x456286: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x456288: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45628b: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x45628d: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x456290: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x456291: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456293: jg 0x456282
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00456282;
  // 0x456295: jmp 0x456321
  goto L_00456321;
L_0045629a:;
  // 0x45629a: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45629c: ja 0x45622f
  if ((fa>fb)) goto L_0045622f;
  // 0x45629e: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4562a2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4562a4: jne 0x4562b2
  if ((fr!=0)) goto L_004562b2;
  // 0x4562a6: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4562a9: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4562ab: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x4562ad: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x4562b0: jmp 0x4562f7
  goto L_004562f7;
L_004562b2:;
  // 0x4562b2: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4562b5: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4562b7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4562b9: jg 0x4562d9
  if (((int32_t)fa>(int32_t)fb)) goto L_004562d9;
  // 0x4562bb: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x4562bd: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
L_004562c0:;
  // 0x4562c0: mov ebp, dword ptr [ecx]
  ebp=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4562c2: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4562c4: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x4562c6: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4562c9: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x4562cb: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4562ce: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4562cf: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4562d1: jg 0x4562c0
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_004562c0;
  // 0x4562d3: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4562d7: jmp 0x4562f7
  goto L_004562f7;
L_004562d9:;
  // 0x4562d9: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4562db: jmp 0x4562e0
  goto L_004562e0;
L_004562e0:;
  // 0x4562e0: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x4562e2: mov byte ptr [esp + 0x13], dl
  W8((uint32_t)(esp+0x13u),(edx&0xffu));
  // 0x4562e6: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x4562e8: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x4562ea: mov dl, byte ptr [esp + 0x13]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x13u)))&0xffu);
  // 0x4562ee: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4562ef: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x4562f1: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4562f2: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4562f3: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4562f5: jg 0x4562e0
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_004562e0;
L_004562f7:;
  // 0x4562f7: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4562fb: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4562ff: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x456301: mov dword ptr [esp + 0x24], 1
  W32((uint32_t)(esp+0x24u),0x1u);
  // 0x456309: sub ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x45630b: jmp 0x4560f6
  goto L_004560f6;
L_00456310:;
  // 0x456310: mov edi, ecx
  edi=(uint32_t)(ecx);
L_00456312:;
  // 0x456312: mov cl, byte ptr [esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x456314: mov al, byte ptr [edx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x456316: mov byte ptr [edx], cl
  W8((uint32_t)(edx),(ecx&0xffu));
  // 0x456318: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x456319: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x45631b: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45631c: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45631d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45631f: jg 0x456312
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00456312;
L_00456321:;
  // 0x456321: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_00456325:;
  // 0x456325: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x456329: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x45632d: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45632f: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x456331: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x456333: sub ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x456335: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x456337: jae 0x45633b
  if ((fa>=fb)) goto L_0045633b;
  // 0x456339: mov ecx, ebp
  ecx=(uint32_t)(ebp);
L_0045633b:;
  // 0x45633b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45633d: jle 0x456383
  if (((fr==0||((fr>>31)&1u)))) goto L_00456383;
  // 0x45633f: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x456343: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x456347: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x456349: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45634c: jg 0x45636c
  if (((int32_t)fa>(int32_t)fb)) goto L_0045636c;
  // 0x45634e: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x456351: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x456353: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
L_00456357:;
  // 0x456357: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x456359: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x45635b: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45635d: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x456360: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x456362: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x456365: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x456366: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456368: jg 0x456357
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00456357;
  // 0x45636a: jmp 0x456383
  goto L_00456383;
L_0045636c:;
  // 0x45636c: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x45636e: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x456372: mov esi, edx
  esi=(uint32_t)(edx);
L_00456374:;
  // 0x456374: mov dl, byte ptr [esi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x456376: mov al, byte ptr [ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x456378: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x45637a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45637b: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x45637d: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45637e: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45637f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456381: jg 0x456374
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00456374;
L_00456383:;
  // 0x456383: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x456387: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x456389: jbe 0x4563a3
  if ((fa<=fb)) goto L_004563a3;
  // 0x45638b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45638d: div ebx
  { uint32_t d=ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x45638du); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x45638f: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x456393: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x456397: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x456398: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x456399: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45639a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45639b: call 0x455e70
  esp-=4; W32(esp,0x4563a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00455e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4563a0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004563a3:;
  // 0x4563a3: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4563a5: jbe 0x45657b
  if ((fa<=fb)) goto L_0045657b;
  // 0x4563ab: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4563af: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4563b1: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4563b5: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4563b7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4563b9: div ebx
  { uint32_t d=ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x4563b9u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x4563bb: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4563bf: jmp 0x455e7b
  goto L_00455e7b;
L_004563c4:;
  // 0x4563c4: imul ebp, ebx
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x4563c7: lea edi, [edx + ebx]
  edi=(uint32_t)((uint32_t)(edx+ebx));
  // 0x4563ca: lea eax, [edx + ebp]
  eax=(uint32_t)((uint32_t)(edx+ebp));
  // 0x4563cd: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4563cf: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x4563d3: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4563d7: jae 0x45657b
  if ((fa>=fb)) goto L_0045657b;
  // 0x4563dd: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4563df: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4563e1: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4563e5: jmp 0x4563f0
  goto L_004563f0;
L_004563e7:;
  // 0x4563e7: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4563eb: jmp 0x4563f0
  goto L_004563f0;
L_004563f0:;
  // 0x4563f0: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4563f2: jbe 0x45647f
  if ((fa<=fb)) goto L_0045647f;
  // 0x4563f8: mov ebp, dword ptr [esp + 0x28]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4563fc: mov dword ptr [esp + 0x34], ebp
  W32((uint32_t)(esp+0x34u),ebp);
L_00456400:;
  // 0x456400: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x456401: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x456402: call dword ptr [esp + 0x44]
  { uint32_t t=R32((uint32_t)(esp+0x44u)); esp-=4; W32(esp,0x456406u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x456406: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456409: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45640b: jle 0x45647b
  if (((fr==0||((fr>>31)&1u)))) goto L_0045647b;
  // 0x456411: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456413: jne 0x456421
  if ((fr!=0)) goto L_00456421;
  // 0x456415: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x456418: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x45641a: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x45641c: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x45641f: jmp 0x456467
  goto L_00456467;
L_00456421:;
  // 0x456421: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x456424: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x456426: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x456428: jg 0x456449
  if (((int32_t)fa>(int32_t)fb)) goto L_00456449;
  // 0x45642a: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x45642c: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45642f: nop 
L_00456430:;
  // 0x456430: mov ebp, dword ptr [ecx]
  ebp=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x456432: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x456434: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x456436: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x456439: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x45643b: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45643e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45643f: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456441: jg 0x456430
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00456430;
  // 0x456443: mov ebp, dword ptr [esp + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x456447: jmp 0x456467
  goto L_00456467;
L_00456449:;
  // 0x456449: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x45644b: jmp 0x456450
  goto L_00456450;
L_00456450:;
  // 0x456450: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x456452: mov byte ptr [esp + 0x34], dl
  W8((uint32_t)(esp+0x34u),(edx&0xffu));
  // 0x456456: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x456458: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x45645a: mov dl, byte ptr [esp + 0x34]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x34u)))&0xffu);
  // 0x45645e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45645f: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x456461: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x456462: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x456463: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456465: jg 0x456450
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00456450;
L_00456467:;
  // 0x456467: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x45646b: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45646f: sub edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x456471: sub ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x456473: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x456475: mov dword ptr [esp + 0x34], ebp
  W32((uint32_t)(esp+0x34u),ebp);
  // 0x456479: ja 0x456400
  if ((fa>fb)) goto L_00456400;
L_0045647b:;
  // 0x45647b: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
L_0045647f:;
  // 0x45647f: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x456483: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x456487: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x45648b: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45648d: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x45648f: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x456491: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x456495: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x456499: jb 0x4563e7
  if ((fa<fb)) goto L_004563e7;
  // 0x45649f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4564a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4564a1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4564a2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4564a3: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4564a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004564a7:;
  // 0x4564a7: imul eax, ebx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4564aa: lea edi, [edx + ebx]
  edi=(uint32_t)((uint32_t)(edx+ebx));
  // 0x4564ad: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4564af: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4564b1: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x4564b5: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4564b9: jae 0x45657b
  if ((fa>=fb)) goto L_0045657b;
  // 0x4564bf: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4564c1: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4564c3: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4564c7: jmp 0x4564d0
  goto L_004564d0;
L_004564c9:;
  // 0x4564c9: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4564cd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004564d0:;
  // 0x4564d0: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4564d2: jbe 0x45655b
  if ((fa<=fb)) goto L_0045655b;
  // 0x4564d8: mov ebp, dword ptr [esp + 0x28]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4564dc: mov dword ptr [esp + 0x34], ebp
  W32((uint32_t)(esp+0x34u),ebp);
L_004564e0:;
  // 0x4564e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4564e1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4564e2: call dword ptr [esp + 0x44]
  { uint32_t t=R32((uint32_t)(esp+0x44u)); esp-=4; W32(esp,0x4564e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4564e6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4564e9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4564eb: jle 0x456557
  if (((fr==0||((fr>>31)&1u)))) goto L_00456557;
  // 0x4564f1: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4564f5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4564f7: jne 0x456505
  if ((fr!=0)) goto L_00456505;
  // 0x4564f9: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4564fc: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4564fe: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x456500: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x456503: jmp 0x456547
  goto L_00456547;
L_00456505:;
  // 0x456505: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x456508: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x45650a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x45650c: jg 0x45652c
  if (((int32_t)fa>(int32_t)fb)) goto L_0045652c;
  // 0x45650e: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x456510: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
L_00456513:;
  // 0x456513: mov ebp, dword ptr [ecx]
  ebp=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x456515: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x456517: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x456519: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45651c: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x45651e: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x456521: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x456522: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456524: jg 0x456513
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00456513;
  // 0x456526: mov ebp, dword ptr [esp + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x45652a: jmp 0x456547
  goto L_00456547;
L_0045652c:;
  // 0x45652c: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x45652e: mov edi, edi
  edi=(uint32_t)(edi);
L_00456530:;
  // 0x456530: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x456532: mov byte ptr [esp + 0x34], dl
  W8((uint32_t)(esp+0x34u),(edx&0xffu));
  // 0x456536: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x456538: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x45653a: mov dl, byte ptr [esp + 0x34]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x34u)))&0xffu);
  // 0x45653e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45653f: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x456541: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x456542: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x456543: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456545: jg 0x456530
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00456530;
L_00456547:;
  // 0x456547: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x45654b: sub edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x45654d: sub ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x45654f: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x456551: mov dword ptr [esp + 0x34], ebp
  W32((uint32_t)(esp+0x34u),ebp);
  // 0x456555: ja 0x4564e0
  if ((fa>fb)) goto L_004564e0;
L_00456557:;
  // 0x456557: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
L_0045655b:;
  // 0x45655b: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x45655f: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x456563: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x456567: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x456569: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45656b: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45656d: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x456571: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x456575: jb 0x4564c9
  if ((fa<fb)) goto L_004564c9;
L_0045657b:;
  // 0x45657b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45657c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45657d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45657e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45657f: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456582: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00456590(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x456590: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x456592: mov dword ptr [0x848394], eax
  W32((uint32_t)(0x848394u),eax);
  // 0x456597: mov dword ptr [0x848390], eax
  W32((uint32_t)(0x848390u),eax);
  // 0x45659c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004565a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4565a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4565a4: mov dword ptr [0x848394], eax
  W32((uint32_t)(0x848394u),eax);
  // 0x4565a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004565d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4565d0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4565d2: mov eax, 0x8483a4
  eax=(uint32_t)(0x8483a4u);
  // 0x4565d7: mov dword ptr [0x84839c], edx
  W32((uint32_t)(0x84839cu),edx);
  // 0x4565dd: mov dword ptr [0x8483a0], eax
  W32((uint32_t)(0x8483a0u),eax);
  // 0x4565e2: mov ecx, 0x8483e4
  ecx=(uint32_t)(0x8483e4u);
L_004565e7:;
  // 0x4565e7: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4565e9: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4565ec: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4565ef: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4565f1: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4565f4: cmp ecx, 0x8488a4
  { uint32_t a=ecx, b=0x8488a4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4565fa: jl 0x4565e7
  if (((int32_t)fa<(int32_t)fb)) goto L_004565e7;
  // 0x4565fc: mov dword ptr [0x848864], edx
  W32((uint32_t)(0x848864u),edx);
  // 0x456602: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00456610(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x456610: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x456611: mov esi, dword ptr [0x8483a0]
  esi=(uint32_t)(R32((uint32_t)(0x8483a0u)));
  // 0x456617: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456619: je 0x456683
  if ((fr==0)) goto L_00456683;
  // 0x45661b: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x45661d: mov dword ptr [0x8483a0], eax
  W32((uint32_t)(0x8483a0u),eax);
  // 0x456622: mov eax, dword ptr [0x84839c]
  eax=(uint32_t)(R32((uint32_t)(0x84839cu)));
  // 0x456627: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456629: je 0x45663b
  if ((fr==0)) goto L_0045663b;
  // 0x45662b: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45662e: je 0x456637
  if ((fa==fb)) goto L_00456637;
L_00456630:;
  // 0x456630: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x456632: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x456635: jne 0x456630
  if ((fa!=fb)) goto L_00456630;
L_00456637:;
  // 0x456637: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x456639: jmp 0x456641
  goto L_00456641;
L_0045663b:;
  // 0x45663b: mov dword ptr [0x84839c], esi
  W32((uint32_t)(0x84839cu),esi);
L_00456641:;
  // 0x456641: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x456642: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x456646: lea ecx, [edi + 0x30]
  ecx=(uint32_t)((uint32_t)(edi+0x30u));
  // 0x456649: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45664a: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x45664d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45664e: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x456654: call 0x678050
  esp-=4; W32(esp,0x456659u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x456659: lea eax, [edi + 0x40]
  eax=(uint32_t)((uint32_t)(edi+0x40u));
  // 0x45665c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45665d: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x456660: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x456661: call 0x678050
  esp-=4; W32(esp,0x456666u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x456666: lea edx, [edi + 0x20]
  edx=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x456669: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45666a: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x45666d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45666e: call 0x678050
  esp-=4; W32(esp,0x456673u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x456673: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x456675: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x456679: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45667c: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x45667f: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x456682: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00456683:;
  // 0x456683: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x456684: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00456690(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x456690: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x456691: mov esi, dword ptr [0x84839c]
  esi=(uint32_t)(R32((uint32_t)(0x84839cu)));
  // 0x456697: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456699: je 0x4566ab
  if ((fr==0)) goto L_004566ab;
  // 0x45669b: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45669f: nop 
L_004566a0:;
  // 0x4566a0: cmp dword ptr [esi + 8], eax
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4566a3: je 0x4566af
  if ((fa==fb)) goto L_004566af;
  // 0x4566a5: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4566a7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4566a9: jne 0x4566a0
  if ((fr!=0)) goto L_004566a0;
L_004566ab:;
  // 0x4566ab: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4566ad: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4566ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004566af:;
  // 0x4566af: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4566b3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4566b4: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4566b7: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4566ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4566bb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4566bc: call 0x678050
  esp-=4; W32(esp,0x4566c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4566c1: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4566c5: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x4566c8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4566c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4566ca: call 0x678050
  esp-=4; W32(esp,0x4566cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4566cf: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4566d3: lea ecx, [esi + 0x30]
  ecx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x4566d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4566d7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4566d8: call 0x678050
  esp-=4; W32(esp,0x4566ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4566dd: mov eax, dword ptr [0x8483a0]
  eax=(uint32_t)(R32((uint32_t)(0x8483a0u)));
  // 0x4566e2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4566e5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4566e7: je 0x4566fb
  if ((fr==0)) goto L_004566fb;
  // 0x4566e9: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4566eb: mov dword ptr [0x84839c], ecx
  W32((uint32_t)(0x84839cu),ecx);
  // 0x4566f1: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x4566f3: mov dword ptr [0x8483a0], esi
  W32((uint32_t)(0x8483a0u),esi);
  // 0x4566f9: jmp 0x456707
  goto L_00456707;
L_004566fb:;
  // 0x4566fb: mov dword ptr [0x8483a0], esi
  W32((uint32_t)(0x8483a0u),esi);
  // 0x456701: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_00456707:;
  // 0x456707: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x456709: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45670a: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x456711: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x456718: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x456719: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00456720(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x456720: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456723: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x456724: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x456725: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x456729: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45672a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45672b: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45672d: call 0x44ad20
  esp-=4; W32(esp,0x456732u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044ad20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x456732: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456735: call 0x47c140
  esp-=4; W32(esp,0x45673au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0047c140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45673a: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45673d: mov eax, dword ptr [0x848394]
  eax=(uint32_t)(R32((uint32_t)(0x848394u)));
  // 0x456742: jne 0x4567ca
  if ((fa!=fb)) goto L_004567ca;
  // 0x456748: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45674a: je 0x456770
  if ((fr==0)) goto L_00456770;
  // 0x45674c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45674d: call 0x44acd0
  esp-=4; W32(esp,0x456752u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044acd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x456752: mov ecx, dword ptr [0x848394]
  ecx=(uint32_t)(R32((uint32_t)(0x848394u)));
  // 0x456758: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x456759: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45675a: call 0x456610
  esp-=4; W32(esp,0x45675fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45675f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456762: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x456763: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x456768: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x456769: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x45676b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45676c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45676f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00456770:;
  // 0x456770: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x456771: call 0x449e10
  esp-=4; W32(esp,0x456776u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00449e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x456776: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x456778: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45677a: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45677c: jle 0x4567c0
  if (((fr==0||((fr>>31)&1u)))) goto L_004567c0;
  // 0x45677e: mov edi, edi
  edi=(uint32_t)(edi);
L_00456780:;
  // 0x456780: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x456781: call 0x449bc0
  esp-=4; W32(esp,0x456786u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00449bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x456786: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x456788: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45678b: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45678d: je 0x4567a0
  if ((fr==0)) goto L_004567a0;
  // 0x45678f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x456791: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x456796: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x456799: jl 0x4567a0
  if (((int32_t)fa<(int32_t)fb)) goto L_004567a0;
  // 0x45679b: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45679e: jl 0x4567af
  if (((int32_t)fa<(int32_t)fb)) goto L_004567af;
L_004567a0:;
  // 0x4567a0: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4567a1: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4567a3: jl 0x456780
  if (((int32_t)fa<(int32_t)fb)) goto L_00456780;
  // 0x4567a5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4567a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4567a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4567a8: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4567aa: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4567ab: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4567ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004567af:;
  // 0x4567af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4567b1: call 0x44acd0
  esp-=4; W32(esp,0x4567b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044acd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4567b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4567b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4567b8: call 0x456610
  esp-=4; W32(esp,0x4567bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4567bd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004567c0:;
  // 0x4567c0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4567c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4567c2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4567c3: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4567c5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4567c6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4567c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004567ca:;
  // 0x4567ca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4567cc: je 0x456815
  if ((fr==0)) goto L_00456815;
  // 0x4567ce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4567d0: call 0x44acd0
  esp-=4; W32(esp,0x4567d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044acd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4567d5: mov edx, dword ptr [0x848394]
  edx=(uint32_t)(R32((uint32_t)(0x848394u)));
  // 0x4567db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4567dc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4567dd: call 0x456610
  esp-=4; W32(esp,0x4567e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4567e2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4567e4: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x4567e9: call 0x449bc0
  esp-=4; W32(esp,0x4567eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00449bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4567ee: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4567f0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4567f3: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4567f5: je 0x45683d
  if ((fr==0)) goto L_0045683d;
  // 0x4567f7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4567f8: call 0x44acd0
  esp-=4; W32(esp,0x4567fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044acd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4567fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4567fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4567ff: call 0x456610
  esp-=4; W32(esp,0x456804u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x456804: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456807: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x456808: mov ebp, 2
  ebp=(uint32_t)(0x2u);
  // 0x45680d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45680e: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x456810: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x456811: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456814: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00456815:;
  // 0x456815: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00456817:;
  // 0x456817: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x456818: call 0x449bc0
  esp-=4; W32(esp,0x45681du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00449bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45681d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x45681f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456822: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456824: je 0x456837
  if ((fr==0)) goto L_00456837;
  // 0x456826: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x456827: call 0x44acd0
  esp-=4; W32(esp,0x45682cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044acd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45682c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45682d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45682e: call 0x456610
  esp-=4; W32(esp,0x456833u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x456833: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456836: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_00456837:;
  // 0x456837: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x456838: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45683b: jl 0x456817
  if (((int32_t)fa<(int32_t)fb)) goto L_00456817;
L_0045683d:;
  // 0x45683d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45683e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45683f: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x456841: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x456842: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456845: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00456880(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x456880: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456883: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x456884: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x456885: call 0x44ace0
  esp-=4; W32(esp,0x45688au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044ace0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45688a: mov esi, dword ptr [esp + 0x40]
  esi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x45688e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x456890: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x456891: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x456895: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x456896: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x45689a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45689b: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x45689f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4568a0: call 0x456690
  esp-=4; W32(esp,0x4568a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00456690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4568a5: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4568a7: and ecx, 0xf00
  { uint32_t r=ecx&0xf00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4568ad: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4568b0: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4568b5: cmp ecx, 0x100
  { uint32_t a=ecx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4568bb: je 0x4568c5
  if ((fa==fb)) goto L_004568c5;
  // 0x4568bd: cmp ecx, 0x200
  { uint32_t a=ecx, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4568c3: jne 0x4568ea
  if ((fa!=fb)) goto L_004568ea;
L_004568c5:;
  // 0x4568c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4568c6: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4568ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4568cb: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4568cf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4568d0: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4568d4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4568d5: call 0x456690
  esp-=4; W32(esp,0x4568dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00456690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4568da: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4568dc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4568df: and ecx, 0xf00
  { uint32_t r=ecx&0xf00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4568e5: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004568ea:;
  // 0x4568ea: cmp edi, 0x100
  { uint32_t a=edi, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4568f0: je 0x45696f
  if ((fa==fb)) goto L_0045696f;
  // 0x4568f2: cmp edi, 0x180
  { uint32_t a=edi, b=0x180u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4568f8: je 0x45696f
  if ((fa==fb)) goto L_0045696f;
  // 0x4568fa: cmp edi, 0x800
  { uint32_t a=edi, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x456900: jl 0x45690a
  if (((int32_t)fa<(int32_t)fb)) goto L_0045690a;
  // 0x456902: cmp edi, 0x981
  { uint32_t a=edi, b=0x981u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x456908: jle 0x45696f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0045696f;
L_0045690a:;
  // 0x45690a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45690c: je 0x456a1a
  if ((fr==0)) goto L_00456a1a;
  // 0x456912: cmp ecx, 0x400
  { uint32_t a=ecx, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x456918: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45691a: jne 0x456941
  if ((fa!=fb)) goto L_00456941;
  // 0x45691c: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x456920: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x456921: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x456925: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x456929: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45692a: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x45692e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45692f: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x456931: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x456932: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x456933: call 0x489030
  esp-=4; W32(esp,0x456938u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00489030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x456938: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45693b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45693c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45693d: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456940: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00456941:;
  // 0x456941: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x456945: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x456946: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x45694a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45694b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45694d: mov dx, word ptr [eax*2 + 0x6b462c]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*2u+0x6b462cu)))&0xffffu);
  // 0x456955: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x456959: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x45695d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45695e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45695f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x456960: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x456961: call 0x489030
  esp-=4; W32(esp,0x456966u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00489030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x456966: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456969: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45696a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45696b: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45696e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0045696f:;
  // 0x45696f: movsx eax, word ptr [eax*2 + 0x6b462c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x6b462cu)));
  // 0x456977: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45697a: je 0x4569be
  if ((fa==fb)) goto L_004569be;
  // 0x45697c: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45697f: je 0x4569be
  if ((fa==fb)) goto L_004569be;
  // 0x456981: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x456984: jne 0x456a1a
  if ((fa!=fb)) goto L_00456a1a;
  // 0x45698a: call 0x457980
  esp-=4; W32(esp,0x45698fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45698f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456991: je 0x456a1a
  if ((fr==0)) goto L_00456a1a;
  // 0x456997: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x456999: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x45699d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45699e: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4569a2: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4569a6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4569a7: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4569ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4569ac: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4569ae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4569af: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4569b0: call 0x489030
  esp-=4; W32(esp,0x4569b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00489030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4569b5: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4569b8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4569b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4569ba: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4569bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004569be:;
  // 0x4569be: cmp ecx, 0x400
  { uint32_t a=ecx, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4569c4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4569c6: jne 0x4569fb
  if ((fa!=fb)) goto L_004569fb;
  // 0x4569c8: fld dword ptr [0x6b4650]
  y1=((double)rt_f32(R32((uint32_t)(0x6b4650u))));
  // 0x4569ce: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4569d2: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
  // 0x4569d6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4569d7: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4569db: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4569df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4569e0: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4569e4: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4569e8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4569e9: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4569eb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4569ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4569ed: call 0x489030
  esp-=4; W32(esp,0x4569f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00489030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4569f2: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4569f5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4569f6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4569f7: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4569fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004569fb:;
  // 0x4569fb: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4569ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x456a00: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x456a04: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x456a08: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x456a09: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x456a0d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x456a0e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x456a10: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x456a11: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x456a12: call 0x489030
  esp-=4; W32(esp,0x456a17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00489030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x456a17: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00456a1a:;
  // 0x456a1a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x456a1b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x456a1c: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456a1f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00456a20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x456a20: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x456a24: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x456a28: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x456a29: mov edi, dword ptr [esp + 8]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x456a2d: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x456a30: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x456a32: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x456a34: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x456a37: jle 0x456a58
  if (((fr==0||((fr>>31)&1u)))) goto L_00456a58;
  // 0x456a39: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x456a3a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x456a3b: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x456a3f: lea ecx, [edi + 0x10]
  ecx=(uint32_t)((uint32_t)(edi+0x10u));
L_00456a42:;
  // 0x456a42: mov ebx, dword ptr [esi + eax*4]
  ebx=(uint32_t)(R32((uint32_t)(esi+eax*4u)));
  // 0x456a45: mov dword ptr [ecx + 0x20], ebx
  W32((uint32_t)(ecx+0x20u),ebx);
  // 0x456a48: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x456a4e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x456a4f: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x456a52: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x456a54: jl 0x456a42
  if (((int32_t)fa<(int32_t)fb)) goto L_00456a42;
  // 0x456a56: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x456a57: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00456a58:;
  // 0x456a58: mov ecx, dword ptr [edi + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x456a5b: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x456a61: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x456a64: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x456a65: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00456a70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x456a70: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x456a74: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x456a76: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x456a77: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x456a78: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x456a7b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x456a7d: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x456a7f: setge dl
  edx=(edx&0xffffff00u)|((uint32_t)((((int32_t)fa>=(int32_t)fb)?1u:0u))&0xffu);
  // 0x456a82: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x456a83: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x456a84: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x456a86: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x456a88: mov eax, dword ptr [ecx + eax*4 + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*4u+0x30u)));
  // 0x456a8c: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x456a8f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00456b80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x456b80: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x456b84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x456b85: push 0x848950
  { uint32_t v=0x848950u; esp-=4; W32(esp,v); }
  // 0x456b8a: call 0x678050
  esp-=4; W32(esp,0x456b8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x456b8f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456b92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00456c60(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x456c60: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456c63: call 0x43a980
  esp-=4; W32(esp,0x456c68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x456c68: fstp st(0)
  y1=y1; (void)0;
  // 0x456c6a: call 0x43a970
  esp-=4; W32(esp,0x456c6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x456c6f: fstp st(0)
  y1=y1; (void)0;
  // 0x456c71: call 0x43a950
  esp-=4; W32(esp,0x456c76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x456c76: fstp st(0)
  y1=y1; (void)0;
  // 0x456c78: call 0x43a960
  esp-=4; W32(esp,0x456c7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x456c7d: fstp st(0)
  y1=y1; (void)0;
  // 0x456c7f: call 0x43a980
  esp-=4; W32(esp,0x456c84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x456c84: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x456c88: call 0x43a970
  esp-=4; W32(esp,0x456c8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x456c8d: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x456c91: call 0x43a950
  esp-=4; W32(esp,0x456c96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x456c96: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x456c9a: call 0x43a960
  esp-=4; W32(esp,0x456c9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x456c9f: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x456ca3: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x456ca5: push 0x8489b0
  { uint32_t v=0x8489b0u; esp-=4; W32(esp,v); }
  // 0x456caa: fld dword ptr [esp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x456cae: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y3=y3-v; }
  // 0x456cb2: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x456cb4: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y3=y3*v; }
  // 0x456cb8: fdiv st(1)
  { double v=y2; y3=y3/v; }
  // 0x456cba: fstp dword ptr [0x84894c]
  W32((uint32_t)(0x84894cu), rt_u32f((float)y3)); (void)0;
  // 0x456cc0: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x456cc2: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y2=y2*v; }
  // 0x456cc6: mov eax, dword ptr [0x84894c]
  eax=(uint32_t)(R32((uint32_t)(0x84894cu)));
  // 0x456ccb: fld dword ptr [esp + 4]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x456ccf: mov dword ptr [0x848940], eax
  W32((uint32_t)(0x848940u),eax);
  // 0x456cd4: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y3=y3*v; }
  // 0x456cd8: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x456cda: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x456cdc: fst dword ptr [0x848948]
  W32((uint32_t)(0x848948u), rt_u32f((float)y2));
  // 0x456ce2: fstp st(1)
  y1=y2; (void)0;
  // 0x456ce4: fstp dword ptr [0x848944]
  W32((uint32_t)(0x848944u), rt_u32f((float)y1)); (void)0;
  // 0x456cea: call 0x42d1b0
  esp-=4; W32(esp,0x456cefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x456cef: push 0x8489c0
  { uint32_t v=0x8489c0u; esp-=4; W32(esp,v); }
  // 0x456cf4: call 0x42d200
  esp-=4; W32(esp,0x456cf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x456cf9: push 0x8489e0
  { uint32_t v=0x8489e0u; esp-=4; W32(esp,v); }
  // 0x456cfe: call 0x42d280
  esp-=4; W32(esp,0x456d03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x456d03: push 0x8489f0
  { uint32_t v=0x8489f0u; esp-=4; W32(esp,v); }
  // 0x456d08: call 0x42d2e0
  esp-=4; W32(esp,0x456d0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x456d0d: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x456d11: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x456d12: push 0x8488c0
  { uint32_t v=0x8488c0u; esp-=4; W32(esp,v); }
  // 0x456d17: call 0x678070
  esp-=4; W32(esp,0x456d1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x456d1c: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x456d20: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x456d21: push 0x848900
  { uint32_t v=0x848900u; esp-=4; W32(esp,v); }
  // 0x456d26: call 0x678070
  esp-=4; W32(esp,0x456d2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x456d2b: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456d2e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00456d30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x456d30: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x456d34: mov eax, dword ptr [ecx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x456d37: mov dword ptr [0x8488b4], eax
  W32((uint32_t)(0x8488b4u),eax);
  // 0x456d3c: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x456d40: movsx edx, word ptr [eax + 0x16]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x16u)));
  // 0x456d44: mov dword ptr [0x8488b8], edx
  W32((uint32_t)(0x8488b8u),edx);
  // 0x456d4a: movsx eax, word ptr [eax + 0x16]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x16u)));
  // 0x456d4e: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x456d51: je 0x456dca
  if ((fa==fb)) goto L_00456dca;
  // 0x456d53: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x456d56: je 0x456dca
  if ((fa==fb)) goto L_00456dca;
  // 0x456d58: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x456d5b: je 0x456da6
  if ((fa==fb)) goto L_00456da6;
  // 0x456d5d: cmp dword ptr [ecx + 0x10], 2
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x456d61: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x456d66: jne 0x456d87
  if ((fa!=fb)) goto L_00456d87;
  // 0x456d68: mov dword ptr [0x8488a8], 0x2e
  W32((uint32_t)(0x8488a8u),0x2eu);
  // 0x456d72: mov dword ptr [0x8488ac], 0x96
  W32((uint32_t)(0x8488acu),0x96u);
  // 0x456d7c: mov dword ptr [0x8488b0], 0x127
  W32((uint32_t)(0x8488b0u),0x127u);
  // 0x456d86: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00456d87:;
  // 0x456d87: mov dword ptr [0x8488a8], 0x46
  W32((uint32_t)(0x8488a8u),0x46u);
  // 0x456d91: mov dword ptr [0x8488ac], 0xe5
  W32((uint32_t)(0x8488acu),0xe5u);
  // 0x456d9b: mov dword ptr [0x8488b0], 5
  W32((uint32_t)(0x8488b0u),0x5u);
  // 0x456da5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00456da6:;
  // 0x456da6: mov dword ptr [0x8488a8], 0x2e
  W32((uint32_t)(0x8488a8u),0x2eu);
  // 0x456db0: mov dword ptr [0x8488ac], 0x96
  W32((uint32_t)(0x8488acu),0x96u);
  // 0x456dba: mov dword ptr [0x8488b0], 0x127
  W32((uint32_t)(0x8488b0u),0x127u);
  // 0x456dc4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x456dc9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00456dca:;
  // 0x456dca: mov dword ptr [0x8488a8], 0x22
  W32((uint32_t)(0x8488a8u),0x22u);
  // 0x456dd4: mov dword ptr [0x8488ac], 0xd9
  W32((uint32_t)(0x8488acu),0xd9u);
  // 0x456dde: mov dword ptr [0x8488b0], 0x146
  W32((uint32_t)(0x8488b0u),0x146u);
  // 0x456de8: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x456ded: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00456df0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x456df0: mov eax, dword ptr [0x8488a8]
  eax=(uint32_t)(R32((uint32_t)(0x8488a8u)));
  // 0x456df5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00456e00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x456e00: mov eax, dword ptr [0x8488ac]
  eax=(uint32_t)(R32((uint32_t)(0x8488acu)));
  // 0x456e05: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00456e10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x456e10: mov eax, dword ptr [0x8488b0]
  eax=(uint32_t)(R32((uint32_t)(0x8488b0u)));
  // 0x456e15: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00456e40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x456e40: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456e43: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x456e44: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x456e45: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x456e49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x456e4a: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x456e4f: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x456e54: lea edi, [esp + 0xc]
  edi=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x456e58: push 0x8488c0
  { uint32_t v=0x8488c0u; esp-=4; W32(esp,v); }
  // 0x456e5d: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x456e5f: call 0x678070
  esp-=4; W32(esp,0x456e64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x456e64: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x456e68: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x456e69: push 0x848900
  { uint32_t v=0x848900u; esp-=4; W32(esp,v); }
  // 0x456e6e: call 0x678070
  esp-=4; W32(esp,0x456e73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x456e73: mov edi, 8
  edi=(uint32_t)(0x8u);
  // 0x456e78: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456e7b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x456e7d: mov esi, 0x8001
  esi=(uint32_t)(0x8001u);
  // 0x456e82: mov edx, 0xe
  edx=(uint32_t)(0xeu);
  // 0x456e87: mov ecx, 0x10000000
  ecx=(uint32_t)(0x10000000u);
  // 0x456e8c: mov dword ptr [0x8489d8], edi
  W32((uint32_t)(0x8489d8u),edi);
  // 0x456e92: mov dword ptr [0x848a18], edi
  W32((uint32_t)(0x848a18u),edi);
  // 0x456e98: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x456e99: mov dword ptr [0x848960], esi
  W32((uint32_t)(0x848960u),esi);
  // 0x456e9f: mov dword ptr [0x848980], esi
  W32((uint32_t)(0x848980u),esi);
  // 0x456ea5: mov dword ptr [0x848a00], esi
  W32((uint32_t)(0x848a00u),esi);
  // 0x456eab: mov dword ptr [0x848950], 0x43200000
  W32((uint32_t)(0x848950u),0x43200000u);
  // 0x456eb5: mov dword ptr [0x848954], 0x43200000
  W32((uint32_t)(0x848954u),0x43200000u);
  // 0x456ebf: mov dword ptr [0x848958], 0x43200000
  W32((uint32_t)(0x848958u),0x43200000u);
  // 0x456ec9: mov dword ptr [0x84895c], 0x437a0000
  W32((uint32_t)(0x84895cu),0x437a0000u);
  // 0x456ed3: mov dword ptr [0x84896c], eax
  W32((uint32_t)(0x84896cu),eax);
  // 0x456ed8: mov dword ptr [0x848968], edx
  W32((uint32_t)(0x848968u),edx);
  // 0x456ede: mov dword ptr [0x848964], ecx
  W32((uint32_t)(0x848964u),ecx);
  // 0x456ee4: mov dword ptr [0x848978], 0x3d
  W32((uint32_t)(0x848978u),0x3du);
  // 0x456eee: mov dword ptr [0x84897c], eax
  W32((uint32_t)(0x84897cu),eax);
  // 0x456ef3: mov dword ptr [0x848970], eax
  W32((uint32_t)(0x848970u),eax);
  // 0x456ef8: mov dword ptr [0x848974], eax
  W32((uint32_t)(0x848974u),eax);
  // 0x456efd: mov dword ptr [0x84898c], eax
  W32((uint32_t)(0x84898cu),eax);
  // 0x456f02: mov dword ptr [0x848988], edx
  W32((uint32_t)(0x848988u),edx);
  // 0x456f08: mov dword ptr [0x848984], ecx
  W32((uint32_t)(0x848984u),ecx);
  // 0x456f0e: mov dword ptr [0x848990], 0x41000000
  W32((uint32_t)(0x848990u),0x41000000u);
  // 0x456f18: mov dword ptr [0x848994], 0x40a00000
  W32((uint32_t)(0x848994u),0x40a00000u);
  // 0x456f22: mov dword ptr [0x848998], 0x40400000
  W32((uint32_t)(0x848998u),0x40400000u);
  // 0x456f2c: mov dword ptr [0x84899c], 0x42fe0000
  W32((uint32_t)(0x84899cu),0x42fe0000u);
  // 0x456f36: mov dword ptr [0x8489ac], eax
  W32((uint32_t)(0x8489acu),eax);
  // 0x456f3b: mov dword ptr [0x8489a8], edx
  W32((uint32_t)(0x8489a8u),edx);
  // 0x456f41: mov dword ptr [0x8489a4], ecx
  W32((uint32_t)(0x8489a4u),ecx);
  // 0x456f47: mov dword ptr [0x8489a0], 0x8003
  W32((uint32_t)(0x8489a0u),0x8003u);
  // 0x456f51: mov dword ptr [0x8489dc], eax
  W32((uint32_t)(0x8489dcu),eax);
  // 0x456f56: mov dword ptr [0x8489d0], 0x7f0007ff
  W32((uint32_t)(0x8489d0u),0x7f0007ffu);
  // 0x456f60: mov dword ptr [0x8489d4], eax
  W32((uint32_t)(0x8489d4u),eax);
  // 0x456f65: mov dword ptr [0x848a0c], eax
  W32((uint32_t)(0x848a0cu),eax);
  // 0x456f6a: mov dword ptr [0x848a08], edx
  W32((uint32_t)(0x848a08u),edx);
  // 0x456f70: mov dword ptr [0x848a04], ecx
  W32((uint32_t)(0x848a04u),ecx);
  // 0x456f76: mov dword ptr [0x848a1c], eax
  W32((uint32_t)(0x848a1cu),eax);
  // 0x456f7b: mov dword ptr [0x848a10], 5
  W32((uint32_t)(0x848a10u),0x5u);
  // 0x456f85: mov dword ptr [0x848a14], eax
  W32((uint32_t)(0x848a14u),eax);
  // 0x456f8a: mov dword ptr [0x8489f4], eax
  W32((uint32_t)(0x8489f4u),eax);
  // 0x456f8f: mov dword ptr [0x8489f0], eax
  W32((uint32_t)(0x8489f0u),eax);
  // 0x456f94: mov dword ptr [0x8489f8], 4
  W32((uint32_t)(0x8489f8u),0x4u);
  // 0x456f9e: mov dword ptr [0x8489fc], eax
  W32((uint32_t)(0x8489fcu),eax);
  // 0x456fa3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x456fa4: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x456fa7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00457090(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457090: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x457094: push 0x848a70
  { uint32_t v=0x848a70u; esp-=4; W32(esp,v); }
  // 0x457099: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45709a: call 0x678070
  esp-=4; W32(esp,0x45709fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45709f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4570a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004570d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4570d0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4570d1: mov ecx, 0x14
  ecx=(uint32_t)(0x14u);
  // 0x4570d6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4570d8: mov edi, 0x848a20
  edi=(uint32_t)(0x848a20u);
  // 0x4570dd: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4570df: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4570e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004570f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4570f0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4570f4: push 0x848a20
  { uint32_t v=0x848a20u; esp-=4; W32(esp,v); }
  // 0x4570f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4570fa: call 0x678050
  esp-=4; W32(esp,0x4570ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4570ff: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x457102: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00457110(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457110: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x457114: push 0x848a30
  { uint32_t v=0x848a30u; esp-=4; W32(esp,v); }
  // 0x457119: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45711a: call 0x678050
  esp-=4; W32(esp,0x45711fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45711f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x457122: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00457130(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457130: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x457134: push 0x848a50
  { uint32_t v=0x848a50u; esp-=4; W32(esp,v); }
  // 0x457139: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45713a: call 0x678050
  esp-=4; W32(esp,0x45713fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45713f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x457142: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00457150(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457150: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x457154: push 0x848a60
  { uint32_t v=0x848a60u; esp-=4; W32(esp,v); }
  // 0x457159: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45715a: call 0x678050
  esp-=4; W32(esp,0x45715fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45715f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x457162: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00457170(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457170: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x457174: push 0x848a40
  { uint32_t v=0x848a40u; esp-=4; W32(esp,v); }
  // 0x457179: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45717a: call 0x678050
  esp-=4; W32(esp,0x45717fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45717f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x457182: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00457190(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457190: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x457194: push 0x6b465c
  { uint32_t v=0x6b465cu; esp-=4; W32(esp,v); }
  // 0x457199: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45719a: call 0x678050
  esp-=4; W32(esp,0x45719fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45719f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4571a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004571b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4571b0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4571b3: call 0x443490
  esp-=4; W32(esp,0x4571b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00443490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4571b8: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4571bc: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4571bd: je 0x457202
  if (zf) goto L_00457202;
  // 0x4571bf: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x4571c3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4571c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4571c6: call 0x43af10
  esp-=4; W32(esp,0x4571cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043af10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4571cb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4571ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4571d0: je 0x457207
  if ((fr==0)) goto L_00457207;
  // 0x4571d2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4571d4: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4571d8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4571d9: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4571dd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4571de: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4571e2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4571e3: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4571e7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4571e8: call 0x444160
  esp-=4; W32(esp,0x4571edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00444160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4571ed: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4571f0: call 0x457b70
  esp-=4; W32(esp,0x4571f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4571f5: call 0x443230
  esp-=4; W32(esp,0x4571fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00443230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4571fa: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4571fd: jmp 0x444b90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00444b90(c); return;
L_00457202:;
  // 0x457202: call 0x457ac0
  esp-=4; W32(esp,0x457207u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00457207:;
  // 0x457207: call 0x457b70
  esp-=4; W32(esp,0x45720cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45720c: call 0x443230
  esp-=4; W32(esp,0x457211u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00443230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x457211: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x457214: jmp 0x444b90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00444b90(c); return;
}

void F_00457350(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457350: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x457351: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x457353: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x457356: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x457359: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45735a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x45735c: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45735e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45735f: jne 0x457370
  if ((fa!=fb)) goto L_00457370;
  // 0x457361: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x457366: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x45736a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x45736c: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
L_00457370:;
  // 0x457370: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x457373: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x457375: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x457378: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x45737c: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x45737f: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x457383: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x457386: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x457387: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x457388: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x45738c: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x457390: call 0x62b1e5
  esp-=4; W32(esp,0x457395u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x457395: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x457396: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x45739a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45739b: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x45739f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4573a0: call 0x62a89d
  esp-=4; W32(esp,0x4573a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4573a5: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4573a9: fchs 
  y1=-y1;
  // 0x4573ab: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4573ad: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4573b1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4573b2: fchs 
  y2=-y2;
  // 0x4573b4: mov dword ptr [ebx + 0x3c], 0x3f800000
  W32((uint32_t)(ebx+0x3cu),0x3f800000u);
  // 0x4573bb: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4573bf: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x4573c2: fchs 
  y3=-y3;
  // 0x4573c4: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x4573c7: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x4573cb: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4573cf: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4573d1: mov dword ptr [ebx + 0x38], edx
  W32((uint32_t)(ebx+0x38u),edx);
  // 0x4573d4: fstp dword ptr [ebx + 0x30]
  W32((uint32_t)(ebx+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4573d7: mov dword ptr [ebx + 0x2c], eax
  W32((uint32_t)(ebx+0x2cu),eax);
  // 0x4573da: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4573db: fstp dword ptr [ebx + 0x34]
  W32((uint32_t)(ebx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4573de: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4573e0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4573e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004575a0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4575a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4575a1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4575a3: sub esp, 0x98
  { uint32_t a=esp, b=0x98u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4575a9: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4575ac: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4575af: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4575b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4575b1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4575b2: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4575b7: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4575bc: lea edi, [ebp - 0x4c]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffb4u));
  // 0x4575bf: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4575c1: mov dword ptr [ebp - 0x28], edx
  W32((uint32_t)(ebp+0xffffffd8u),edx);
  // 0x4575c4: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4575c9: fld dword ptr [ebp - 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x4575cc: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4575d1: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x4575d7: lea edi, [ebp - 0x98]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x4575dd: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4575df: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4575e1: mov dword ptr [ebp - 0x2c], ecx
  W32((uint32_t)(ebp+0xffffffd4u),ecx);
  // 0x4575e4: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4575e7: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
  // 0x4575ea: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4575ed: fld dword ptr [ebp - 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x4575f0: mov dword ptr [ebp - 0x20], edx
  W32((uint32_t)(ebp+0xffffffe0u),edx);
  // 0x4575f3: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x4575f5: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x4575f8: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x4575fb: fld dword ptr [ebp - 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x4575fe: mov dword ptr [ebp - 0x4c], eax
  W32((uint32_t)(ebp+0xffffffb4u),eax);
  // 0x457601: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x457607: fld dword ptr [ebp - 0x24]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x45760a: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y3=y3*v; }
  // 0x457610: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x457612: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x457615: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x457618: mov dword ptr [ebp - 0x48], ecx
  W32((uint32_t)(ebp+0xffffffb8u),ecx);
  // 0x45761b: fsub dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y1=y1-v; }
  // 0x45761e: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x457621: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x457624: fld dword ptr [ebp - 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x457627: mov dword ptr [ebp - 0x44], edx
  W32((uint32_t)(ebp+0xffffffbcu),edx);
  // 0x45762a: fmul dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1*v; }
  // 0x45762d: fld dword ptr [ebp - 0x28]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x457630: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y2=y2*v; }
  // 0x457633: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x457635: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y1)); (void)0;
  // 0x457638: mov eax, dword ptr [ebp - 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffa8u)));
  // 0x45763b: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x45763e: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x457641: fmul dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y1=y1*v; }
  // 0x457644: lea eax, [ebp - 0x4c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb4u));
  // 0x457647: fld dword ptr [ebp - 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x45764a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45764b: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y2=y2*v; }
  // 0x45764e: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x457650: fstp dword ptr [ebp - 0x54]
  W32((uint32_t)(ebp+0xffffffacu), rt_u32f((float)y1)); (void)0;
  // 0x457653: mov ecx, dword ptr [ebp - 0x54]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x457656: fld dword ptr [ebp - 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x457659: mov dword ptr [ebp - 0x38], ecx
  W32((uint32_t)(ebp+0xffffffc8u),ecx);
  // 0x45765c: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1*v; }
  // 0x45765f: lea ecx, [ebp - 0x4c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffb4u));
  // 0x457662: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x457665: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x457666: fmul dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y2=y2*v; }
  // 0x457669: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x45766b: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y1)); (void)0;
  // 0x45766e: mov edx, dword ptr [ebp - 0x50]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb0u)));
  // 0x457671: mov dword ptr [ebp - 0x34], edx
  W32((uint32_t)(ebp+0xffffffccu),edx);
  // 0x457674: call 0x62a5f0
  esp-=4; W32(esp,0x457679u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x457679: lea edx, [ebp - 0x3c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x45767c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45767d: lea eax, [ebp - 0x3c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x457680: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x457681: call 0x62a5f0
  esp-=4; W32(esp,0x457686u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x457686: lea ecx, [ebp - 0x2c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x457689: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45768a: lea edx, [ebp - 0x2c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x45768d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45768e: call 0x62a5f0
  esp-=4; W32(esp,0x457693u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x457693: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x457696: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x457697: lea ecx, [ebp - 0x4c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffb4u));
  // 0x45769a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45769b: lea edx, [ebp - 0x4c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffb4u));
  // 0x45769e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45769f: call 0x678090
  esp-=4; W32(esp,0x4576a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4576a4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4576a7: lea eax, [ebp - 0x4c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb4u));
  // 0x4576aa: lea ebx, [ebp - 0x4c]
  ebx=(uint32_t)((uint32_t)(ebp+0xffffffb4u));
  // 0x4576ad: call 0x457350
  esp-=4; W32(esp,0x4576b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4576b2: fld dword ptr [0x6b4654]
  y1=((double)rt_f32(R32((uint32_t)(0x6b4654u))));
  // 0x4576b8: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1*v; }
  // 0x4576bb: lea eax, [ebp - 0x98]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x4576c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4576c2: lea ecx, [ebp - 0x4c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffb4u));
  // 0x4576c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4576c6: fst dword ptr [ebp - 0x84]
  W32((uint32_t)(ebp+0xffffff7cu), rt_u32f((float)y1));
  // 0x4576cc: push 0x848a70
  { uint32_t v=0x848a70u; esp-=4; W32(esp,v); }
  // 0x4576d1: fstp dword ptr [ebp - 0x98]
  W32((uint32_t)(ebp+0xffffff68u), rt_u32f((float)y1)); (void)0;
  // 0x4576d7: mov dword ptr [ebp - 0x70], 0
  W32((uint32_t)(ebp+0xffffff90u),0x0u);
  // 0x4576de: mov dword ptr [ebp - 0x5c], 0
  W32((uint32_t)(ebp+0xffffffa4u),0x0u);
  // 0x4576e5: mov dword ptr [ebp - 0x60], 0x3f800000
  W32((uint32_t)(ebp+0xffffffa0u),0x3f800000u);
  // 0x4576ec: mov dword ptr [ebp - 0x6c], 0x3f800000
  W32((uint32_t)(ebp+0xffffff94u),0x3f800000u);
  // 0x4576f3: call 0x62af9c
  esp-=4; W32(esp,0x4576f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4576f8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4576f9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4576fa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4576fb: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4576fd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4576fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00457700(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457700: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x457701: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x457703: sub esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x457709: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45770a: lea eax, [ebp - 0x80]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff80u));
  // 0x45770d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45770e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45770f: call 0x43ad50
  esp-=4; W32(esp,0x457714u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x457714: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x457717: fadd dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1+v; }
  // 0x45771a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45771d: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x457722: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x457727: lea edi, [ebp - 0x40]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x45772a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x45772c: lea ecx, [ebp - 0x40]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x45772f: fmul dword ptr [0x6b4658]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b4658u))); y1=y1*v; }
  // 0x457735: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x457736: lea edx, [ebp - 0x80]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff80u));
  // 0x457739: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45773a: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x457740: push 0x848ab0
  { uint32_t v=0x848ab0u; esp-=4; W32(esp,v); }
  // 0x457745: mov dword ptr [ebp - 0x18], 0
  W32((uint32_t)(ebp+0xffffffe8u),0x0u);
  // 0x45774c: mov dword ptr [ebp - 4], 0
  W32((uint32_t)(ebp+0xfffffffcu),0x0u);
  // 0x457753: fst dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1));
  // 0x457756: mov dword ptr [ebp - 8], 0x3f800000
  W32((uint32_t)(ebp+0xfffffff8u),0x3f800000u);
  // 0x45775d: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y1)); (void)0;
  // 0x457760: mov dword ptr [ebp - 0x14], 0x3f800000
  W32((uint32_t)(ebp+0xffffffecu),0x3f800000u);
  // 0x457767: call 0x62af9c
  esp-=4; W32(esp,0x45776cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45776c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45776d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45776e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x457770: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x457771: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00457780(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457780: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x457783: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x457787: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x457788: call 0x43a800
  esp-=4; W32(esp,0x45778du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45778d: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x457791: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x457793: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x457797: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45779b: mov dword ptr [0x848a24], ecx
  W32((uint32_t)(0x848a24u),ecx);
  // 0x4577a1: fstp dword ptr [0x848a30]
  W32((uint32_t)(0x848a30u), rt_u32f((float)y1)); (void)0;
  // 0x4577a7: mov dword ptr [0x848a28], edx
  W32((uint32_t)(0x848a28u),edx);
  // 0x4577ad: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4577b1: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4577b5: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4577b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4577b8: mov dword ptr [0x848a3c], 0x42fe0000
  W32((uint32_t)(0x848a3cu),0x42fe0000u);
  // 0x4577c2: fstp dword ptr [0x848a34]
  W32((uint32_t)(0x848a34u), rt_u32f((float)y1)); (void)0;
  // 0x4577c8: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4577cc: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4577ce: fstp dword ptr [0x848a38]
  W32((uint32_t)(0x848a38u), rt_u32f((float)y1)); (void)0;
  // 0x4577d4: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4577d8: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4577dc: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x4577e4: fld dword ptr [esp + 8]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4577e8: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y3=y3*v; }
  // 0x4577ee: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x4577f2: fld dword ptr [esp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4577f6: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y3=y3*v; }
  // 0x4577fc: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x457800: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x457804: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y3=y3*v; }
  // 0x45780a: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x45780e: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x457810: fadd dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y2=y2+v; }
  // 0x457814: fstp dword ptr [0x848a20]
  W32((uint32_t)(0x848a20u), rt_u32f((float)y2)); (void)0;
  // 0x45781a: fld dword ptr [0x848a24]
  y2=((double)rt_f32(R32((uint32_t)(0x848a24u))));
  // 0x457820: fadd dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y2=y2+v; }
  // 0x457824: fstp dword ptr [0x848a24]
  W32((uint32_t)(0x848a24u), rt_u32f((float)y2)); (void)0;
  // 0x45782a: fld dword ptr [0x848a28]
  y2=((double)rt_f32(R32((uint32_t)(0x848a28u))));
  // 0x457830: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2+v; }
  // 0x457834: fstp dword ptr [0x848a28]
  W32((uint32_t)(0x848a28u), rt_u32f((float)y2)); (void)0;
  // 0x45783a: fstp dword ptr [0x848a2c]
  W32((uint32_t)(0x848a2cu), rt_u32f((float)y1)); (void)0;
  // 0x457840: call 0x43a840
  esp-=4; W32(esp,0x457845u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x457845: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x457849: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45784d: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x457851: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x457855: fld dword ptr [esp + 8]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x457859: mov dword ptr [0x848a54], ecx
  W32((uint32_t)(0x848a54u),ecx);
  // 0x45785f: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y3=y3*v; }
  // 0x457865: mov dword ptr [0x848a58], edx
  W32((uint32_t)(0x848a58u),edx);
  // 0x45786b: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x45786f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x457870: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x457874: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x45787c: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x457880: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y3=y3*v; }
  // 0x457886: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x45788a: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x45788e: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y3=y3*v; }
  // 0x457894: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x457898: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x45789a: fadd dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y2=y2+v; }
  // 0x45789e: fstp dword ptr [0x848a50]
  W32((uint32_t)(0x848a50u), rt_u32f((float)y2)); (void)0;
  // 0x4578a4: fld dword ptr [0x848a54]
  y2=((double)rt_f32(R32((uint32_t)(0x848a54u))));
  // 0x4578aa: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2+v; }
  // 0x4578ae: fstp dword ptr [0x848a54]
  W32((uint32_t)(0x848a54u), rt_u32f((float)y2)); (void)0;
  // 0x4578b4: fld dword ptr [0x848a58]
  y2=((double)rt_f32(R32((uint32_t)(0x848a58u))));
  // 0x4578ba: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2+v; }
  // 0x4578be: fstp dword ptr [0x848a58]
  W32((uint32_t)(0x848a58u), rt_u32f((float)y2)); (void)0;
  // 0x4578c4: fstp dword ptr [0x848a5c]
  W32((uint32_t)(0x848a5cu), rt_u32f((float)y1)); (void)0;
  // 0x4578ca: call 0x43a880
  esp-=4; W32(esp,0x4578cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4578cf: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4578d3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4578d4: push 0x848a60
  { uint32_t v=0x848a60u; esp-=4; W32(esp,v); }
  // 0x4578d9: call 0x678050
  esp-=4; W32(esp,0x4578deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4578de: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4578e2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4578e3: call 0x43a8c0
  esp-=4; W32(esp,0x4578e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a8c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4578e8: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4578ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4578ed: push 0x848a40
  { uint32_t v=0x848a40u; esp-=4; W32(esp,v); }
  // 0x4578f2: call 0x678050
  esp-=4; W32(esp,0x4578f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4578f7: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4578fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4578fc: call 0x43a9d0
  esp-=4; W32(esp,0x457901u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x457901: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x457905: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x457906: call 0x43aab0
  esp-=4; W32(esp,0x45790bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043aab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45790b: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x45790f: call 0x662c40
  esp-=4; W32(esp,0x457914u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x457914: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x457918: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x457919: call 0x662c40
  esp-=4; W32(esp,0x45791eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45791e: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x457922: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x457923: call 0x662c40
  esp-=4; W32(esp,0x457928u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x457928: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x45792c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45792d: call 0x662c40
  esp-=4; W32(esp,0x457932u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x457932: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x457933: call 0x445c00
  esp-=4; W32(esp,0x457938u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00445c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x457938: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x45793c: call 0x662c40
  esp-=4; W32(esp,0x457941u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x457941: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x457945: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x457946: call 0x662c40
  esp-=4; W32(esp,0x45794bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45794b: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x45794f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x457950: call 0x662c40
  esp-=4; W32(esp,0x457955u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x457955: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x457956: call 0x445c50
  esp-=4; W32(esp,0x45795bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00445c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45795b: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45795e: call 0x457980
  esp-=4; W32(esp,0x457963u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x457963: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x457964: call 0x442c10
  esp-=4; W32(esp,0x457969u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442c10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x457969: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45796a: call 0x442c00
  esp-=4; W32(esp,0x45796fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45796f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x457970: call 0x45a4e0
  esp-=4; W32(esp,0x457975u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0045a4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x457975: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x457978: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
