#include "x86rt.h"
#include "x86_funcs.h"

void F_005c42d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c42d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c42d1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c42d3: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5c42d5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5c42d7: call 0x5f65d0
  esp-=4; W32(esp,0x5c42dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c42dc: mov edx, dword ptr [0x716fdc]
  edx=(uint32_t)(R32((uint32_t)(0x716fdcu)));
  // 0x5c42e2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5c42e4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c42e5: mov ecx, dword ptr [0x716fd8]
  ecx=(uint32_t)(R32((uint32_t)(0x716fd8u)));
  // 0x5c42eb: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5c42ed: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c42ef: mov ecx, dword ptr [0x716fe0]
  ecx=(uint32_t)(R32((uint32_t)(0x716fe0u)));
  // 0x5c42f5: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c42f8: mov edx, dword ptr [0x716fe4]
  edx=(uint32_t)(R32((uint32_t)(0x716fe4u)));
  // 0x5c42fe: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c4301: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c4302: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c4305: call 0x678900
  esp-=4; W32(esp,0x5c430au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c430a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5c430c: push 0xff001fff
  { uint32_t v=0xff001fffu; esp-=4; W32(esp,v); }
  // 0x5c4311: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5c4313: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c4314: call 0x6788d0
  esp-=4; W32(esp,0x5c4319u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c4319: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5c431e: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x5c4320: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x5c4322: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c4323: call 0x6788d0
  esp-=4; W32(esp,0x5c4328u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c4328: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c4329: call 0x678930
  esp-=4; W32(esp,0x5c432eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c432e: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4331: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c4336: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c4337: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c4340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c4340: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c4345: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c4350(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c4350: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c4351: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c4353: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5c4355: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5c4357: call 0x5f65d0
  esp-=4; W32(esp,0x5c435cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c435c: mov edx, dword ptr [0x716fec]
  edx=(uint32_t)(R32((uint32_t)(0x716fecu)));
  // 0x5c4362: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5c4364: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4365: mov ecx, dword ptr [0x716fe8]
  ecx=(uint32_t)(R32((uint32_t)(0x716fe8u)));
  // 0x5c436b: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5c436d: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c436f: mov ecx, dword ptr [0x716ff0]
  ecx=(uint32_t)(R32((uint32_t)(0x716ff0u)));
  // 0x5c4375: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c4378: mov edx, dword ptr [0x716ff4]
  edx=(uint32_t)(R32((uint32_t)(0x716ff4u)));
  // 0x5c437e: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c4381: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c4382: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c4385: call 0x678900
  esp-=4; W32(esp,0x5c438au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c438a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5c438c: push 0xff001fff
  { uint32_t v=0xff001fffu; esp-=4; W32(esp,v); }
  // 0x5c4391: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5c4393: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c4394: call 0x6788d0
  esp-=4; W32(esp,0x5c4399u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c4399: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5c439e: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x5c43a0: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x5c43a2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c43a3: call 0x6788d0
  esp-=4; W32(esp,0x5c43a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c43a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c43a9: call 0x678930
  esp-=4; W32(esp,0x5c43aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c43ae: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c43b1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c43b6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c43b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c43c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c43c0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c43c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c44f0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c44f0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c44f3: mov eax, dword ptr [edi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(edi+0x44u)));
  // 0x5c44f6: mov ecx, dword ptr [edi + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x3cu)));
  // 0x5c44f9: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x5c44fd: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c44ff: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x5c4503: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x5c4507: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5c450b: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5c450e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c4510: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5c4516: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5c451a: je 0x5c4524
  if ((fr==0)) goto L_005c4524;
  // 0x5c451c: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5c4520: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_005c4524:;
  // 0x5c4524: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5c4527: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c4529: je 0x5c4532
  if ((fr==0)) goto L_005c4532;
  // 0x5c452b: fild dword ptr [edi + 0x40]
  y1=((double)(int32_t)R32((uint32_t)(edi+0x40u)));
  // 0x5c452e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_005c4532:;
  // 0x5c4532: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5c4535: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c4537: je 0x5c4541
  if ((fr==0)) goto L_005c4541;
  // 0x5c4539: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x5c453d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_005c4541:;
  // 0x5c4541: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5c4545: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c4546: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4547: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c4548: call 0x678050
  esp-=4; W32(esp,0x5c454du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c454d: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x5c4554: mov ebx, dword ptr [edi + 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x3cu)));
  // 0x5c4557: call 0x60b3b0
  esp-=4; W32(esp,0x5c455cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c455c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c455d: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c455du); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c455f: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c4561: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c4563: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5c4567: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5c456b: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5c456e: mov ebx, dword ptr [edi + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x40u)));
  // 0x5c4571: call 0x60b3b0
  esp-=4; W32(esp,0x5c4576u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4576: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c4577: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c4577u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c4579: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c457b: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c457d: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5c4581: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5c4585: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5c4588: mov ebx, dword ptr [edi + 0x44]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x44u)));
  // 0x5c458b: call 0x60b3b0
  esp-=4; W32(esp,0x5c4590u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4590: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c4591: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c4591u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c4593: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c4595: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c4597: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5c459b: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5c459f: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5c45a2: mov ebx, dword ptr [edi + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x5c45a5: call 0x60b3b0
  esp-=4; W32(esp,0x5c45aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c45aa: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c45ab: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c45abu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c45ad: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c45af: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c45b1: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5c45b5: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5c45b9: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5c45bc: mov ebx, dword ptr [edi + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x5c45bf: call 0x60b3b0
  esp-=4; W32(esp,0x5c45c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c45c4: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c45c5: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c45c5u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c45c7: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c45c9: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c45cb: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5c45cf: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5c45d3: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5c45d6: mov ebx, dword ptr [edi + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x34u)));
  // 0x5c45d9: call 0x60b3b0
  esp-=4; W32(esp,0x5c45deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c45de: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c45df: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c45dfu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c45e1: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c45e3: lea ecx, [edi + 0x4c]
  ecx=(uint32_t)((uint32_t)(edi+0x4cu));
  // 0x5c45e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c45e7: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c45e9: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5c45ed: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5c45f1: lea edx, [esi + 0x40]
  edx=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x5c45f4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c45f5: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5c45f8: fld dword ptr [edi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x18u))));
  // 0x5c45fb: fmul dword ptr [0x6979ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979acu))); y1=y1*v; }
  // 0x5c4601: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5c4604: call 0x678050
  esp-=4; W32(esp,0x5c4609u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4609: mov dword ptr [esi + 0x50], 0
  W32((uint32_t)(esi+0x50u),0x0u);
  // 0x5c4610: mov eax, dword ptr [edi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x5c4613: mov dword ptr [esi + 0x54], eax
  W32((uint32_t)(esi+0x54u),eax);
  // 0x5c4616: mov ecx, dword ptr [edi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x5c4619: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c461c: mov dword ptr [esi + 0x58], ecx
  W32((uint32_t)(esi+0x58u),ecx);
  // 0x5c461f: call 0x60b3b0
  esp-=4; W32(esp,0x5c4624u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4624: and eax, 0x3f
  { uint32_t r=eax&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c4627: mov dword ptr [esi + 0x60], eax
  W32((uint32_t)(esi+0x60u),eax);
  // 0x5c462a: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x5c462d: fmul dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1*v; }
  // 0x5c4630: fld dword ptr [esi + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x5c4633: fmul dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y2=y2*v; }
  // 0x5c4636: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5c4638: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c4639: fld dword ptr [esi + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5c463c: fmul dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y2=y2*v; }
  // 0x5c463f: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5c4641: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5c4645: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y2=y2*v; }
  // 0x5c4649: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x5c464b: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x5c4651: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5c4653: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c4656: jne 0x5c4660
  if ((fr!=0)) goto L_005c4660;
  // 0x5c4658: fstp st(0)
  y1=y1; (void)0;
  // 0x5c465a: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_005c4660:;
  // 0x5c4660: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5c4666: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5c4668: fmul dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y2=y2*v; }
  // 0x5c466b: fadd dword ptr [edi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x24u))); y2=y2+v; }
  // 0x5c466e: fstp dword ptr [esi + 0x5c]
  W32((uint32_t)(esi+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x5c4671: fstp st(0)
  y1=y1; (void)0;
  // 0x5c4673: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4676: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c4680(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c4680: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c4681: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5c4683: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4686: fld dword ptr [eax + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x58u))));
  // 0x5c4689: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c468a: fmul dword ptr [eax + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x50u))); y1=y1*v; }
  // 0x5c468d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c468e: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5c4693: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5c4698: lea edi, [ebp - 0x40]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x5c469b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5c469d: fst dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1));
  // 0x5c46a0: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y1)); (void)0;
  // 0x5c46a3: fld dword ptr [eax + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x50u))));
  // 0x5c46a6: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5c46a8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c46aa: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x5c46ad: fstp st(0)
  y1=y1; (void)0;
  // 0x5c46af: mov ecx, dword ptr [eax + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x50u)));
  // 0x5c46b2: lea edx, [ebp - 0x40]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x5c46b5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c46b6: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c46b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c46ba: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c46bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c46be: mov dword ptr [ebp - 0x2c], ecx
  W32((uint32_t)(ebp+0xffffffd4u),ecx);
  // 0x5c46c1: mov dword ptr [ebp - 4], 0
  W32((uint32_t)(ebp+0xfffffffcu),0x0u);
  // 0x5c46c8: call 0x62ade0
  esp-=4; W32(esp,0x5c46cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c46cd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c46ce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c46cf: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5c46d1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c46d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c46e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c46e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c46e1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c46e2: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5c46e6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c46e7: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5c46eb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c46ec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c46ed: lea eax, [ebx + 0x18]
  eax=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x5c46f0: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5c46f2: push 0xbcb484
  { uint32_t v=0xbcb484u; esp-=4; W32(esp,v); }
  // 0x5c46f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c46f8: mov dword ptr [ebx + 0xc], esi
  W32((uint32_t)(ebx+0xcu),esi);
  // 0x5c46fb: mov dword ptr [ebx + 0x14], esi
  W32((uint32_t)(ebx+0x14u),esi);
  // 0x5c46fe: call 0x678050
  esp-=4; W32(esp,0x5c4703u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4703: mov eax, dword ptr [ebp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x38u)));
  // 0x5c4706: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5c4708: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x5c470d: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c470du); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5c470f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4712: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x5c4716: mov dword ptr [ebp + 0x38], edx
  W32((uint32_t)(ebp+0x38u),edx);
  // 0x5c4719: imul edx, edx, 0x5c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x5cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5c471c: add edx, 0x716c60
  { uint32_t a=edx, b=0x716c60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c4722: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5c4724: cmp dword ptr [edi], esi
  { uint32_t a=R32((uint32_t)(edi)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c4726: jbe 0x5c47b2
  if ((fa<=fb)) goto L_005c47b2;
  // 0x5c472c: add ebx, 0x40
  { uint32_t a=ebx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5c472f: nop 
L_005c4730:;
  // 0x5c4730: lea eax, [ebp + 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x5c4733: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4734: lea esi, [ebx - 0x18]
  esi=(uint32_t)((uint32_t)(ebx+0xffffffe8u));
  // 0x5c4737: call 0x5c44f0
  esp-=4; W32(esp,0x5c473cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c44f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c473c: fld dword ptr [ebx - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xfffffff8u))));
  // 0x5c473f: fadd dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1+v; }
  // 0x5c4742: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4745: fstp dword ptr [ebx - 8]
  W32((uint32_t)(ebx+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x5c4748: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x5c474b: fadd dword ptr [ebx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xfffffffcu))); y1=y1+v; }
  // 0x5c474e: fstp dword ptr [ebx - 4]
  W32((uint32_t)(ebx+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5c4751: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5c4753: fadd dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1+v; }
  // 0x5c4756: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x5c4758: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x5c475b: fadd dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y1=y1+v; }
  // 0x5c475e: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5c4761: mov dword ptr [ebx + 4], 0
  W32((uint32_t)(ebx+0x4u),0x0u);
  // 0x5c4768: call 0x60b3b0
  esp-=4; W32(esp,0x5c476du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c476d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c476e: mov ecx, 0x64
  ecx=(uint32_t)(0x64u);
  // 0x5c4773: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c4773u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c4775: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5c4779: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c477a: add ebx, 0x6c
  { uint32_t a=ebx, b=0x6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5c477d: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5c4781: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5c4785: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5c4789: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1*v; }
  // 0x5c478f: fmul dword ptr [ebx - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xffffffd8u))); y1=y1*v; }
  // 0x5c4792: fstp dword ptr [ebx - 0x34]
  W32((uint32_t)(ebx+0xffffffccu), rt_u32f((float)y1)); (void)0;
  // 0x5c4795: cmp eax, dword ptr [edi]
  { uint32_t a=eax, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c4797: jb 0x5c4730
  if ((fa<fb)) goto L_005c4730;
  // 0x5c4799: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5c479d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c479e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c479f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c47a0: mov dword ptr [edx + 0x9454], 0
  W32((uint32_t)(edx+0x9454u),0x0u);
  // 0x5c47aa: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c47af: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c47b0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5c47b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c47b2:;
  // 0x5c47b2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c47b3: mov dword ptr [ebx + 0x9454], esi
  W32((uint32_t)(ebx+0x9454u),esi);
  // 0x5c47b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c47ba: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c47bb: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c47c0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c47c1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5c47c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c47d0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c47d0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c47d3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c47d4: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5c47d6: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x5c47d9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c47da: fcomp dword ptr [esi + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x5cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c47dd: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5c47df: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c47e1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c47e4: jne 0x5c485a
  if ((fr!=0)) goto L_005c485a;
  // 0x5c47e6: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5c47ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c47eb: call 0x5c44f0
  esp-=4; W32(esp,0x5c47f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c44f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c47f0: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5c47f4: fmul dword ptr [esi + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x5cu))); y1=y1*v; }
  // 0x5c47f7: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x5c47fa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c47fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c47fc: fstp dword ptr [esi + 0x5c]
  W32((uint32_t)(esi+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5c47ff: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5c4803: fmul dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y1=y1*v; }
  // 0x5c4806: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5c4809: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5c480d: fmul dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1*v; }
  // 0x5c4810: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5c4813: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5c4817: fmul dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1*v; }
  // 0x5c481a: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5c481d: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5c4821: fmul dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=y1*v; }
  // 0x5c4824: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5c4827: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5c482a: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x5c482c: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5c482f: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x5c4832: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x5c4835: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5c4838: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x5c483b: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1+v; }
  // 0x5c483e: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5c4841: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5c4844: fadd dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=y1+v; }
  // 0x5c4847: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5c484a: call 0x678050
  esp-=4; W32(esp,0x5c484fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c484f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4852: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c4854: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x5c4857: mov dword ptr [esi + 0x64], eax
  W32((uint32_t)(esi+0x64u),eax);
L_005c485a:;
  // 0x5c485a: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5c4860: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5c4864: fdiv dword ptr [esi + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x5cu))); y1=y1/v; }
  // 0x5c4867: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4868: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5c486a: fmul dword ptr [esi + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x50u))); y1=y1*v; }
  // 0x5c486d: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x5c4871: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5c4877: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5c4879: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x5c487d: fstp st(0)
  y1=y1; (void)0;
  // 0x5c487f: call 0x5c4680
  esp-=4; W32(esp,0x5c4884u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c4680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4884: fld dword ptr [esi + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x58u))));
  // 0x5c4887: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c488a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c4890: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c4892: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c4895: jne 0x5c48a0
  if ((fr!=0)) goto L_005c48a0;
  // 0x5c4897: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x5c489a: fadd dword ptr [esi + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x58u))); y1=y1+v; }
  // 0x5c489d: fstp dword ptr [esi + 0x58]
  W32((uint32_t)(esi+0x58u), rt_u32f((float)y1)); (void)0;
L_005c48a0:;
  // 0x5c48a0: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x5c48a3: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5c48a9: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5c48ac: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5c48b0: fmul dword ptr [edi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x1cu))); y1=y1*v; }
  // 0x5c48b3: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5c48b7: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5c48ba: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5c48be: fmul dword ptr [edi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x20u))); y1=y1*v; }
  // 0x5c48c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c48c2: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x5c48c6: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5c48c9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c48ca: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c48cd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c48d0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c48d0: sub esp, 0x1d0
  { uint32_t a=esp, b=0x1d0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c48d6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c48d7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c48d8: mov ebp, dword ptr [esp + 0x1dc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1dcu)));
  // 0x5c48df: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c48e0: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5c48e2: mov esi, dword ptr [ebx + 0x38]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x5c48e5: mov eax, dword ptr [ebp + 0x9450]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x9450u)));
  // 0x5c48eb: imul esi, esi, 0x5c
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x5cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x5c48ee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c48ef: add esi, 0x716c60
  { uint32_t a=esi, b=0x716c60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5c48f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c48f6: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x5c48fa: call 0x5f65b0
  esp-=4; W32(esp,0x5c48ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c48ff: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4902: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5c4904: mov dword ptr [esp + 0x40], 0
  W32((uint32_t)(esp+0x40u),0x0u);
  // 0x5c490c: mov dword ptr [esp + 0x3c], 0x30
  W32((uint32_t)(esp+0x3cu),0x30u);
  // 0x5c4914: call 0x60c6d0
  esp-=4; W32(esp,0x5c4919u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c6d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4919: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5c491c: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c491f: jne 0x5c4933
  if ((fa!=fb)) goto L_005c4933;
  // 0x5c4921: mov dword ptr [esp + 0x24], 0x43af0000
  W32((uint32_t)(esp+0x24u),0x43af0000u);
  // 0x5c4929: mov dword ptr [esp + 0x3c], 0x31
  W32((uint32_t)(esp+0x3cu),0x31u);
  // 0x5c4931: jmp 0x5c4957
  goto L_005c4957;
L_005c4933:;
  // 0x5c4933: cmp eax, 0x55
  { uint32_t a=eax, b=0x55u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c4936: jb 0x5c4942
  if ((fa<fb)) goto L_005c4942;
  // 0x5c4938: mov dword ptr [esp + 0x24], 0x437a0000
  W32((uint32_t)(esp+0x24u),0x437a0000u);
  // 0x5c4940: jmp 0x5c4957
  goto L_005c4957;
L_005c4942:;
  // 0x5c4942: cmp eax, 0x46
  { uint32_t a=eax, b=0x46u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c4945: mov dword ptr [esp + 0x24], 0x43480000
  W32((uint32_t)(esp+0x24u),0x43480000u);
  // 0x5c494d: jae 0x5c4957
  if ((fa>=fb)) goto L_005c4957;
  // 0x5c494f: mov dword ptr [esp + 0x24], 0x42c80000
  W32((uint32_t)(esp+0x24u),0x42c80000u);
L_005c4957:;
  // 0x5c4957: lea ecx, [esp + 0x160]
  ecx=(uint32_t)((uint32_t)(esp+0x160u));
  // 0x5c495e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c495f: call 0x59e540
  esp-=4; W32(esp,0x5c4964u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4964: lea edx, [esp + 0x1a4]
  edx=(uint32_t)((uint32_t)(esp+0x1a4u));
  // 0x5c496b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c496c: call 0x59e4c0
  esp-=4; W32(esp,0x5c4971u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4971: xor dword ptr [ebp + 0x944c], 1
  { uint32_t r=R32((uint32_t)(ebp+0x944cu))^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x944cu),r); }
  // 0x5c4978: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5c497a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c497d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c497f: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x5c4987: jbe 0x5c4eae
  if ((fr==0)) goto L_005c4eae;
  // 0x5c498d: lea eax, [ebx + 0x20]
  eax=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x5c4990: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5c4993: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x5c4997: mov dword ptr [esp + 0x44], ebx
  W32((uint32_t)(esp+0x44u),ebx);
  // 0x5c499b: lea esi, [ebp + 0x40]
  esi=(uint32_t)((uint32_t)(ebp+0x40u));
  // 0x5c499e: mov edi, edi
  edi=(uint32_t)(edi);
L_005c49a0:;
  // 0x5c49a0: lea eax, [esi - 0x18]
  eax=(uint32_t)((uint32_t)(esi+0xffffffe8u));
  // 0x5c49a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c49a4: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5c49a8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c49a9: call 0x678050
  esp-=4; W32(esp,0x5c49aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c49ae: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5c49b1: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5c49b5: mov ebx, dword ptr [esp + 0x4c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5c49b9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c49ba: lea eax, [esp + 0xdc]
  eax=(uint32_t)((uint32_t)(esp+0xdcu));
  // 0x5c49c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c49c2: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5c49c6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c49c7: lea ecx, [esi - 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffe8u));
  // 0x5c49ca: call 0x5c47d0
  esp-=4; W32(esp,0x5c49cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c47d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c49cf: fld dword ptr [0x716fc0]
  y1=((double)rt_f32(R32((uint32_t)(0x716fc0u))));
  // 0x5c49d5: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5c49db: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c49de: fcom dword ptr [esi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x38u))); rt_fcom(c, y1, v);  }
  // 0x5c49e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5c49e3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c49e6: jne 0x5c4a13
  if ((fr!=0)) goto L_005c4a13;
  // 0x5c49e8: fdivr dword ptr [esi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x38u))); y1=v/y1; }
  // 0x5c49eb: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5c49ef: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c49f1: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x5c49f5: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5c49f9: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c49fb: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5c49ff: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5c4a03: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4a05: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x5c4a09: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5c4a0d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4a0f: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
L_005c4a13:;
  // 0x5c4a13: mov eax, dword ptr [ebp + 0x9454]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x9454u)));
  // 0x5c4a19: fstp st(0)
  y1=y1; (void)0;
  // 0x5c4a1b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c4a1d: je 0x5c4bf9
  if ((fr==0)) goto L_005c4bf9;
  // 0x5c4a23: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5c4a27: cmp dword ptr [ebp + 0x9448], edx
  { uint32_t a=R32((uint32_t)(ebp+0x9448u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c4a2d: ja 0x5c4b25
  if ((fa>fb)) goto L_005c4b25;
  // 0x5c4a33: mov ebx, dword ptr [esp + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5c4a37: cmp ebx, 0x14
  { uint32_t a=ebx, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c4a3a: jae 0x5c4b25
  if ((fa>=fb)) goto L_005c4b25;
  // 0x5c4a40: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5c4a43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4a44: lea ecx, [esp + 0xb4]
  ecx=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x5c4a4b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4a4c: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x5c4a54: call 0x678050
  esp-=4; W32(esp,0x5c4a59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4a59: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5c4a5d: fadd dword ptr [esi - 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))); y1=y1+v; }
  // 0x5c4a60: lea eax, [esi - 8]
  eax=(uint32_t)((uint32_t)(esi+0xfffffff8u));
  // 0x5c4a63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4a64: lea edx, [esp + 0xac]
  edx=(uint32_t)((uint32_t)(esp+0xacu));
  // 0x5c4a6b: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x5c4a6d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4a6e: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5c4a72: fadd dword ptr [esi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))); y1=y1+v; }
  // 0x5c4a75: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5c4a78: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5c4a7c: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5c4a7e: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5c4a80: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5c4a84: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x5c4a87: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5c4a8a: call 0x678050
  esp-=4; W32(esp,0x5c4a8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4a8f: fld dword ptr [esi + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x38u))));
  // 0x5c4a92: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4a95: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c4a9b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c4a9d: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c4aa0: jnp 0x5c4ac3
  if (!pf) goto L_005c4ac3;
  // 0x5c4aa2: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5c4aa6: fld dword ptr [esi + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x38u))));
  // 0x5c4aa9: fdiv dword ptr [eax + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x24u))); y1=y1/v; }
  // 0x5c4aac: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x5c4ab2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5c4ab4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c4ab7: jne 0x5c4ac7
  if ((fr!=0)) goto L_005c4ac7;
  // 0x5c4ab9: fstp st(0)
  y1=y1; (void)0;
  // 0x5c4abb: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5c4ac1: jmp 0x5c4ac7
  goto L_005c4ac7;
L_005c4ac3:;
  // 0x5c4ac3: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
L_005c4ac7:;
  // 0x5c4ac7: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5c4acb: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1*v; }
  // 0x5c4ace: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4acf: mov ecx, dword ptr [ebp + 0x944c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x944cu)));
  // 0x5c4ad5: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x5c4ad9: xor ecx, 1
  { uint32_t r=ecx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5c4adc: imul ecx, ecx, 0x1e
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x1eu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5c4adf: fadd dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1+v; }
  // 0x5c4ae5: fstp dword ptr [esp + 0xb0]
  W32((uint32_t)(esp+0xb0u), rt_u32f((float)y1)); (void)0;
  // 0x5c4aec: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c4aee: imul ecx, ecx, 0x5c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x5cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5c4af1: lea edx, [esp + 0xa4]
  edx=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5c4af8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4af9: lea eax, [esp + 0xb8]
  eax=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x5c4b00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4b01: lea edx, [ecx + ebp + 0x7eb8]
  edx=(uint32_t)((uint32_t)(ecx+ebp+0x7eb8u));
  // 0x5c4b08: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4b09: call 0x4b5f30
  esp-=4; W32(esp,0x5c4b0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4b0e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4b11: mov dword ptr [esi + 0x50], ebx
  W32((uint32_t)(esi+0x50u),ebx);
  // 0x5c4b14: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5c4b15: mov dword ptr [esi + 0x4c], 1
  W32((uint32_t)(esi+0x4cu),0x1u);
  // 0x5c4b1c: mov dword ptr [esp + 0x40], ebx
  W32((uint32_t)(esp+0x40u),ebx);
  // 0x5c4b20: jmp 0x5c4bf9
  goto L_005c4bf9;
L_005c4b25:;
  // 0x5c4b25: mov eax, dword ptr [esi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x5c4b28: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c4b2a: je 0x5c4bd3
  if ((fr==0)) goto L_005c4bd3;
  // 0x5c4b30: mov eax, dword ptr [ebp + 0x944c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x944cu)));
  // 0x5c4b36: mov ecx, dword ptr [esi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x5c4b39: imul eax, eax, 0x1e
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1eu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5c4b3c: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c4b3e: imul eax, eax, 0x5c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x5cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5c4b41: lea ecx, [eax + ebp + 0x7eb8]
  ecx=(uint32_t)((uint32_t)(eax+ebp+0x7eb8u));
  // 0x5c4b48: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4b49: call 0x4b5fb0
  esp-=4; W32(esp,0x5c4b4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4b4e: mov edx, dword ptr [ebp + 0x944c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x944cu)));
  // 0x5c4b54: mov ecx, dword ptr [esi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x5c4b57: imul edx, edx, 0x1e
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x1eu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5c4b5a: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c4b5c: imul edx, edx, 0x5c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x5cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5c4b5f: mov eax, dword ptr [edx + ebp + 0x7ebc]
  eax=(uint32_t)(R32((uint32_t)(edx+ebp+0x7ebcu)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c4b66(c); return;
L_005c4bd3:;
  // 0x5c4bd3: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5c4bd7: fadd dword ptr [esi - 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))); y1=y1+v; }
  // 0x5c4bda: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x5c4bdd: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5c4be1: fadd dword ptr [esi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))); y1=y1+v; }
  // 0x5c4be4: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5c4be7: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5c4beb: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5c4bed: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5c4bef: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5c4bf3: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x5c4bf6: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
L_005c4bf9:;
  // 0x5c4bf9: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5c4bfd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4bfe: call 0x59e500
  esp-=4; W32(esp,0x5c4c03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4c03: fld dword ptr [esi + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x3cu))));
  // 0x5c4c06: fld dword ptr [esp + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5c4c0a: lea eax, [esi - 8]
  eax=(uint32_t)((uint32_t)(esi+0xfffffff8u));
  // 0x5c4c0d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c0f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4c10: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5c4c14: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4c15: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x5c4c19: lea edx, [esp + 0x5c]
  edx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x5c4c1d: fld dword ptr [esp + 0x60]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x5c4c21: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4c22: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c24: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x5c4c28: fld dword ptr [esp + 0x68]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x5c4c2c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c2e: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y2)); (void)0;
  // 0x5c4c32: fld dword ptr [esp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x5c4c36: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c38: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y2)); (void)0;
  // 0x5c4c3c: fstp st(0)
  y1=y1; (void)0;
  // 0x5c4c3e: fld dword ptr [esi + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x3cu))));
  // 0x5c4c41: fld dword ptr [esp + 0x70]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x5c4c45: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c47: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y2)); (void)0;
  // 0x5c4c4b: fld dword ptr [esp + 0x74]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x74u))));
  // 0x5c4c4f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c51: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y2)); (void)0;
  // 0x5c4c55: fld dword ptr [esp + 0x78]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x78u))));
  // 0x5c4c59: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c5b: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y2)); (void)0;
  // 0x5c4c5f: fld dword ptr [esp + 0x7c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x5c4c63: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c65: fstp dword ptr [esp + 0x7c]
  W32((uint32_t)(esp+0x7cu), rt_u32f((float)y2)); (void)0;
  // 0x5c4c69: fstp st(0)
  y1=y1; (void)0;
  // 0x5c4c6b: fld dword ptr [esi + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x3cu))));
  // 0x5c4c6e: fld dword ptr [esp + 0x80]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x5c4c75: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c77: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y2)); (void)0;
  // 0x5c4c7e: fld dword ptr [esp + 0x84]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x84u))));
  // 0x5c4c85: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c87: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y2)); (void)0;
  // 0x5c4c8e: fld dword ptr [esp + 0x88]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x5c4c95: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c97: fstp dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)y2)); (void)0;
  // 0x5c4c9e: fld dword ptr [esp + 0x8c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8cu))));
  // 0x5c4ca5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4ca7: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)y2)); (void)0;
  // 0x5c4cae: fstp st(0)
  y1=y1; (void)0;
  // 0x5c4cb0: call 0x678090
  esp-=4; W32(esp,0x5c4cb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4cb5: lea eax, [esp + 0xe0]
  eax=(uint32_t)((uint32_t)(esp+0xe0u));
  // 0x5c4cbc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4cbd: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5c4cc1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4cc2: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5c4cc6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4cc7: call 0x678090
  esp-=4; W32(esp,0x5c4cccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4ccc: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4ccf: lea eax, [esp + 0x160]
  eax=(uint32_t)((uint32_t)(esp+0x160u));
  // 0x5c4cd6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4cd7: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5c4cdb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4cdc: lea edx, [esp + 0x128]
  edx=(uint32_t)((uint32_t)(esp+0x128u));
  // 0x5c4ce3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4ce4: call 0x62af9c
  esp-=4; W32(esp,0x5c4ce9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4ce9: lea eax, [esp + 0x1a0]
  eax=(uint32_t)((uint32_t)(esp+0x1a0u));
  // 0x5c4cf0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4cf1: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5c4cf5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4cf6: lea edx, [esp + 0xe8]
  edx=(uint32_t)((uint32_t)(esp+0xe8u));
  // 0x5c4cfd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4cfe: call 0x62af9c
  esp-=4; W32(esp,0x5c4d03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4d03: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x5c4d06: mov eax, dword ptr [esi + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x5c4d09: mov ebx, dword ptr [eax*4 + 0x716b60]
  ebx=(uint32_t)(R32((uint32_t)(eax*4u+0x716b60u)));
  // 0x5c4d10: call 0x662c40
  esp-=4; W32(esp,0x5c4d15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4d15: fld dword ptr [esi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x2cu))));
  // 0x5c4d18: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5c4d1a: call 0x662c40
  esp-=4; W32(esp,0x5c4d1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4d1f: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c4d22: mov dword ptr [esp + 0x94], eax
  W32((uint32_t)(esp+0x94u),eax);
  // 0x5c4d29: call 0x662c40
  esp-=4; W32(esp,0x5c4d2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4d2e: fld dword ptr [esi + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x34u))));
  // 0x5c4d31: mov dword ptr [esp + 0x98], eax
  W32((uint32_t)(esp+0x98u),eax);
  // 0x5c4d38: call 0x662c40
  esp-=4; W32(esp,0x5c4d3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4d3d: mov edx, dword ptr [0x716fa0]
  edx=(uint32_t)(R32((uint32_t)(0x716fa0u)));
  // 0x5c4d43: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4d46: mov dword ptr [esp + 0xac], eax
  W32((uint32_t)(esp+0xacu),eax);
  // 0x5c4d4d: mov eax, dword ptr [0x716fa4]
  eax=(uint32_t)(R32((uint32_t)(0x716fa4u)));
  // 0x5c4d52: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x5c4d54: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5c4d56: mov edx, dword ptr [0x716fa8]
  edx=(uint32_t)(R32((uint32_t)(0x716fa8u)));
  // 0x5c4d5c: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5c4d5f: mov eax, dword ptr [0x716fac]
  eax=(uint32_t)(R32((uint32_t)(0x716facu)));
  // 0x5c4d64: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5c4d67: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c4d68: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5c4d6b: call 0x678900
  esp-=4; W32(esp,0x5c4d70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4d70: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c4d72: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x5c4d79: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x5c4d80: mov dword ptr [ecx], ebp
  W32((uint32_t)(ecx),ebp);
  // 0x5c4d82: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5c4d85: mov edx, dword ptr [esp + 0xb0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x5c4d8c: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5c4d8e: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x5c4d91: push 0x715b20
  { uint32_t v=0x715b20u; esp-=4; W32(esp,v); }
  // 0x5c4d96: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5c4d99: lea eax, [esp + 0xfc]
  eax=(uint32_t)((uint32_t)(esp+0xfcu));
  // 0x5c4da0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4da1: lea ecx, [esp + 0x140]
  ecx=(uint32_t)((uint32_t)(esp+0x140u));
  // 0x5c4da8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4da9: lea edx, [esp + 0xe4]
  edx=(uint32_t)((uint32_t)(esp+0xe4u));
  // 0x5c4db0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4db1: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5c4db5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4db6: call 0x59ef90
  esp-=4; W32(esp,0x5c4dbbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4dbb: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c4dbd: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c4dc0: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5c4dc2: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5c4dc4: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5c4dc6: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5c4dc9: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5c4dcc: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5c4dcf: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x5c4dd2: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5c4dd5: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5c4dd8: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5c4ddc: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5c4de0: mov ebp, 0x320
  ebp=(uint32_t)(0x320u);
  // 0x5c4de5: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c4de7: mov dword ptr [esp + 0x60], edx
  W32((uint32_t)(esp+0x60u),edx);
  // 0x5c4deb: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c4ded: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c4df0: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c4df2: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5c4df6: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c4df9: mov ecx, dword ptr [esp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5c4dfd: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c4e00: mov edx, dword ptr [esp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5c4e04: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5c4e06: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c4e09: push 0x715b50
  { uint32_t v=0x715b50u; esp-=4; W32(esp,v); }
  // 0x5c4e0e: lea eax, [esp + 0x114]
  eax=(uint32_t)((uint32_t)(esp+0x114u));
  // 0x5c4e15: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4e16: lea ecx, [esp + 0x158]
  ecx=(uint32_t)((uint32_t)(esp+0x158u));
  // 0x5c4e1d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4e1e: lea edx, [esp + 0xfc]
  edx=(uint32_t)((uint32_t)(esp+0xfcu));
  // 0x5c4e25: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4e26: lea eax, [esp + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x5c4e2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4e2b: call 0x59ef90
  esp-=4; W32(esp,0x5c4e30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4e30: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c4e32: add ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5c4e35: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c4e37: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4e3a: add ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c4e3d: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5c4e3f: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5c4e42: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5c4e45: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5c4e48: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5c4e4b: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x5c4e4e: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5c4e51: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5c4e55: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5c4e59: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c4e5b: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5c4e5f: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c4e61: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c4e64: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5c4e66: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5c4e6a: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5c4e6d: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5c4e71: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5c4e74: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5c4e78: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5c4e7b: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c4e7d: add edx, 0x50
  { uint32_t a=edx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c4e80: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c4e81: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x5c4e83: call 0x678930
  esp-=4; W32(esp,0x5c4e88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4e88: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5c4e8c: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5c4e90: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5c4e92: mov ebp, dword ptr [esp + 0x1e8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1e8u)));
  // 0x5c4e99: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4e9c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c4e9d: add esi, 0x6c
  { uint32_t a=esi, b=0x6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5c4ea0: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c4ea2: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5c4ea6: jb 0x5c49a0
  if ((fa<fb)) goto L_005c49a0;
  // 0x5c4eac: mov esi, ecx
  esi=(uint32_t)(ecx);
L_005c4eae:;
  // 0x5c4eae: mov eax, dword ptr [ebp + 0x9448]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x9448u)));
  // 0x5c4eb4: add eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c4eb7: mov dword ptr [ebp + 0x9448], eax
  W32((uint32_t)(ebp+0x9448u),eax);
  // 0x5c4ebd: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5c4ebf: div dword ptr [esi]
  { uint32_t d=R32((uint32_t)(esi)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c4ebfu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5c4ec1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c4ec2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c4ec3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c4ec5: mov dword ptr [ebp + 0x9448], edx
  W32((uint32_t)(ebp+0x9448u),edx);
  // 0x5c4ecb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c4ecc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c4ecd: add esp, 0x1d0
  { uint32_t a=esp, b=0x1d0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4ed3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c4b66(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_005c4b66;
L_005c49a0:;
  // 0x5c49a0: lea eax, [esi - 0x18]
  eax=(uint32_t)((uint32_t)(esi+0xffffffe8u));
  // 0x5c49a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c49a4: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5c49a8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c49a9: call 0x678050
  esp-=4; W32(esp,0x5c49aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c49ae: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5c49b1: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5c49b5: mov ebx, dword ptr [esp + 0x4c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5c49b9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c49ba: lea eax, [esp + 0xdc]
  eax=(uint32_t)((uint32_t)(esp+0xdcu));
  // 0x5c49c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c49c2: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5c49c6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c49c7: lea ecx, [esi - 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffe8u));
  // 0x5c49ca: call 0x5c47d0
  esp-=4; W32(esp,0x5c49cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c47d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c49cf: fld dword ptr [0x716fc0]
  y1=((double)rt_f32(R32((uint32_t)(0x716fc0u))));
  // 0x5c49d5: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5c49db: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c49de: fcom dword ptr [esi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x38u))); rt_fcom(c, y1, v);  }
  // 0x5c49e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5c49e3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c49e6: jne 0x5c4a13
  if ((fr!=0)) goto L_005c4a13;
  // 0x5c49e8: fdivr dword ptr [esi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x38u))); y1=v/y1; }
  // 0x5c49eb: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5c49ef: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c49f1: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x5c49f5: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5c49f9: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c49fb: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5c49ff: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5c4a03: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4a05: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x5c4a09: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5c4a0d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4a0f: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
L_005c4a13:;
  // 0x5c4a13: mov eax, dword ptr [ebp + 0x9454]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x9454u)));
  // 0x5c4a19: fstp st(0)
  y1=y1; (void)0;
  // 0x5c4a1b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c4a1d: je 0x5c4bf9
  if ((fr==0)) goto L_005c4bf9;
  // 0x5c4a23: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5c4a27: cmp dword ptr [ebp + 0x9448], edx
  { uint32_t a=R32((uint32_t)(ebp+0x9448u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c4a2d: ja 0x5c4b25
  if ((fa>fb)) goto L_005c4b25;
  // 0x5c4a33: mov ebx, dword ptr [esp + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5c4a37: cmp ebx, 0x14
  { uint32_t a=ebx, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c4a3a: jae 0x5c4b25
  if ((fa>=fb)) goto L_005c4b25;
  // 0x5c4a40: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5c4a43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4a44: lea ecx, [esp + 0xb4]
  ecx=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x5c4a4b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4a4c: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x5c4a54: call 0x678050
  esp-=4; W32(esp,0x5c4a59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4a59: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5c4a5d: fadd dword ptr [esi - 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))); y1=y1+v; }
  // 0x5c4a60: lea eax, [esi - 8]
  eax=(uint32_t)((uint32_t)(esi+0xfffffff8u));
  // 0x5c4a63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4a64: lea edx, [esp + 0xac]
  edx=(uint32_t)((uint32_t)(esp+0xacu));
  // 0x5c4a6b: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x5c4a6d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4a6e: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5c4a72: fadd dword ptr [esi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))); y1=y1+v; }
  // 0x5c4a75: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5c4a78: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5c4a7c: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5c4a7e: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5c4a80: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5c4a84: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x5c4a87: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5c4a8a: call 0x678050
  esp-=4; W32(esp,0x5c4a8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4a8f: fld dword ptr [esi + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x38u))));
  // 0x5c4a92: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4a95: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c4a9b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c4a9d: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c4aa0: jnp 0x5c4ac3
  if (!pf) goto L_005c4ac3;
  // 0x5c4aa2: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5c4aa6: fld dword ptr [esi + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x38u))));
  // 0x5c4aa9: fdiv dword ptr [eax + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x24u))); y1=y1/v; }
  // 0x5c4aac: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x5c4ab2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5c4ab4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c4ab7: jne 0x5c4ac7
  if ((fr!=0)) goto L_005c4ac7;
  // 0x5c4ab9: fstp st(0)
  y1=y1; (void)0;
  // 0x5c4abb: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5c4ac1: jmp 0x5c4ac7
  goto L_005c4ac7;
L_005c4ac3:;
  // 0x5c4ac3: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
L_005c4ac7:;
  // 0x5c4ac7: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5c4acb: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1*v; }
  // 0x5c4ace: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4acf: mov ecx, dword ptr [ebp + 0x944c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x944cu)));
  // 0x5c4ad5: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x5c4ad9: xor ecx, 1
  { uint32_t r=ecx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5c4adc: imul ecx, ecx, 0x1e
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x1eu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5c4adf: fadd dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1+v; }
  // 0x5c4ae5: fstp dword ptr [esp + 0xb0]
  W32((uint32_t)(esp+0xb0u), rt_u32f((float)y1)); (void)0;
  // 0x5c4aec: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c4aee: imul ecx, ecx, 0x5c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x5cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5c4af1: lea edx, [esp + 0xa4]
  edx=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5c4af8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4af9: lea eax, [esp + 0xb8]
  eax=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x5c4b00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4b01: lea edx, [ecx + ebp + 0x7eb8]
  edx=(uint32_t)((uint32_t)(ecx+ebp+0x7eb8u));
  // 0x5c4b08: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4b09: call 0x4b5f30
  esp-=4; W32(esp,0x5c4b0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4b0e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4b11: mov dword ptr [esi + 0x50], ebx
  W32((uint32_t)(esi+0x50u),ebx);
  // 0x5c4b14: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5c4b15: mov dword ptr [esi + 0x4c], 1
  W32((uint32_t)(esi+0x4cu),0x1u);
  // 0x5c4b1c: mov dword ptr [esp + 0x40], ebx
  W32((uint32_t)(esp+0x40u),ebx);
  // 0x5c4b20: jmp 0x5c4bf9
  goto L_005c4bf9;
L_005c4b25:;
  // 0x5c4b25: mov eax, dword ptr [esi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x5c4b28: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c4b2a: je 0x5c4bd3
  if ((fr==0)) goto L_005c4bd3;
  // 0x5c4b30: mov eax, dword ptr [ebp + 0x944c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x944cu)));
  // 0x5c4b36: mov ecx, dword ptr [esi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x5c4b39: imul eax, eax, 0x1e
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1eu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5c4b3c: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c4b3e: imul eax, eax, 0x5c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x5cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5c4b41: lea ecx, [eax + ebp + 0x7eb8]
  ecx=(uint32_t)((uint32_t)(eax+ebp+0x7eb8u));
  // 0x5c4b48: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4b49: call 0x4b5fb0
  esp-=4; W32(esp,0x5c4b4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4b4e: mov edx, dword ptr [ebp + 0x944c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x944cu)));
  // 0x5c4b54: mov ecx, dword ptr [esi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x5c4b57: imul edx, edx, 0x1e
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x1eu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5c4b5a: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c4b5c: imul edx, edx, 0x5c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x5cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5c4b5f: mov eax, dword ptr [edx + ebp + 0x7ebc]
  eax=(uint32_t)(R32((uint32_t)(edx+ebp+0x7ebcu)));
L_005c4b66:;
  // 0x5c4b66: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4b69: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c4b6c: jne 0x5c4bcc
  if ((fa!=fb)) goto L_005c4bcc;
  // 0x5c4b6e: lea eax, [esi - 8]
  eax=(uint32_t)((uint32_t)(esi+0xfffffff8u));
  // 0x5c4b71: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4b72: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5c4b75: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4b76: call 0x678050
  esp-=4; W32(esp,0x5c4b7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4b7b: fld dword ptr [0x716fb4]
  y1=((double)rt_f32(R32((uint32_t)(0x716fb4u))));
  // 0x5c4b81: fmul dword ptr [esi - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffe8u))); y1=y1*v; }
  // 0x5c4b84: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4b87: fstp dword ptr [esi - 0x18]
  W32((uint32_t)(esi+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x5c4b8a: fld dword ptr [0x716fb8]
  y1=((double)rt_f32(R32((uint32_t)(0x716fb8u))));
  // 0x5c4b90: fmul dword ptr [esi - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffecu))); y1=y1*v; }
  // 0x5c4b93: fstp dword ptr [esi - 0x14]
  W32((uint32_t)(esi+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x5c4b96: fld dword ptr [0x716fbc]
  y1=((double)rt_f32(R32((uint32_t)(0x716fbcu))));
  // 0x5c4b9c: fmul dword ptr [esi - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff0u))); y1=y1*v; }
  // 0x5c4b9f: fstp dword ptr [esi - 0x10]
  W32((uint32_t)(esi+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x5c4ba2: fld dword ptr [0x716fb4]
  y1=((double)rt_f32(R32((uint32_t)(0x716fb4u))));
  // 0x5c4ba8: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x5c4bac: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5c4bb0: fld dword ptr [0x716fb8]
  y1=((double)rt_f32(R32((uint32_t)(0x716fb8u))));
  // 0x5c4bb6: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x5c4bba: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5c4bbe: fld dword ptr [0x716fbc]
  y1=((double)rt_f32(R32((uint32_t)(0x716fbcu))));
  // 0x5c4bc4: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x5c4bc8: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
L_005c4bcc:;
  // 0x5c4bcc: mov dword ptr [esi + 0x4c], 0
  W32((uint32_t)(esi+0x4cu),0x0u);
L_005c4bd3:;
  // 0x5c4bd3: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5c4bd7: fadd dword ptr [esi - 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))); y1=y1+v; }
  // 0x5c4bda: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x5c4bdd: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5c4be1: fadd dword ptr [esi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))); y1=y1+v; }
  // 0x5c4be4: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5c4be7: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5c4beb: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5c4bed: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5c4bef: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5c4bf3: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x5c4bf6: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
L_005c4bf9:;
  // 0x5c4bf9: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5c4bfd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4bfe: call 0x59e500
  esp-=4; W32(esp,0x5c4c03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4c03: fld dword ptr [esi + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x3cu))));
  // 0x5c4c06: fld dword ptr [esp + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5c4c0a: lea eax, [esi - 8]
  eax=(uint32_t)((uint32_t)(esi+0xfffffff8u));
  // 0x5c4c0d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c0f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4c10: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5c4c14: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4c15: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x5c4c19: lea edx, [esp + 0x5c]
  edx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x5c4c1d: fld dword ptr [esp + 0x60]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x5c4c21: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4c22: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c24: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x5c4c28: fld dword ptr [esp + 0x68]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x5c4c2c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c2e: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y2)); (void)0;
  // 0x5c4c32: fld dword ptr [esp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x5c4c36: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c38: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y2)); (void)0;
  // 0x5c4c3c: fstp st(0)
  y1=y1; (void)0;
  // 0x5c4c3e: fld dword ptr [esi + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x3cu))));
  // 0x5c4c41: fld dword ptr [esp + 0x70]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x5c4c45: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c47: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y2)); (void)0;
  // 0x5c4c4b: fld dword ptr [esp + 0x74]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x74u))));
  // 0x5c4c4f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c51: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y2)); (void)0;
  // 0x5c4c55: fld dword ptr [esp + 0x78]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x78u))));
  // 0x5c4c59: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c5b: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y2)); (void)0;
  // 0x5c4c5f: fld dword ptr [esp + 0x7c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x5c4c63: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c65: fstp dword ptr [esp + 0x7c]
  W32((uint32_t)(esp+0x7cu), rt_u32f((float)y2)); (void)0;
  // 0x5c4c69: fstp st(0)
  y1=y1; (void)0;
  // 0x5c4c6b: fld dword ptr [esi + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x3cu))));
  // 0x5c4c6e: fld dword ptr [esp + 0x80]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x5c4c75: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c77: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y2)); (void)0;
  // 0x5c4c7e: fld dword ptr [esp + 0x84]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x84u))));
  // 0x5c4c85: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c87: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y2)); (void)0;
  // 0x5c4c8e: fld dword ptr [esp + 0x88]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x5c4c95: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4c97: fstp dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)y2)); (void)0;
  // 0x5c4c9e: fld dword ptr [esp + 0x8c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8cu))));
  // 0x5c4ca5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c4ca7: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)y2)); (void)0;
  // 0x5c4cae: fstp st(0)
  y1=y1; (void)0;
  // 0x5c4cb0: call 0x678090
  esp-=4; W32(esp,0x5c4cb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4cb5: lea eax, [esp + 0xe0]
  eax=(uint32_t)((uint32_t)(esp+0xe0u));
  // 0x5c4cbc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4cbd: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5c4cc1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4cc2: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5c4cc6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4cc7: call 0x678090
  esp-=4; W32(esp,0x5c4cccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4ccc: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4ccf: lea eax, [esp + 0x160]
  eax=(uint32_t)((uint32_t)(esp+0x160u));
  // 0x5c4cd6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4cd7: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5c4cdb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4cdc: lea edx, [esp + 0x128]
  edx=(uint32_t)((uint32_t)(esp+0x128u));
  // 0x5c4ce3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4ce4: call 0x62af9c
  esp-=4; W32(esp,0x5c4ce9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4ce9: lea eax, [esp + 0x1a0]
  eax=(uint32_t)((uint32_t)(esp+0x1a0u));
  // 0x5c4cf0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4cf1: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5c4cf5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4cf6: lea edx, [esp + 0xe8]
  edx=(uint32_t)((uint32_t)(esp+0xe8u));
  // 0x5c4cfd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4cfe: call 0x62af9c
  esp-=4; W32(esp,0x5c4d03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4d03: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x5c4d06: mov eax, dword ptr [esi + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x5c4d09: mov ebx, dword ptr [eax*4 + 0x716b60]
  ebx=(uint32_t)(R32((uint32_t)(eax*4u+0x716b60u)));
  // 0x5c4d10: call 0x662c40
  esp-=4; W32(esp,0x5c4d15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4d15: fld dword ptr [esi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x2cu))));
  // 0x5c4d18: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5c4d1a: call 0x662c40
  esp-=4; W32(esp,0x5c4d1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4d1f: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c4d22: mov dword ptr [esp + 0x94], eax
  W32((uint32_t)(esp+0x94u),eax);
  // 0x5c4d29: call 0x662c40
  esp-=4; W32(esp,0x5c4d2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4d2e: fld dword ptr [esi + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x34u))));
  // 0x5c4d31: mov dword ptr [esp + 0x98], eax
  W32((uint32_t)(esp+0x98u),eax);
  // 0x5c4d38: call 0x662c40
  esp-=4; W32(esp,0x5c4d3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4d3d: mov edx, dword ptr [0x716fa0]
  edx=(uint32_t)(R32((uint32_t)(0x716fa0u)));
  // 0x5c4d43: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4d46: mov dword ptr [esp + 0xac], eax
  W32((uint32_t)(esp+0xacu),eax);
  // 0x5c4d4d: mov eax, dword ptr [0x716fa4]
  eax=(uint32_t)(R32((uint32_t)(0x716fa4u)));
  // 0x5c4d52: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x5c4d54: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5c4d56: mov edx, dword ptr [0x716fa8]
  edx=(uint32_t)(R32((uint32_t)(0x716fa8u)));
  // 0x5c4d5c: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5c4d5f: mov eax, dword ptr [0x716fac]
  eax=(uint32_t)(R32((uint32_t)(0x716facu)));
  // 0x5c4d64: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5c4d67: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c4d68: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5c4d6b: call 0x678900
  esp-=4; W32(esp,0x5c4d70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4d70: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c4d72: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x5c4d79: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x5c4d80: mov dword ptr [ecx], ebp
  W32((uint32_t)(ecx),ebp);
  // 0x5c4d82: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5c4d85: mov edx, dword ptr [esp + 0xb0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x5c4d8c: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5c4d8e: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x5c4d91: push 0x715b20
  { uint32_t v=0x715b20u; esp-=4; W32(esp,v); }
  // 0x5c4d96: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5c4d99: lea eax, [esp + 0xfc]
  eax=(uint32_t)((uint32_t)(esp+0xfcu));
  // 0x5c4da0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4da1: lea ecx, [esp + 0x140]
  ecx=(uint32_t)((uint32_t)(esp+0x140u));
  // 0x5c4da8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4da9: lea edx, [esp + 0xe4]
  edx=(uint32_t)((uint32_t)(esp+0xe4u));
  // 0x5c4db0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4db1: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5c4db5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4db6: call 0x59ef90
  esp-=4; W32(esp,0x5c4dbbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4dbb: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c4dbd: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c4dc0: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5c4dc2: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5c4dc4: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5c4dc6: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5c4dc9: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5c4dcc: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5c4dcf: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x5c4dd2: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5c4dd5: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5c4dd8: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5c4ddc: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5c4de0: mov ebp, 0x320
  ebp=(uint32_t)(0x320u);
  // 0x5c4de5: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c4de7: mov dword ptr [esp + 0x60], edx
  W32((uint32_t)(esp+0x60u),edx);
  // 0x5c4deb: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c4ded: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c4df0: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c4df2: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5c4df6: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c4df9: mov ecx, dword ptr [esp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5c4dfd: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c4e00: mov edx, dword ptr [esp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5c4e04: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5c4e06: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c4e09: push 0x715b50
  { uint32_t v=0x715b50u; esp-=4; W32(esp,v); }
  // 0x5c4e0e: lea eax, [esp + 0x114]
  eax=(uint32_t)((uint32_t)(esp+0x114u));
  // 0x5c4e15: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4e16: lea ecx, [esp + 0x158]
  ecx=(uint32_t)((uint32_t)(esp+0x158u));
  // 0x5c4e1d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4e1e: lea edx, [esp + 0xfc]
  edx=(uint32_t)((uint32_t)(esp+0xfcu));
  // 0x5c4e25: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4e26: lea eax, [esp + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x5c4e2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4e2b: call 0x59ef90
  esp-=4; W32(esp,0x5c4e30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4e30: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c4e32: add ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5c4e35: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c4e37: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4e3a: add ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c4e3d: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5c4e3f: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5c4e42: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5c4e45: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5c4e48: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5c4e4b: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x5c4e4e: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5c4e51: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5c4e55: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5c4e59: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c4e5b: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5c4e5f: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c4e61: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c4e64: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5c4e66: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5c4e6a: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5c4e6d: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5c4e71: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5c4e74: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5c4e78: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5c4e7b: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c4e7d: add edx, 0x50
  { uint32_t a=edx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c4e80: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c4e81: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x5c4e83: call 0x678930
  esp-=4; W32(esp,0x5c4e88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4e88: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5c4e8c: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5c4e90: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5c4e92: mov ebp, dword ptr [esp + 0x1e8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1e8u)));
  // 0x5c4e99: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4e9c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c4e9d: add esi, 0x6c
  { uint32_t a=esi, b=0x6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5c4ea0: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c4ea2: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5c4ea6: jb 0x5c49a0
  if ((fa<fb)) goto L_005c49a0;
  // 0x5c4eac: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5c4eae: mov eax, dword ptr [ebp + 0x9448]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x9448u)));
  // 0x5c4eb4: add eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c4eb7: mov dword ptr [ebp + 0x9448], eax
  W32((uint32_t)(ebp+0x9448u),eax);
  // 0x5c4ebd: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5c4ebf: div dword ptr [esi]
  { uint32_t d=R32((uint32_t)(esi)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c4ebfu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5c4ec1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c4ec2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c4ec3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c4ec5: mov dword ptr [ebp + 0x9448], edx
  W32((uint32_t)(ebp+0x9448u),edx);
  // 0x5c4ecb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c4ecc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c4ecd: add esp, 0x1d0
  { uint32_t a=esp, b=0x1d0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4ed3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c4ee0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c4ee0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4ee3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c4ee4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c4ee5: mov esi, dword ptr [esp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5c4ee9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c4eea: mov edi, dword ptr [esp + 0x54]
  edi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5c4eee: lea eax, [edi + 0x20]
  eax=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x5c4ef1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4ef2: lea ecx, [esi + 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x5c4ef5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4ef6: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5c4efb: call 0x678050
  esp-=4; W32(esp,0x5c4f00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4f00: movzx eax, byte ptr [esi + 8]
  eax=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x5c4f04: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4f07: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c4f0a: je 0x5c4f5c
  if ((fa==fb)) goto L_005c4f5c;
  // 0x5c4f0c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c4f0d: je 0x5c4f1e
  if (zf) goto L_005c4f1e;
  // 0x5c4f0f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c4f10: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5c4f16: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c4f17: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c4f19: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c4f1a: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4f1d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c4f1e:;
  // 0x5c4f1e: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5c4f22: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4f23: call 0x59e4c0
  esp-=4; W32(esp,0x5c4f28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4f28: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c4f29: lea eax, [edi + 0x10]
  eax=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5c4f2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4f2d: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5c4f31: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4f32: call 0x59f0f0
  esp-=4; W32(esp,0x5c4f37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059f0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4f37: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4f3a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c4f3c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c4f3d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5c4f3f: call 0x5c48d0
  esp-=4; W32(esp,0x5c4f44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c48d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4f44: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5c4f47: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5c4f4d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4f50: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c4f51: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5c4f53: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5c4f56: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c4f57: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c4f58: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4f5b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c4f5c:;
  // 0x5c4f5c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c4f5d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c4f5e: call 0x5c46e0
  esp-=4; W32(esp,0x5c4f63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c46e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4f63: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4f66: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c4f67: mov byte ptr [esi + 8], bl
  W8((uint32_t)(esi+0x8u),(ebx&0xffu));
  // 0x5c4f6a: mov dword ptr [esi + 0x9450], 2
  W32((uint32_t)(esi+0x9450u),0x2u);
  // 0x5c4f74: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c4f75: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5c4f77: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c4f78: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4f7b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c4f80(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c4f80: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4f83: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c4f84: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c4f85: mov esi, dword ptr [esp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5c4f89: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c4f8a: mov edi, dword ptr [esp + 0x54]
  edi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5c4f8e: lea eax, [edi + 0x20]
  eax=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x5c4f91: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4f92: lea ecx, [esi + 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x5c4f95: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4f96: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5c4f9b: call 0x678050
  esp-=4; W32(esp,0x5c4fa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4fa0: movzx eax, byte ptr [esi + 8]
  eax=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x5c4fa4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4fa7: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c4faa: je 0x5c4ffc
  if ((fa==fb)) goto L_005c4ffc;
  // 0x5c4fac: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c4fad: je 0x5c4fbe
  if (zf) goto L_005c4fbe;
  // 0x5c4faf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c4fb0: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5c4fb6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c4fb7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c4fb9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c4fba: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4fbd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c4fbe:;
  // 0x5c4fbe: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5c4fc2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c4fc3: call 0x59e4c0
  esp-=4; W32(esp,0x5c4fc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4fc8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c4fc9: lea eax, [edi + 0x10]
  eax=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5c4fcc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c4fcd: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5c4fd1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c4fd2: call 0x59f0f0
  esp-=4; W32(esp,0x5c4fd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059f0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4fd7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4fda: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c4fdc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c4fdd: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5c4fdf: call 0x5c48d0
  esp-=4; W32(esp,0x5c4fe4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c48d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c4fe4: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5c4fe7: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5c4fed: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4ff0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c4ff1: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5c4ff3: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5c4ff6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c4ff7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c4ff8: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c4ffb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c4ffc:;
  // 0x5c4ffc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c4ffd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c4ffe: call 0x5c46e0
  esp-=4; W32(esp,0x5c5003u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c46e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5003: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5006: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c5007: mov byte ptr [esi + 8], bl
  W8((uint32_t)(esi+0x8u),(ebx&0xffu));
  // 0x5c500a: mov dword ptr [esi + 0x9450], ebx
  W32((uint32_t)(esi+0x9450u),ebx);
  // 0x5c5010: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c5011: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5c5013: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c5014: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5017: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c5030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c5030: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c5031: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c5033: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5c5035: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5c5037: call 0x5f65d0
  esp-=4; W32(esp,0x5c503cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c503c: mov edx, dword ptr [0x718554]
  edx=(uint32_t)(R32((uint32_t)(0x718554u)));
  // 0x5c5042: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5c5044: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c5045: mov ecx, dword ptr [0x718550]
  ecx=(uint32_t)(R32((uint32_t)(0x718550u)));
  // 0x5c504b: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5c504d: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c504f: mov ecx, dword ptr [0x718558]
  ecx=(uint32_t)(R32((uint32_t)(0x718558u)));
  // 0x5c5055: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c5058: mov edx, dword ptr [0x71855c]
  edx=(uint32_t)(R32((uint32_t)(0x71855cu)));
  // 0x5c505e: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c5061: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c5062: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c5065: call 0x678900
  esp-=4; W32(esp,0x5c506au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c506a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5c506c: push 0xff001fff
  { uint32_t v=0xff001fffu; esp-=4; W32(esp,v); }
  // 0x5c5071: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5c5073: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c5074: call 0x6788d0
  esp-=4; W32(esp,0x5c5079u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c5079: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5c507e: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x5c5080: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x5c5082: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c5083: call 0x6788d0
  esp-=4; W32(esp,0x5c5088u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c5088: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c5089: call 0x678930
  esp-=4; W32(esp,0x5c508eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c508e: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5091: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c5096: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c5097: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c50a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c50a0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c50a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c51d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c51d0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c51d1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5c51d3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5c51d6: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c51d9: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5c51dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c51dd: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5c51e1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c51e2: call 0x62bb56
  esp-=4; W32(esp,0x5c51e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c51e7: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5c51ea: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c51ed: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c51ee: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5c51f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c51f3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c51f4: call 0x62af9c
  esp-=4; W32(esp,0x5c51f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c51f9: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5c51fb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c51fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c5310(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c5310: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5313: mov eax, dword ptr [edi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(edi+0x44u)));
  // 0x5c5316: mov ecx, dword ptr [edi + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x3cu)));
  // 0x5c5319: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x5c531d: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c531f: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x5c5323: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x5c5327: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5c532b: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5c532e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c5330: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5c5336: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5c533a: je 0x5c5344
  if ((fr==0)) goto L_005c5344;
  // 0x5c533c: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5c5340: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_005c5344:;
  // 0x5c5344: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5c5347: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c5349: je 0x5c5352
  if ((fr==0)) goto L_005c5352;
  // 0x5c534b: fild dword ptr [edi + 0x40]
  y1=((double)(int32_t)R32((uint32_t)(edi+0x40u)));
  // 0x5c534e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_005c5352:;
  // 0x5c5352: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5c5355: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c5357: je 0x5c5361
  if ((fr==0)) goto L_005c5361;
  // 0x5c5359: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x5c535d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_005c5361:;
  // 0x5c5361: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c5362: mov ebx, dword ptr [edi + 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x3cu)));
  // 0x5c5365: call 0x66405e
  esp-=4; W32(esp,0x5c536au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c536a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c536b: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c536bu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c536d: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c536f: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c5371: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5c5375: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5c5379: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5c537b: mov ebx, dword ptr [edi + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x40u)));
  // 0x5c537e: call 0x66405e
  esp-=4; W32(esp,0x5c5383u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5383: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c5384: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c5384u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c5386: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c5388: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c538a: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5c538e: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5c5392: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5c5395: mov ebx, dword ptr [edi + 0x44]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x44u)));
  // 0x5c5398: call 0x66405e
  esp-=4; W32(esp,0x5c539du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c539d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c539e: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c539eu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c53a0: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c53a2: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c53a4: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5c53a8: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5c53ac: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5c53af: mov ebx, dword ptr [edi + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x5c53b2: call 0x66405e
  esp-=4; W32(esp,0x5c53b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c53b7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c53b8: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c53b8u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c53ba: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c53bc: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c53be: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5c53c2: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5c53c6: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5c53c9: mov ebx, dword ptr [edi + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x5c53cc: call 0x66405e
  esp-=4; W32(esp,0x5c53d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c53d1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c53d2: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c53d2u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c53d4: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c53d6: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c53d8: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5c53dc: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5c53e0: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5c53e3: mov ebx, dword ptr [edi + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x34u)));
  // 0x5c53e6: call 0x66405e
  esp-=4; W32(esp,0x5c53ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c53eb: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c53ec: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c53ecu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c53ee: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c53f0: lea eax, [edi + 0x4c]
  eax=(uint32_t)((uint32_t)(edi+0x4cu));
  // 0x5c53f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c53f4: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x5c53f7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c53f8: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c53fa: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5c53fe: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5c5402: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5c5405: fld dword ptr [edi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x18u))));
  // 0x5c5408: fmul dword ptr [0x6979ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979acu))); y1=y1*v; }
  // 0x5c540e: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5c5411: call 0x678050
  esp-=4; W32(esp,0x5c5416u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5416: mov dword ptr [esi + 0x30], 0
  W32((uint32_t)(esi+0x30u),0x0u);
  // 0x5c541d: mov edx, dword ptr [edi + 0x20]
  edx=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x5c5420: mov dword ptr [esi + 0x34], edx
  W32((uint32_t)(esi+0x34u),edx);
  // 0x5c5423: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x5c5426: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5429: mov dword ptr [esi + 0x38], eax
  W32((uint32_t)(esi+0x38u),eax);
  // 0x5c542c: call 0x66405e
  esp-=4; W32(esp,0x5c5431u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5431: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5c5434: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5c5437: and eax, 0x3f
  { uint32_t r=eax&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c543a: fld dword ptr [esi]
  y3=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5c543c: mov dword ptr [esi + 0x40], eax
  W32((uint32_t)(esi+0x40u),eax);
  // 0x5c543f: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5c5441: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5c5443: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5c5445: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5c5447: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5c5449: fld st(3)
  { double v=y1; y5=(v); }
  // 0x5c544b: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x5c544d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c544e: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5c5450: fld dword ptr [esp]
  y5=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5c5454: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y5=y5*v; }
  // 0x5c5458: fdivp st(1)
  y4=y4/y5; (void)0;
  // 0x5c545a: fstp st(3)
  y1=y4; (void)0;
  // 0x5c545c: fstp st(0)
  y3=y3; (void)0;
  // 0x5c545e: fstp st(0)
  y2=y2; (void)0;
  // 0x5c5460: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x5c5466: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5c5468: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c546b: jne 0x5c5475
  if ((fr!=0)) goto L_005c5475;
  // 0x5c546d: fstp st(0)
  y1=y1; (void)0;
  // 0x5c546f: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_005c5475:;
  // 0x5c5475: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5c547b: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5c547d: fmul dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y2=y2*v; }
  // 0x5c5480: fadd dword ptr [edi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x24u))); y2=y2+v; }
  // 0x5c5483: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x5c5486: fstp st(0)
  y1=y1; (void)0;
  // 0x5c5488: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c548b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c5490(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c5490: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c5491: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5c5493: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5496: fld dword ptr [eax + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x38u))));
  // 0x5c5499: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c549a: fmul dword ptr [eax + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x30u))); y1=y1*v; }
  // 0x5c549d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c549e: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5c54a3: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5c54a8: lea edi, [ebp - 0x40]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x5c54ab: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5c54ad: fst dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1));
  // 0x5c54b0: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y1)); (void)0;
  // 0x5c54b3: fld dword ptr [eax + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x30u))));
  // 0x5c54b6: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5c54b8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c54ba: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x5c54bd: fstp st(0)
  y1=y1; (void)0;
  // 0x5c54bf: mov ecx, dword ptr [eax + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x5c54c2: lea edx, [ebp - 0x40]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x5c54c5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c54c6: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c54c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c54ca: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c54cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c54ce: mov dword ptr [ebp - 0x2c], ecx
  W32((uint32_t)(ebp+0xffffffd4u),ecx);
  // 0x5c54d1: mov dword ptr [ebp - 4], 0
  W32((uint32_t)(ebp+0xfffffffcu),0x0u);
  // 0x5c54d8: call 0x62ade0
  esp-=4; W32(esp,0x5c54ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c54dd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c54de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c54df: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5c54e1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c54e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c54f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c54f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c54f1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c54f2: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5c54f6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c54f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c54f8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c54f9: lea eax, [ebx + 0x1c]
  eax=(uint32_t)((uint32_t)(ebx+0x1cu));
  // 0x5c54fc: push 0xbcb494
  { uint32_t v=0xbcb494u; esp-=4; W32(esp,v); }
  // 0x5c5501: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5c5503: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5504: mov dword ptr [ebx + 0xc], ebp
  W32((uint32_t)(ebx+0xcu),ebp);
  // 0x5c5507: call 0x678050
  esp-=4; W32(esp,0x5c550cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c550c: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5c5510: mov eax, dword ptr [ecx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x38u)));
  // 0x5c5513: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5c5515: mov esi, 0xb
  esi=(uint32_t)(0xbu);
  // 0x5c551a: div esi
  { uint32_t d=esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c551au); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5c551c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c551f: mov dword ptr [ecx + 0x38], edx
  W32((uint32_t)(ecx+0x38u),edx);
  // 0x5c5522: imul edx, edx, 0x5c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x5cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5c5525: add edx, 0x718138
  { uint32_t a=edx, b=0x718138u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c552b: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5c552d: cmp dword ptr [edi], ebp
  { uint32_t a=R32((uint32_t)(edi)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c552f: jbe 0x5c556d
  if ((fa<=fb)) goto L_005c556d;
  // 0x5c5531: add ebx, 0x5c
  { uint32_t a=ebx, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_005c5534:;
  // 0x5c5534: lea esi, [ebx - 0x30]
  esi=(uint32_t)((uint32_t)(ebx+0xffffffd0u));
  // 0x5c5537: call 0x5c5310
  esp-=4; W32(esp,0x5c553cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c5310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c553c: call 0x66405e
  esp-=4; W32(esp,0x5c5541u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5541: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c5542: mov ecx, 0x64
  ecx=(uint32_t)(0x64u);
  // 0x5c5547: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c5547u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c5549: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5c554a: add ebx, 0x44
  { uint32_t a=ebx, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5c554d: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5c5551: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5c5555: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1*v; }
  // 0x5c555b: fmul dword ptr [ebx - 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xffffffc8u))); y1=y1*v; }
  // 0x5c555e: fstp dword ptr [ebx - 0x44]
  W32((uint32_t)(ebx+0xffffffbcu), rt_u32f((float)y1)); (void)0;
  // 0x5c5561: cmp ebp, dword ptr [edi]
  { uint32_t a=ebp, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c5563: jb 0x5c5534
  if ((fa<fb)) goto L_005c5534;
  // 0x5c5565: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5c5569: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_005c556d:;
  // 0x5c556d: mov dword ptr [ebx + 0x10], 0x64
  W32((uint32_t)(ebx+0x10u),0x64u);
  // 0x5c5574: mov ecx, dword ptr [ecx + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x38u)));
  // 0x5c5577: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c557a: jl 0x5c5593
  if (((int32_t)fa<(int32_t)fb)) goto L_005c5593;
  // 0x5c557c: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c557f: jg 0x5c5593
  if (((int32_t)fa>(int32_t)fb)) goto L_005c5593;
  // 0x5c5581: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c5582: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c5583: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c5584: mov dword ptr [ebx + 0x18], 0x43960000
  W32((uint32_t)(ebx+0x18u),0x43960000u);
  // 0x5c558b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c5590: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c5591: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5c5592: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c5593:;
  // 0x5c5593: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c5594: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c5595: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c5596: mov dword ptr [ebx + 0x18], 0x43160000
  W32((uint32_t)(ebx+0x18u),0x43160000u);
  // 0x5c559d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c55a2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c55a3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5c55a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c55b0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c55b0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c55b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c55b4: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5c55b6: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c55b9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c55ba: fcomp dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c55bd: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5c55bf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c55c1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c55c4: jne 0x5c55fb
  if ((fr!=0)) goto L_005c55fb;
  // 0x5c55c6: call 0x5c5310
  esp-=4; W32(esp,0x5c55cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c5310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c55cb: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5c55cf: fmul dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y1=y1*v; }
  // 0x5c55d2: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5c55d5: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5c55d9: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x5c55db: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5c55dd: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5c55e1: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1*v; }
  // 0x5c55e4: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5c55e7: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5c55eb: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x5c55ee: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5c55f1: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5c55f5: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1*v; }
  // 0x5c55f8: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
L_005c55fb:;
  // 0x5c55fb: fld dword ptr [esi + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x3cu))));
  // 0x5c55fe: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x5c5604: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5c560a: fdiv dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y2=y2/v; }
  // 0x5c560d: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5c560f: fmul dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); y3=y3*v; }
  // 0x5c5612: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y3=v-y3; }
  // 0x5c5618: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x5c561c: fld dword ptr [esi + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c561f: fcomp st(2)
  rt_fcom(c, y3, y1); (void)0;
  // 0x5c5621: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5c5623: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c5626: jp 0x5c5635
  if (pf) goto L_005c5635;
  // 0x5c5628: fstp st(0)
  y2=y2; (void)0;
  // 0x5c562a: fld dword ptr [esi + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c562d: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x5c562f: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5c5633: jmp 0x5c564e
  goto L_005c564e;
L_005c5635:;
  // 0x5c5635: fld dword ptr [esi + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c5638: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x5c563a: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x5c563c: fmul dword ptr [0x690638]
  { double v=(double)rt_f32(R32((uint32_t)(0x690638u))); y3=y3*v; }
  // 0x5c5642: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y3=v-y3; }
  // 0x5c5648: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x5c564c: fstp st(0)
  y2=y2; (void)0;
L_005c564e:;
  // 0x5c564e: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5c5652: fstp st(0)
  y1=y1; (void)0;
  // 0x5c5654: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5655: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5c5657: call 0x5c5490
  esp-=4; W32(esp,0x5c565cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c5490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c565c: fld dword ptr [esi + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x38u))));
  // 0x5c565f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c5665: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5668: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c566a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c566d: jne 0x5c5678
  if ((fr!=0)) goto L_005c5678;
  // 0x5c566f: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x5c5672: fadd dword ptr [esi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x38u))); y1=y1+v; }
  // 0x5c5675: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
L_005c5678:;
  // 0x5c5678: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c567b: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5c5681: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5c5684: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5c5688: fmul dword ptr [edi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x1cu))); y1=y1*v; }
  // 0x5c568b: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x5c568f: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5c5692: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5c5696: fmul dword ptr [edi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x20u))); y1=y1*v; }
  // 0x5c5699: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c569a: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x5c569e: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5c56a1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c56a2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c56a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c56b0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c56b0: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c56b3: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c56b6: fcomp dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c56b9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c56ba: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5c56bc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c56be: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c56c1: jne 0x5c56c8
  if ((fr!=0)) goto L_005c56c8;
  // 0x5c56c3: mov ebx, 1
  ebx=(uint32_t)(0x1u);
L_005c56c8:;
  // 0x5c56c8: fld dword ptr [esi + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x3cu))));
  // 0x5c56cb: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x5c56d1: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5c56d7: fdiv dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y2=y2/v; }
  // 0x5c56da: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5c56dc: fmul dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); y3=y3*v; }
  // 0x5c56df: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y3=v-y3; }
  // 0x5c56e5: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x5c56e9: fld dword ptr [esi + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c56ec: fcomp st(2)
  rt_fcom(c, y3, y1); (void)0;
  // 0x5c56ee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5c56f0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c56f3: jp 0x5c5702
  if (pf) goto L_005c5702;
  // 0x5c56f5: fstp st(0)
  y2=y2; (void)0;
  // 0x5c56f7: fld dword ptr [esi + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c56fa: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x5c56fc: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5c5700: jmp 0x5c571b
  goto L_005c571b;
L_005c5702:;
  // 0x5c5702: fld dword ptr [esi + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c5705: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x5c5707: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x5c5709: fmul dword ptr [0x690638]
  { double v=(double)rt_f32(R32((uint32_t)(0x690638u))); y3=y3*v; }
  // 0x5c570f: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y3=v-y3; }
  // 0x5c5715: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x5c5719: fstp st(0)
  y2=y2; (void)0;
L_005c571b:;
  // 0x5c571b: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5c571f: fstp st(0)
  y1=y1; (void)0;
  // 0x5c5721: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5722: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5c5724: call 0x5c5490
  esp-=4; W32(esp,0x5c5729u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c5490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5729: fld dword ptr [esi + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x38u))));
  // 0x5c572c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c5732: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5735: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c5737: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c573a: jne 0x5c5745
  if ((fr!=0)) goto L_005c5745;
  // 0x5c573c: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x5c573f: fadd dword ptr [esi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x38u))); y1=y1+v; }
  // 0x5c5742: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
L_005c5745:;
  // 0x5c5745: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c5748: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5c574a: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5c5750: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c5751: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5c5754: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5c5758: fmul dword ptr [edi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x1cu))); y1=y1*v; }
  // 0x5c575b: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x5c575f: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5c5762: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5c5766: fmul dword ptr [edi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x20u))); y1=y1*v; }
  // 0x5c5769: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x5c576d: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5c5770: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5773: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c5780(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c5780: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c5781: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5c5783: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5c5786: sub esp, 0x214
  { uint32_t a=esp, b=0x214u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c578c: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5c578f: mov eax, dword ptr [eax + 0x38]
  eax=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x5c5792: imul eax, eax, 0x5c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x5cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5c5795: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c5796: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c5797: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c5798: add eax, 0x718138
  { uint32_t a=eax, b=0x718138u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c579d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5c579f: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5c57a3: call 0x5f65b0
  esp-=4; W32(esp,0x5c57a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c57a8: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5c57ad: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5c57b2: lea edi, [esp + 0xa4]
  edi=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5c57b9: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5c57bb: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5c57be: lea ecx, [esp + 0x164]
  ecx=(uint32_t)((uint32_t)(esp+0x164u));
  // 0x5c57c5: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5c57c7: fld dword ptr [esi + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x3cu))));
  // 0x5c57ca: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5c57cd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c57ce: call 0x62bb56
  esp-=4; W32(esp,0x5c57d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c57d3: lea edx, [esp + 0xa0]
  edx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x5c57da: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c57db: lea eax, [esp + 0x164]
  eax=(uint32_t)((uint32_t)(esp+0x164u));
  // 0x5c57e2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c57e3: lea ecx, [esp + 0xa8]
  ecx=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x5c57ea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c57eb: call 0x62af9c
  esp-=4; W32(esp,0x5c57f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c57f0: lea edx, [esp + 0x1a0]
  edx=(uint32_t)((uint32_t)(esp+0x1a0u));
  // 0x5c57f7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c57f8: call 0x59e540
  esp-=4; W32(esp,0x5c57fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c57fd: lea eax, [esp + 0x1e4]
  eax=(uint32_t)((uint32_t)(esp+0x1e4u));
  // 0x5c5804: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5805: call 0x59e4c0
  esp-=4; W32(esp,0x5c580au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c580a: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5c580e: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5c5810: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5813: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c5815: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x5c581d: jbe 0x5c5b35
  if ((fr==0)) goto L_005c5b35;
  // 0x5c5823: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5c5826: mov dword ptr [esp + 0x6c], esi
  W32((uint32_t)(esp+0x6cu),esi);
  // 0x5c582a: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c582d: add esi, 0x54
  { uint32_t a=esi, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_005c5830:;
  // 0x5c5830: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c5833: mov eax, dword ptr [edx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x5c5836: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5837: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5c583b: lea ecx, [esp + 0x94]
  ecx=(uint32_t)((uint32_t)(esp+0x94u));
  // 0x5c5842: lea edi, [esi - 0x28]
  edi=(uint32_t)((uint32_t)(esi+0xffffffd8u));
  // 0x5c5845: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c5846: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5c5848: call 0x5c55b0
  esp-=4; W32(esp,0x5c584du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c55b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c584d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c5850: fld dword ptr [eax + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x1cu))));
  // 0x5c5853: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5c5857: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x5c5859: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c585a: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x5c585c: fld dword ptr [eax + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x20u))));
  // 0x5c585f: fadd dword ptr [esi - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffdcu))); y1=y1+v; }
  // 0x5c5862: fstp dword ptr [esi - 0x24]
  W32((uint32_t)(esi+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x5c5865: fld dword ptr [eax + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x24u))));
  // 0x5c5868: fadd dword ptr [esi - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffe0u))); y1=y1+v; }
  // 0x5c586b: fstp dword ptr [esi - 0x20]
  W32((uint32_t)(esi+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x5c586e: fld dword ptr [eax + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x28u))));
  // 0x5c5871: fadd dword ptr [esi - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffe4u))); y1=y1+v; }
  // 0x5c5874: fstp dword ptr [esi - 0x1c]
  W32((uint32_t)(esi+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x5c5877: call 0x59e500
  esp-=4; W32(esp,0x5c587cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c587c: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5c587f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c5880: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5c5884: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5c5888: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c588a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c588b: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5c588f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c5890: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y2)); (void)0;
  // 0x5c5894: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5c5898: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c589a: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x5c589e: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5c58a2: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c58a4: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x5c58a8: fld dword ptr [esp + 0x4c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5c58ac: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c58ae: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x5c58b2: fstp st(0)
  y1=y1; (void)0;
  // 0x5c58b4: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5c58b7: fld dword ptr [esp + 0x50]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x5c58bb: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c58bd: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x5c58c1: fld dword ptr [esp + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5c58c5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c58c7: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x5c58cb: fld dword ptr [esp + 0x58]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x5c58cf: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c58d1: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x5c58d5: fld dword ptr [esp + 0x5c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x5c58d9: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c58db: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x5c58df: fstp st(0)
  y1=y1; (void)0;
  // 0x5c58e1: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5c58e4: fld dword ptr [esp + 0x60]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x5c58e8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c58ea: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y2)); (void)0;
  // 0x5c58ee: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x5c58f2: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c58f4: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x5c58f8: fld dword ptr [esp + 0x68]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x5c58fc: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c58fe: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y2)); (void)0;
  // 0x5c5902: fld dword ptr [esp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x5c5906: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c5908: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y2)); (void)0;
  // 0x5c590c: fstp st(0)
  y1=y1; (void)0;
  // 0x5c590e: call 0x678090
  esp-=4; W32(esp,0x5c5913u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5913: lea edx, [esp + 0xa8]
  edx=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x5c591a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c591b: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5c591f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5920: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5c5924: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c5925: call 0x678090
  esp-=4; W32(esp,0x5c592au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c592a: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c592d: lea edx, [esp + 0xa0]
  edx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x5c5934: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c5935: lea eax, [esp + 0x5c]
  eax=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x5c5939: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c593a: lea ecx, [esp + 0x60]
  ecx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5c593e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c593f: call 0x62ade0
  esp-=4; W32(esp,0x5c5944u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5944: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5c5948: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c5949: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5c594d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c594e: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5c5952: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c5953: call 0x678090
  esp-=4; W32(esp,0x5c5958u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5958: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c595b: lea edx, [esp + 0x1a0]
  edx=(uint32_t)((uint32_t)(esp+0x1a0u));
  // 0x5c5962: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c5963: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5c5967: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5968: lea ecx, [esp + 0xe8]
  ecx=(uint32_t)((uint32_t)(esp+0xe8u));
  // 0x5c596f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c5970: call 0x62af9c
  esp-=4; W32(esp,0x5c5975u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5975: lea edx, [esp + 0x1e0]
  edx=(uint32_t)((uint32_t)(esp+0x1e0u));
  // 0x5c597c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c597d: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5c5981: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5982: lea ecx, [esp + 0x128]
  ecx=(uint32_t)((uint32_t)(esp+0x128u));
  // 0x5c5989: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c598a: call 0x62af9c
  esp-=4; W32(esp,0x5c598fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c598f: fld dword ptr [esi - 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))));
  // 0x5c5992: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x5c5995: mov edi, dword ptr [edx*4 + 0x718038]
  edi=(uint32_t)(R32((uint32_t)(edx*4u+0x718038u)));
  // 0x5c599c: call 0x662c40
  esp-=4; W32(esp,0x5c59a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c59a1: fld dword ptr [esi - 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))));
  // 0x5c59a4: mov dword ptr [esp + 0x70], eax
  W32((uint32_t)(esp+0x70u),eax);
  // 0x5c59a8: call 0x662c40
  esp-=4; W32(esp,0x5c59adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c59ad: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5c59af: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x5c59b3: call 0x662c40
  esp-=4; W32(esp,0x5c59b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c59b8: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5c59bb: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x5c59bf: call 0x662c40
  esp-=4; W32(esp,0x5c59c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c59c4: mov ecx, dword ptr [0x718530]
  ecx=(uint32_t)(R32((uint32_t)(0x718530u)));
  // 0x5c59ca: mov edx, dword ptr [0x718534]
  edx=(uint32_t)(R32((uint32_t)(0x718534u)));
  // 0x5c59d0: mov dword ptr [esp + 0x7c], eax
  W32((uint32_t)(esp+0x7cu),eax);
  // 0x5c59d4: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c59d7: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5c59d9: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c59db: mov ecx, dword ptr [0x718538]
  ecx=(uint32_t)(R32((uint32_t)(0x718538u)));
  // 0x5c59e1: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c59e4: mov edx, dword ptr [0x71853c]
  edx=(uint32_t)(R32((uint32_t)(0x71853cu)));
  // 0x5c59ea: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c59ed: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c59ee: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c59f1: call 0x678900
  esp-=4; W32(esp,0x5c59f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c59f6: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c59f8: mov ecx, dword ptr [esp + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x5c59ff: mov edx, dword ptr [esp + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x5c5a06: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c5a08: mov ecx, dword ptr [esp + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x5c5a0f: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c5a12: mov edx, dword ptr [esp + 0x90]
  edx=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x5c5a19: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c5a1c: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5c5a1e: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c5a21: push 0x716ff8
  { uint32_t v=0x716ff8u; esp-=4; W32(esp,v); }
  // 0x5c5a26: lea eax, [esp + 0x13c]
  eax=(uint32_t)((uint32_t)(esp+0x13cu));
  // 0x5c5a2d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5a2e: lea ecx, [esp + 0x100]
  ecx=(uint32_t)((uint32_t)(esp+0x100u));
  // 0x5c5a35: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c5a36: lea edx, [esp + 0xa4]
  edx=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5c5a3d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c5a3e: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5c5a42: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5a43: call 0x59ef90
  esp-=4; W32(esp,0x5c5a48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5a48: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c5a4a: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5c5a4c: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5c5a4e: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c5a51: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5c5a53: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5c5a56: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5c5a59: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5c5a5c: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x5c5a5f: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5c5a62: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5c5a65: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5c5a69: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5c5a6d: add edx, 0x320
  { uint32_t a=edx, b=0x320u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c5a73: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x5c5a77: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c5a79: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c5a7c: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c5a7e: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5c5a82: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c5a85: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5c5a89: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c5a8c: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5c5a90: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5c5a92: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c5a95: push 0x717028
  { uint32_t v=0x717028u; esp-=4; W32(esp,v); }
  // 0x5c5a9a: lea eax, [esp + 0x154]
  eax=(uint32_t)((uint32_t)(esp+0x154u));
  // 0x5c5aa1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5aa2: lea ecx, [esp + 0x118]
  ecx=(uint32_t)((uint32_t)(esp+0x118u));
  // 0x5c5aa9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c5aaa: lea edx, [esp + 0xbc]
  edx=(uint32_t)((uint32_t)(esp+0xbcu));
  // 0x5c5ab1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c5ab2: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5c5ab6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5ab7: call 0x59ef90
  esp-=4; W32(esp,0x5c5abcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5abc: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c5abe: add ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c5ac1: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5c5ac4: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c5ac6: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5c5ac8: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5c5acb: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5c5ace: mov edx, dword ptr [edi + 8]
  edx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5c5ad1: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5c5ad4: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5c5ad7: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5c5ada: mov edi, dword ptr [esp + 0x60]
  edi=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5c5ade: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5c5ae2: add edi, 0x320
  { uint32_t a=edi, b=0x320u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5c5ae8: mov dword ptr [esp + 0x60], edi
  W32((uint32_t)(esp+0x60u),edi);
  // 0x5c5aec: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c5aee: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c5af1: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5c5af3: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5c5af7: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5c5afa: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5c5afe: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5c5b01: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5c5b05: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5c5b08: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c5b0a: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5b0d: add eax, 0x50
  { uint32_t a=eax, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c5b10: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c5b11: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x5c5b13: call 0x678930
  esp-=4; W32(esp,0x5c5b18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5b18: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5c5b1c: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5c5b20: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5c5b22: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5b25: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c5b26: add esi, 0x44
  { uint32_t a=esi, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5c5b29: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c5b2b: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5c5b2f: jb 0x5c5830
  if ((fa<fb)) goto L_005c5830;
L_005c5b35:;
  // 0x5c5b35: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c5b36: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c5b37: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c5b39: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c5b3a: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5c5b3c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c5b3d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c5b40(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c5b40: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c5b41: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5c5b43: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5c5b46: sub esp, 0x214
  { uint32_t a=esp, b=0x214u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5b4c: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5c5b4f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c5b50: mov ebx, dword ptr [eax + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x5c5b53: imul ebx, ebx, 0x5c
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x5cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x5c5b56: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c5b57: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c5b58: add ebx, 0x718138
  { uint32_t a=ebx, b=0x718138u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5c5b5e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5c5b60: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5c5b68: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x5c5b6c: call 0x5f65b0
  esp-=4; W32(esp,0x5c5b71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5b71: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5c5b76: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5c5b7b: lea edi, [esp + 0xa4]
  edi=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5c5b82: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5c5b84: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5c5b87: lea ecx, [esp + 0x164]
  ecx=(uint32_t)((uint32_t)(esp+0x164u));
  // 0x5c5b8e: mov dword ptr [esp + 0x80], eax
  W32((uint32_t)(esp+0x80u),eax);
  // 0x5c5b95: fld dword ptr [esi + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x3cu))));
  // 0x5c5b98: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5c5b9b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c5b9c: call 0x62bb56
  esp-=4; W32(esp,0x5c5ba1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5ba1: lea edx, [esp + 0xa0]
  edx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x5c5ba8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c5ba9: lea eax, [esp + 0x164]
  eax=(uint32_t)((uint32_t)(esp+0x164u));
  // 0x5c5bb0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5bb1: lea ecx, [esp + 0xa8]
  ecx=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x5c5bb8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c5bb9: call 0x62af9c
  esp-=4; W32(esp,0x5c5bbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5bbe: lea edx, [esp + 0x1a0]
  edx=(uint32_t)((uint32_t)(esp+0x1a0u));
  // 0x5c5bc5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c5bc6: call 0x59e540
  esp-=4; W32(esp,0x5c5bcbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5bcb: lea eax, [esp + 0x1e4]
  eax=(uint32_t)((uint32_t)(esp+0x1e4u));
  // 0x5c5bd2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5bd3: call 0x59e4c0
  esp-=4; W32(esp,0x5c5bd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5bd8: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c5bda: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5bdd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c5bdf: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x5c5be7: jbe 0x5c5f0e
  if ((fr==0)) goto L_005c5f0e;
  // 0x5c5bed: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c5bf0: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5c5bf3: mov dword ptr [esp + 0x68], esi
  W32((uint32_t)(esp+0x68u),esi);
  // 0x5c5bf7: add ebx, 0x54
  { uint32_t a=ebx, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5c5bfa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005c5c00:;
  // 0x5c5c00: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c5c03: mov edx, dword ptr [ecx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x5c5c06: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5c5c0a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c5c0b: lea eax, [esp + 0x84]
  eax=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x5c5c12: lea esi, [ebx - 0x28]
  esi=(uint32_t)((uint32_t)(ebx+0xffffffd8u));
  // 0x5c5c15: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5c16: call 0x5c56b0
  esp-=4; W32(esp,0x5c5c1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c56b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5c1b: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5c5c1f: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5c5c21: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c5c24: fld dword ptr [eax + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x1cu))));
  // 0x5c5c27: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5c5c2b: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5c5c2d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c5c2e: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x5c5c32: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5c5c34: fld dword ptr [ebx - 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xffffffdcu))));
  // 0x5c5c37: fadd dword ptr [eax + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x20u))); y1=y1+v; }
  // 0x5c5c3a: fstp dword ptr [ebx - 0x24]
  W32((uint32_t)(ebx+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x5c5c3d: fld dword ptr [ebx - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xffffffe0u))));
  // 0x5c5c40: fadd dword ptr [eax + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x24u))); y1=y1+v; }
  // 0x5c5c43: fstp dword ptr [ebx - 0x20]
  W32((uint32_t)(ebx+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x5c5c46: fld dword ptr [eax + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x28u))));
  // 0x5c5c49: fadd dword ptr [ebx - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xffffffe4u))); y1=y1+v; }
  // 0x5c5c4c: fstp dword ptr [ebx - 0x1c]
  W32((uint32_t)(ebx+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x5c5c4f: call 0x59e500
  esp-=4; W32(esp,0x5c5c54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5c54: fld dword ptr [ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x5c5c57: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c5c58: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5c5c5c: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5c5c60: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c5c62: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c5c63: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5c5c67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5c68: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y2)); (void)0;
  // 0x5c5c6c: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5c5c70: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c5c72: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x5c5c76: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5c5c7a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c5c7c: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x5c5c80: fld dword ptr [esp + 0x4c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5c5c84: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c5c86: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x5c5c8a: fstp st(0)
  y1=y1; (void)0;
  // 0x5c5c8c: fld dword ptr [ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x5c5c8f: fld dword ptr [esp + 0x50]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x5c5c93: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c5c95: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x5c5c99: fld dword ptr [esp + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5c5c9d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c5c9f: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x5c5ca3: fld dword ptr [esp + 0x58]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x5c5ca7: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c5ca9: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x5c5cad: fld dword ptr [esp + 0x5c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x5c5cb1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c5cb3: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x5c5cb7: fstp st(0)
  y1=y1; (void)0;
  // 0x5c5cb9: fld dword ptr [ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x5c5cbc: fld dword ptr [esp + 0x60]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x5c5cc0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c5cc2: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y2)); (void)0;
  // 0x5c5cc6: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x5c5cca: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c5ccc: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x5c5cd0: fld dword ptr [esp + 0x68]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x5c5cd4: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c5cd6: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y2)); (void)0;
  // 0x5c5cda: fld dword ptr [esp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x5c5cde: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c5ce0: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y2)); (void)0;
  // 0x5c5ce4: fstp st(0)
  y1=y1; (void)0;
  // 0x5c5ce6: call 0x678090
  esp-=4; W32(esp,0x5c5cebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5ceb: lea ecx, [esp + 0x98]
  ecx=(uint32_t)((uint32_t)(esp+0x98u));
  // 0x5c5cf2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c5cf3: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5c5cf7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c5cf8: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5c5cfc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5cfd: call 0x678090
  esp-=4; W32(esp,0x5c5d02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5d02: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5d05: lea ecx, [esp + 0xa0]
  ecx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x5c5d0c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c5d0d: lea edx, [esp + 0x5c]
  edx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x5c5d11: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c5d12: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5c5d16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5d17: call 0x62ade0
  esp-=4; W32(esp,0x5c5d1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5d1c: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5c5d20: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c5d21: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5c5d25: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c5d26: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5c5d2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5d2b: call 0x678090
  esp-=4; W32(esp,0x5c5d30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5d30: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5d33: lea ecx, [esp + 0x1a0]
  ecx=(uint32_t)((uint32_t)(esp+0x1a0u));
  // 0x5c5d3a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c5d3b: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5c5d3f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c5d40: lea eax, [esp + 0xe8]
  eax=(uint32_t)((uint32_t)(esp+0xe8u));
  // 0x5c5d47: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5d48: call 0x62af9c
  esp-=4; W32(esp,0x5c5d4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5d4d: lea ecx, [esp + 0x1e0]
  ecx=(uint32_t)((uint32_t)(esp+0x1e0u));
  // 0x5c5d54: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c5d55: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5c5d59: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c5d5a: lea eax, [esp + 0x128]
  eax=(uint32_t)((uint32_t)(esp+0x128u));
  // 0x5c5d61: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5d62: call 0x62af9c
  esp-=4; W32(esp,0x5c5d67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5d67: fld dword ptr [ebx - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xfffffff8u))));
  // 0x5c5d6a: mov ecx, dword ptr [ebx + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x5c5d6d: mov edi, dword ptr [ecx*4 + 0x718038]
  edi=(uint32_t)(R32((uint32_t)(ecx*4u+0x718038u)));
  // 0x5c5d74: call 0x662c40
  esp-=4; W32(esp,0x5c5d79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5d79: fld dword ptr [ebx - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xfffffffcu))));
  // 0x5c5d7c: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x5c5d80: call 0x662c40
  esp-=4; W32(esp,0x5c5d85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5d85: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5c5d87: mov dword ptr [esp + 0x70], eax
  W32((uint32_t)(esp+0x70u),eax);
  // 0x5c5d8b: call 0x662c40
  esp-=4; W32(esp,0x5c5d90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5d90: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x5c5d93: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x5c5d97: call 0x662c40
  esp-=4; W32(esp,0x5c5d9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5d9c: mov ecx, dword ptr [0x718544]
  ecx=(uint32_t)(R32((uint32_t)(0x718544u)));
  // 0x5c5da2: mov esi, dword ptr [esp + 0x7c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x5c5da6: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x5c5daa: mov eax, dword ptr [0x718540]
  eax=(uint32_t)(R32((uint32_t)(0x718540u)));
  // 0x5c5daf: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5db2: mov edx, esp
  edx=(uint32_t)(esp);
  // 0x5c5db4: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5c5db6: mov eax, dword ptr [0x718548]
  eax=(uint32_t)(R32((uint32_t)(0x718548u)));
  // 0x5c5dbb: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c5dbe: mov ecx, dword ptr [0x71854c]
  ecx=(uint32_t)(R32((uint32_t)(0x71854cu)));
  // 0x5c5dc4: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5c5dc7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c5dc8: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5c5dcb: call 0x678900
  esp-=4; W32(esp,0x5c5dd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5dd0: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5c5dd2: mov eax, dword ptr [esp + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x5c5dd9: mov ecx, dword ptr [esp + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x5c5de0: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5c5de2: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x5c5de9: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c5dec: mov ecx, dword ptr [esp + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x5c5df3: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5c5df6: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5c5df8: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5c5dfb: push 0x716ff8
  { uint32_t v=0x716ff8u; esp-=4; W32(esp,v); }
  // 0x5c5e00: lea edx, [esp + 0x13c]
  edx=(uint32_t)((uint32_t)(esp+0x13cu));
  // 0x5c5e07: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c5e08: lea eax, [esp + 0x100]
  eax=(uint32_t)((uint32_t)(esp+0x100u));
  // 0x5c5e0f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5e10: lea ecx, [esp + 0xb4]
  ecx=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x5c5e17: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c5e18: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5c5e1c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c5e1d: call 0x59ef90
  esp-=4; W32(esp,0x5c5e22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5e22: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5c5e24: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c5e27: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5c5e29: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5c5e2b: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5c5e2d: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5c5e30: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c5e33: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5c5e36: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5c5e39: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5c5e3c: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5c5e3f: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5c5e43: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5c5e47: add ecx, 0x320
  { uint32_t a=ecx, b=0x320u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c5e4d: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x5c5e51: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5c5e53: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c5e56: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5c5e58: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5c5e5c: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c5e5f: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5c5e63: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5c5e66: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5c5e6a: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5c5e6c: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5c5e6f: push 0x717028
  { uint32_t v=0x717028u; esp-=4; W32(esp,v); }
  // 0x5c5e74: lea edx, [esp + 0x154]
  edx=(uint32_t)((uint32_t)(esp+0x154u));
  // 0x5c5e7b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c5e7c: lea eax, [esp + 0x118]
  eax=(uint32_t)((uint32_t)(esp+0x118u));
  // 0x5c5e83: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5e84: lea ecx, [esp + 0xcc]
  ecx=(uint32_t)((uint32_t)(esp+0xccu));
  // 0x5c5e8b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c5e8c: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5c5e90: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c5e91: call 0x59ef90
  esp-=4; W32(esp,0x5c5e96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5e96: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5c5e98: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c5e9b: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5c5e9e: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c5ea0: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c5ea2: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5c5ea5: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c5ea8: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5c5eab: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c5eae: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5c5eb1: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c5eb4: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5c5eb8: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5c5ebc: add eax, 0x320
  { uint32_t a=eax, b=0x320u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c5ec1: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x5c5ec5: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5c5ec7: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c5eca: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c5ecc: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5c5ed0: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c5ed3: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5c5ed7: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c5eda: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5c5ede: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c5ee1: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5c5ee3: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5ee6: add edx, 0x50
  { uint32_t a=edx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c5ee9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c5eea: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x5c5eec: call 0x678930
  esp-=4; W32(esp,0x5c5ef1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5ef1: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5c5ef5: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5c5ef9: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5c5efb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5efe: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c5eff: add ebx, 0x44
  { uint32_t a=ebx, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5c5f02: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c5f04: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5c5f08: jb 0x5c5c00
  if ((fa<fb)) goto L_005c5c00;
L_005c5f0e:;
  // 0x5c5f0e: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5c5f12: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c5f13: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c5f14: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c5f15: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5c5f17: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c5f18: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c5f20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c5f20: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5f23: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c5f24: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c5f25: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c5f26: mov esi, dword ptr [esp + 0x70]
  esi=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x5c5f2a: movzx eax, byte ptr [esi + 8]
  eax=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x5c5f2e: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5c5f30: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c5f33: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c5f34: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5c5f39: ja 0x5c62c8
  if ((fa>fb)) goto L_005c62c8;
  // 0x5c5f3f: mov edi, dword ptr [esp + 0x78]
  edi=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x5c5f43: jmp dword ptr [eax*4 + 0x5c62d8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5c62d8u)); switch (t) { case 0x5c5f4au: goto L_005c5f4a; case 0x5c5f82u: goto L_005c5f82; case 0x5c5f93u: goto L_005c5f93; case 0x5c621bu: goto L_005c621b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005c5f4a:;
  // 0x5c5f4a: mov edi, dword ptr [esp + 0x78]
  edi=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x5c5f4e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c5f4f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c5f50: call 0x5c54f0
  esp-=4; W32(esp,0x5c5f55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c54f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5f55: fld dword ptr [edi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x30u))));
  // 0x5c5f58: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c5f5e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5f61: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c5f63: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c5f66: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5c5f68: jp 0x5c5f76
  if (pf) goto L_005c5f76;
  // 0x5c5f6a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c5f6b: mov byte ptr [esi + 8], 2
  W8((uint32_t)(esi+0x8u),0x2u);
  // 0x5c5f6f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c5f70: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c5f71: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c5f72: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5f75: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c5f76:;
  // 0x5c5f76: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c5f77: mov byte ptr [esi + 8], 1
  W8((uint32_t)(esi+0x8u),0x1u);
  // 0x5c5f7b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c5f7c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c5f7d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c5f7e: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5f81: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c5f82:;
  // 0x5c5f82: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5c5f85: fcomp dword ptr [edi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x30u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c5f88: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c5f8a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c5f8d: jne 0x5c5f93
  if ((fr!=0)) goto L_005c5f93;
  // 0x5c5f8f: mov byte ptr [esi + 8], 3
  W8((uint32_t)(esi+0x8u),0x3u);
L_005c5f93:;
  // 0x5c5f93: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5c5f96: fcomp dword ptr [edi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x34u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c5f99: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c5f9b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c5f9e: jne 0x5c5fa9
  if ((fr!=0)) goto L_005c5fa9;
  // 0x5c5fa0: mov dword ptr [esi + 0x14], 0x3f800000
  W32((uint32_t)(esi+0x14u),0x3f800000u);
  // 0x5c5fa7: jmp 0x5c5fbf
  goto L_005c5fbf;
L_005c5fa9:;
  // 0x5c5fa9: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5c5fac: fdiv dword ptr [edi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x34u))); y1=y1/v; }
  // 0x5c5faf: fst dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1));
  // 0x5c5fb2: fcomp dword ptr [0x718560]
  { double v=(double)rt_f32(R32((uint32_t)(0x718560u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c5fb8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c5fba: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c5fbd: jne 0x5c5fc4
  if ((fr!=0)) goto L_005c5fc4;
L_005c5fbf:;
  // 0x5c5fbf: mov ebp, 1
  ebp=(uint32_t)(0x1u);
L_005c5fc4:;
  // 0x5c5fc4: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5c5fc8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c5fc9: call 0x59e4c0
  esp-=4; W32(esp,0x5c5fceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5fce: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5c5fd0: lea ebx, [edi + 0x10]
  ebx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5c5fd3: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5c5fd7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c5fd8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c5fd9: call 0x59f0f0
  esp-=4; W32(esp,0x5c5fdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059f0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5fde: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5fe1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c5fe2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c5fe3: call 0x5c5780
  esp-=4; W32(esp,0x5c5fe8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c5780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5fe8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c5feb: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c5fed: je 0x5c6041
  if ((fr==0)) goto L_005c6041;
  // 0x5c5fef: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5c5ff3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c5ff4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c5ff5: call 0x678050
  esp-=4; W32(esp,0x5c5ffau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c5ffa: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5c5ffe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c5fff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c6000: call 0x678050
  esp-=4; W32(esp,0x5c6005u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6005: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5c6009: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x5c600f: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x5c6012: push 0xc9
  { uint32_t v=0xc9u; esp-=4; W32(esp,v); }
  // 0x5c6017: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5c601b: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5c601f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c6020: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5c6024: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5c6028: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x5c602e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c602f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c6031: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x5c6035: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5c6039: call 0x4b5f30
  esp-=4; W32(esp,0x5c603eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c603e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005c6041:;
  // 0x5c6041: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5c6046: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c6048: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5c604a: call 0x5fe940
  esp-=4; W32(esp,0x5c604fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c604f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6052: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c6054: je 0x5c6067
  if ((fr==0)) goto L_005c6067;
  // 0x5c6056: lea ecx, [esi + 0x1c]
  ecx=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x5c6059: push 0xbcb4a4
  { uint32_t v=0xbcb4a4u; esp-=4; W32(esp,v); }
  // 0x5c605e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c605f: call 0x678050
  esp-=4; W32(esp,0x5c6064u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6064: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005c6067:;
  // 0x5c6067: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x5c606c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c606e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5c6070: call 0x5fe940
  esp-=4; W32(esp,0x5c6075u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6075: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6078: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c607a: je 0x5c60ac
  if ((fr==0)) goto L_005c60ac;
  // 0x5c607c: fld dword ptr [0x718588]
  y1=((double)rt_f32(R32((uint32_t)(0x718588u))));
  // 0x5c6082: fadd dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=y1+v; }
  // 0x5c6085: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5c6088: fld dword ptr [0x71858c]
  y1=((double)rt_f32(R32((uint32_t)(0x71858cu))));
  // 0x5c608e: fadd dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1+v; }
  // 0x5c6091: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5c6094: fld dword ptr [0x718590]
  y1=((double)rt_f32(R32((uint32_t)(0x718590u))));
  // 0x5c609a: fadd dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); y1=y1+v; }
  // 0x5c609d: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5c60a0: fld dword ptr [0x718594]
  y1=((double)rt_f32(R32((uint32_t)(0x718594u))));
  // 0x5c60a6: fadd dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y1=y1+v; }
  // 0x5c60a9: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
L_005c60ac:;
  // 0x5c60ac: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x5c60b1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c60b3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5c60b5: call 0x5fe940
  esp-=4; W32(esp,0x5c60bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c60ba: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c60bd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c60bf: je 0x5c60f1
  if ((fr==0)) goto L_005c60f1;
  // 0x5c60c1: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5c60c4: fsub dword ptr [0x718588]
  { double v=(double)rt_f32(R32((uint32_t)(0x718588u))); y1=y1-v; }
  // 0x5c60ca: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5c60cd: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x5c60d0: fsub dword ptr [0x71858c]
  { double v=(double)rt_f32(R32((uint32_t)(0x71858cu))); y1=y1-v; }
  // 0x5c60d6: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5c60d9: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x5c60dc: fsub dword ptr [0x718590]
  { double v=(double)rt_f32(R32((uint32_t)(0x718590u))); y1=y1-v; }
  // 0x5c60e2: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5c60e5: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x5c60e8: fsub dword ptr [0x718594]
  { double v=(double)rt_f32(R32((uint32_t)(0x718594u))); y1=y1-v; }
  // 0x5c60ee: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
L_005c60f1:;
  // 0x5c60f1: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x5c60f6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c60f8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5c60fa: call 0x5fe940
  esp-=4; W32(esp,0x5c60ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c60ff: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6102: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c6104: je 0x5c6136
  if ((fr==0)) goto L_005c6136;
  // 0x5c6106: fld dword ptr [0x718568]
  y1=((double)rt_f32(R32((uint32_t)(0x718568u))));
  // 0x5c610c: fadd dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=y1+v; }
  // 0x5c610f: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5c6112: fld dword ptr [0x71856c]
  y1=((double)rt_f32(R32((uint32_t)(0x71856cu))));
  // 0x5c6118: fadd dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1+v; }
  // 0x5c611b: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5c611e: fld dword ptr [0x718570]
  y1=((double)rt_f32(R32((uint32_t)(0x718570u))));
  // 0x5c6124: fadd dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); y1=y1+v; }
  // 0x5c6127: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5c612a: fld dword ptr [0x718574]
  y1=((double)rt_f32(R32((uint32_t)(0x718574u))));
  // 0x5c6130: fadd dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y1=y1+v; }
  // 0x5c6133: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
L_005c6136:;
  // 0x5c6136: push 0x8000
  { uint32_t v=0x8000u; esp-=4; W32(esp,v); }
  // 0x5c613b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c613d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5c613f: call 0x5fe940
  esp-=4; W32(esp,0x5c6144u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6144: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6147: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c6149: je 0x5c617b
  if ((fr==0)) goto L_005c617b;
  // 0x5c614b: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5c614e: fsub dword ptr [0x718568]
  { double v=(double)rt_f32(R32((uint32_t)(0x718568u))); y1=y1-v; }
  // 0x5c6154: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5c6157: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x5c615a: fsub dword ptr [0x71856c]
  { double v=(double)rt_f32(R32((uint32_t)(0x71856cu))); y1=y1-v; }
  // 0x5c6160: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5c6163: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x5c6166: fsub dword ptr [0x718570]
  { double v=(double)rt_f32(R32((uint32_t)(0x718570u))); y1=y1-v; }
  // 0x5c616c: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5c616f: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x5c6172: fsub dword ptr [0x718574]
  { double v=(double)rt_f32(R32((uint32_t)(0x718574u))); y1=y1-v; }
  // 0x5c6178: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
L_005c617b:;
  // 0x5c617b: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x5c617d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c617f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5c6181: call 0x5fe940
  esp-=4; W32(esp,0x5c6186u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6186: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6189: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c618b: je 0x5c61bd
  if ((fr==0)) goto L_005c61bd;
  // 0x5c618d: fld dword ptr [0x718578]
  y1=((double)rt_f32(R32((uint32_t)(0x718578u))));
  // 0x5c6193: fadd dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=y1+v; }
  // 0x5c6196: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5c6199: fld dword ptr [0x71857c]
  y1=((double)rt_f32(R32((uint32_t)(0x71857cu))));
  // 0x5c619f: fadd dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1+v; }
  // 0x5c61a2: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5c61a5: fld dword ptr [0x718580]
  y1=((double)rt_f32(R32((uint32_t)(0x718580u))));
  // 0x5c61ab: fadd dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); y1=y1+v; }
  // 0x5c61ae: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5c61b1: fld dword ptr [0x718584]
  y1=((double)rt_f32(R32((uint32_t)(0x718584u))));
  // 0x5c61b7: fadd dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y1=y1+v; }
  // 0x5c61ba: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
L_005c61bd:;
  // 0x5c61bd: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5c61c2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c61c4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5c61c6: call 0x5fe940
  esp-=4; W32(esp,0x5c61cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c61cb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c61ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c61d0: je 0x5c6202
  if ((fr==0)) goto L_005c6202;
  // 0x5c61d2: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5c61d5: fsub dword ptr [0x718578]
  { double v=(double)rt_f32(R32((uint32_t)(0x718578u))); y1=y1-v; }
  // 0x5c61db: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5c61de: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x5c61e1: fsub dword ptr [0x71857c]
  { double v=(double)rt_f32(R32((uint32_t)(0x71857cu))); y1=y1-v; }
  // 0x5c61e7: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5c61ea: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x5c61ed: fsub dword ptr [0x718580]
  { double v=(double)rt_f32(R32((uint32_t)(0x718580u))); y1=y1-v; }
  // 0x5c61f3: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5c61f6: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x5c61f9: fsub dword ptr [0x718584]
  { double v=(double)rt_f32(R32((uint32_t)(0x718584u))); y1=y1-v; }
  // 0x5c61ff: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
L_005c6202:;
  // 0x5c6202: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5c6205: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5c620b: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
L_005c620e:;
  // 0x5c620e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c620f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c6210: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c6211: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c6216: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c6217: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c621a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c621b:;
  // 0x5c621b: mov ebx, dword ptr [esp + 0x78]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x5c621f: mov edi, dword ptr [ebx + 0x38]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x5c6222: imul edi, edi, 0x5c
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x5cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x5c6225: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5c6229: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c622a: add edi, 0x718138
  { uint32_t a=edi, b=0x718138u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5c6230: call 0x59e4c0
  esp-=4; W32(esp,0x5c6235u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6235: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5c6237: lea ebp, [ebx + 0x10]
  ebp=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5c623a: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5c623e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c623f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c6240: call 0x59f0f0
  esp-=4; W32(esp,0x5c6245u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059f0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6245: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6248: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c6249: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c624a: call 0x5c5b40
  esp-=4; W32(esp,0x5c624fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c5b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c624f: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c6251: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5c6253: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5c6256: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6259: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c625b: jbe 0x5c62af
  if ((fa<=fb)) goto L_005c62af;
  // 0x5c625d: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5c6261: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c6262: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c6263: call 0x678050
  esp-=4; W32(esp,0x5c6268u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6268: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5c626c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c626d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c626e: call 0x678050
  esp-=4; W32(esp,0x5c6273u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6273: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5c6277: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x5c627d: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x5c6280: push 0xc9
  { uint32_t v=0xc9u; esp-=4; W32(esp,v); }
  // 0x5c6285: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5c6289: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5c628d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c628e: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5c6292: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5c6296: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x5c629c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c629d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c629f: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x5c62a3: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5c62a7: call 0x4b5f30
  esp-=4; W32(esp,0x5c62acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c62ac: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005c62af:;
  // 0x5c62af: cmp dword ptr [edi], ebx
  { uint32_t a=R32((uint32_t)(edi)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c62b1: ja 0x5c620e
  if ((fa>fb)) goto L_005c620e;
  // 0x5c62b7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c62b8: mov byte ptr [esi + 8], 4
  W8((uint32_t)(esi+0x8u),0x4u);
  // 0x5c62bc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c62bd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c62be: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c62c3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c62c4: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c62c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c62c8:;
  // 0x5c62c8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c62c9: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5c62cf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c62d0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c62d1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c62d3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c62d4: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c62d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c6300(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c6300: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c6301: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c6303: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5c6305: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5c6307: call 0x5f65d0
  esp-=4; W32(esp,0x5c630cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c630c: mov edx, dword ptr [0x719aec]
  edx=(uint32_t)(R32((uint32_t)(0x719aecu)));
  // 0x5c6312: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5c6314: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c6315: mov ecx, dword ptr [0x719ae8]
  ecx=(uint32_t)(R32((uint32_t)(0x719ae8u)));
  // 0x5c631b: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5c631d: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c631f: mov ecx, dword ptr [0x719af0]
  ecx=(uint32_t)(R32((uint32_t)(0x719af0u)));
  // 0x5c6325: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c6328: mov edx, dword ptr [0x719af4]
  edx=(uint32_t)(R32((uint32_t)(0x719af4u)));
  // 0x5c632e: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c6331: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c6332: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c6335: call 0x678900
  esp-=4; W32(esp,0x5c633au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c633a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5c633c: push 0xff001fff
  { uint32_t v=0xff001fffu; esp-=4; W32(esp,v); }
  // 0x5c6341: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5c6343: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c6344: call 0x6788d0
  esp-=4; W32(esp,0x5c6349u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c6349: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5c634e: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x5c6350: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x5c6352: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c6353: call 0x6788d0
  esp-=4; W32(esp,0x5c6358u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c6358: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c6359: call 0x678930
  esp-=4; W32(esp,0x5c635eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c635e: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6361: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c6366: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c6367: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c6370(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c6370: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c6375: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c65a0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c65a0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c65a3: mov eax, dword ptr [edi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(edi+0x44u)));
  // 0x5c65a6: mov ecx, dword ptr [edi + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x3cu)));
  // 0x5c65a9: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x5c65ad: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c65af: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x5c65b3: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x5c65b7: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5c65bb: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5c65be: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c65c0: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5c65c6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5c65ca: je 0x5c65d4
  if ((fr==0)) goto L_005c65d4;
  // 0x5c65cc: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5c65d0: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_005c65d4:;
  // 0x5c65d4: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5c65d7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c65d9: je 0x5c65e2
  if ((fr==0)) goto L_005c65e2;
  // 0x5c65db: fild dword ptr [edi + 0x40]
  y1=((double)(int32_t)R32((uint32_t)(edi+0x40u)));
  // 0x5c65de: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_005c65e2:;
  // 0x5c65e2: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5c65e5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c65e7: je 0x5c65f1
  if ((fr==0)) goto L_005c65f1;
  // 0x5c65e9: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x5c65ed: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_005c65f1:;
  // 0x5c65f1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c65f2: mov ebx, dword ptr [edi + 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x3cu)));
  // 0x5c65f5: call 0x66405e
  esp-=4; W32(esp,0x5c65fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c65fa: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c65fb: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c65fbu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c65fd: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c65ff: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c6601: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5c6605: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5c6609: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5c660b: mov ebx, dword ptr [edi + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x40u)));
  // 0x5c660e: call 0x66405e
  esp-=4; W32(esp,0x5c6613u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6613: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c6614: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c6614u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c6616: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c6618: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c661a: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5c661e: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5c6622: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5c6625: mov ebx, dword ptr [edi + 0x44]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x44u)));
  // 0x5c6628: call 0x66405e
  esp-=4; W32(esp,0x5c662du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c662d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c662e: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c662eu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c6630: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c6632: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c6634: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5c6638: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5c663c: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5c663f: mov ebx, dword ptr [edi + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x5c6642: call 0x66405e
  esp-=4; W32(esp,0x5c6647u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6647: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c6648: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c6648u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c664a: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c664c: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c664e: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5c6652: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5c6656: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5c6659: mov ebx, dword ptr [edi + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x5c665c: call 0x66405e
  esp-=4; W32(esp,0x5c6661u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6661: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c6662: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c6662u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c6664: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c6666: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c6668: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5c666c: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5c6670: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5c6673: mov ebx, dword ptr [edi + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x34u)));
  // 0x5c6676: call 0x66405e
  esp-=4; W32(esp,0x5c667bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c667b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c667c: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c667cu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c667e: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c6680: lea eax, [edi + 0x4c]
  eax=(uint32_t)((uint32_t)(edi+0x4cu));
  // 0x5c6683: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c6684: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x5c6687: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c6688: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c668a: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5c668e: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5c6692: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5c6695: fld dword ptr [edi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x18u))));
  // 0x5c6698: fmul dword ptr [0x6979ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979acu))); y1=y1*v; }
  // 0x5c669e: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5c66a1: call 0x678050
  esp-=4; W32(esp,0x5c66a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c66a6: mov dword ptr [esi + 0x30], 0
  W32((uint32_t)(esi+0x30u),0x0u);
  // 0x5c66ad: mov edx, dword ptr [edi + 0x20]
  edx=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x5c66b0: mov dword ptr [esi + 0x34], edx
  W32((uint32_t)(esi+0x34u),edx);
  // 0x5c66b3: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x5c66b6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c66b9: mov dword ptr [esi + 0x38], eax
  W32((uint32_t)(esi+0x38u),eax);
  // 0x5c66bc: call 0x66405e
  esp-=4; W32(esp,0x5c66c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c66c1: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5c66c4: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5c66c7: and eax, 0x3f
  { uint32_t r=eax&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c66ca: fld dword ptr [esi]
  y3=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5c66cc: mov dword ptr [esi + 0x40], eax
  W32((uint32_t)(esi+0x40u),eax);
  // 0x5c66cf: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5c66d1: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5c66d3: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5c66d5: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5c66d7: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5c66d9: fld st(3)
  { double v=y1; y5=(v); }
  // 0x5c66db: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x5c66dd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c66de: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5c66e0: fld dword ptr [esp]
  y5=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5c66e4: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y5=y5*v; }
  // 0x5c66e8: fdivp st(1)
  y4=y4/y5; (void)0;
  // 0x5c66ea: fstp st(3)
  y1=y4; (void)0;
  // 0x5c66ec: fstp st(0)
  y3=y3; (void)0;
  // 0x5c66ee: fstp st(0)
  y2=y2; (void)0;
  // 0x5c66f0: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x5c66f6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5c66f8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c66fb: jne 0x5c6705
  if ((fr!=0)) goto L_005c6705;
  // 0x5c66fd: fstp st(0)
  y1=y1; (void)0;
  // 0x5c66ff: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_005c6705:;
  // 0x5c6705: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5c670b: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5c670d: fmul dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y2=y2*v; }
  // 0x5c6710: fadd dword ptr [edi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x24u))); y2=y2+v; }
  // 0x5c6713: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x5c6716: fstp st(0)
  y1=y1; (void)0;
  // 0x5c6718: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c671b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c6720(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c6720: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c6721: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5c6723: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6726: fld dword ptr [eax + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x38u))));
  // 0x5c6729: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c672a: fmul dword ptr [eax + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x30u))); y1=y1*v; }
  // 0x5c672d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c672e: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5c6733: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5c6738: lea edi, [ebp - 0x40]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x5c673b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5c673d: fst dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1));
  // 0x5c6740: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y1)); (void)0;
  // 0x5c6743: fld dword ptr [eax + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x30u))));
  // 0x5c6746: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5c6748: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c674a: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x5c674d: fstp st(0)
  y1=y1; (void)0;
  // 0x5c674f: mov ecx, dword ptr [eax + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x5c6752: lea edx, [ebp - 0x40]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x5c6755: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c6756: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c6759: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c675a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c675d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c675e: mov dword ptr [ebp - 0x2c], ecx
  W32((uint32_t)(ebp+0xffffffd4u),ecx);
  // 0x5c6761: mov dword ptr [ebp - 4], 0
  W32((uint32_t)(ebp+0xfffffffcu),0x0u);
  // 0x5c6768: call 0x62ade0
  esp-=4; W32(esp,0x5c676du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c676d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c676e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c676f: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5c6771: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c6772: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c6780(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c6780: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c6781: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c6782: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5c6786: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c6787: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c6788: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c6789: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5c678b: lea eax, [ebx + 0x18]
  eax=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x5c678e: push 0xbcb4b4
  { uint32_t v=0xbcb4b4u; esp-=4; W32(esp,v); }
  // 0x5c6793: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5c6795: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c6796: mov dword ptr [ebx + 0xc], ebp
  W32((uint32_t)(ebx+0xcu),ebp);
  // 0x5c6799: call 0x678050
  esp-=4; W32(esp,0x5c679eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c679e: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x5c67a1: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5c67a3: mov ecx, 0xb
  ecx=(uint32_t)(0xbu);
  // 0x5c67a8: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c67a8u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5c67aa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c67ad: mov dword ptr [esi + 0x38], edx
  W32((uint32_t)(esi+0x38u),edx);
  // 0x5c67b0: imul edx, edx, 0x5c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x5cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5c67b3: add edx, 0x7196e0
  { uint32_t a=edx, b=0x7196e0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c67b9: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5c67bb: cmp dword ptr [edi], ebp
  { uint32_t a=R32((uint32_t)(edi)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c67bd: jbe 0x5c6805
  if ((fa<=fb)) goto L_005c6805;
  // 0x5c67bf: add ebx, 0x58
  { uint32_t a=ebx, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_005c67c2:;
  // 0x5c67c2: lea esi, [ebx - 0x30]
  esi=(uint32_t)((uint32_t)(ebx+0xffffffd0u));
  // 0x5c67c5: call 0x5c65a0
  esp-=4; W32(esp,0x5c67cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c65a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c67ca: call 0x66405e
  esp-=4; W32(esp,0x5c67cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c67cf: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c67d0: mov ecx, 0x64
  ecx=(uint32_t)(0x64u);
  // 0x5c67d5: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c67d5u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c67d7: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5c67d8: add ebx, 0x44
  { uint32_t a=ebx, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5c67db: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5c67df: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5c67e3: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1*v; }
  // 0x5c67e9: fmul dword ptr [ebx - 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xffffffc8u))); y1=y1*v; }
  // 0x5c67ec: fstp dword ptr [ebx - 0x44]
  W32((uint32_t)(ebx+0xffffffbcu), rt_u32f((float)y1)); (void)0;
  // 0x5c67ef: cmp ebp, dword ptr [edi]
  { uint32_t a=ebp, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c67f1: jb 0x5c67c2
  if ((fa<fb)) goto L_005c67c2;
  // 0x5c67f3: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5c67f7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c67f8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c67f9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c67fa: mov dword ptr [edx + 0x10], ecx
  W32((uint32_t)(edx+0x10u),ecx);
  // 0x5c67fd: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c6802: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c6803: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5c6804: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c6805:;
  // 0x5c6805: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c6806: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c6807: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c6808: mov dword ptr [ebx + 0x10], 0x64
  W32((uint32_t)(ebx+0x10u),0x64u);
  // 0x5c680f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c6814: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c6815: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5c6816: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c6820(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c6820: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6823: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c6824: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5c6826: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c6829: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c682a: fcomp dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c682d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5c682f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c6831: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c6834: jne 0x5c686b
  if ((fr!=0)) goto L_005c686b;
  // 0x5c6836: call 0x5c65a0
  esp-=4; W32(esp,0x5c683bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c65a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c683b: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5c683f: fmul dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y1=y1*v; }
  // 0x5c6842: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5c6845: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5c6849: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x5c684b: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5c684d: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5c6851: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1*v; }
  // 0x5c6854: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5c6857: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5c685b: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x5c685e: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5c6861: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5c6865: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1*v; }
  // 0x5c6868: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
L_005c686b:;
  // 0x5c686b: fld dword ptr [esi + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x3cu))));
  // 0x5c686e: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x5c6874: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5c687a: fdiv dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y2=y2/v; }
  // 0x5c687d: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5c687f: fmul dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); y3=y3*v; }
  // 0x5c6882: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y3=v-y3; }
  // 0x5c6888: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x5c688c: fld dword ptr [esi + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c688f: fcomp st(2)
  rt_fcom(c, y3, y1); (void)0;
  // 0x5c6891: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5c6893: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c6896: jp 0x5c68a5
  if (pf) goto L_005c68a5;
  // 0x5c6898: fstp st(0)
  y2=y2; (void)0;
  // 0x5c689a: fld dword ptr [esi + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c689d: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x5c689f: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5c68a3: jmp 0x5c68be
  goto L_005c68be;
L_005c68a5:;
  // 0x5c68a5: fld dword ptr [esi + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c68a8: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x5c68aa: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x5c68ac: fmul dword ptr [0x690638]
  { double v=(double)rt_f32(R32((uint32_t)(0x690638u))); y3=y3*v; }
  // 0x5c68b2: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y3=v-y3; }
  // 0x5c68b8: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x5c68bc: fstp st(0)
  y2=y2; (void)0;
L_005c68be:;
  // 0x5c68be: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5c68c2: fstp st(0)
  y1=y1; (void)0;
  // 0x5c68c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c68c5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5c68c7: call 0x5c6720
  esp-=4; W32(esp,0x5c68ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c6720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c68cc: fld dword ptr [esi + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x38u))));
  // 0x5c68cf: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c68d5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c68d8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c68da: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c68dd: jne 0x5c68e8
  if ((fr!=0)) goto L_005c68e8;
  // 0x5c68df: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x5c68e2: fadd dword ptr [esi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x38u))); y1=y1+v; }
  // 0x5c68e5: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
L_005c68e8:;
  // 0x5c68e8: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c68eb: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5c68f1: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5c68f4: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5c68f8: fmul dword ptr [edi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x1cu))); y1=y1*v; }
  // 0x5c68fb: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x5c68ff: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5c6902: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5c6906: fmul dword ptr [edi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x20u))); y1=y1*v; }
  // 0x5c6909: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c690a: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x5c690e: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5c6911: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c6912: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6915: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c6920(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c6920: sub esp, 0x18c
  { uint32_t a=esp, b=0x18cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6926: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c6927: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c6928: mov ebp, dword ptr [esp + 0x198]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x198u)));
  // 0x5c692f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c6930: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5c6932: mov esi, dword ptr [ebx + 0x38]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x5c6935: imul esi, esi, 0x5c
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x5cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x5c6938: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c6939: add esi, 0x7196e0
  { uint32_t a=esi, b=0x7196e0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5c693f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5c6941: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x5c6945: call 0x5f65b0
  esp-=4; W32(esp,0x5c694au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c694a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5c694c: lea eax, [esp + 0x120]
  eax=(uint32_t)((uint32_t)(esp+0x120u));
  // 0x5c6953: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c6954: call 0x59e540
  esp-=4; W32(esp,0x5c6959u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6959: lea ecx, [esp + 0x164]
  ecx=(uint32_t)((uint32_t)(esp+0x164u));
  // 0x5c6960: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c6961: call 0x59e4c0
  esp-=4; W32(esp,0x5c6966u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6966: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5c6968: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c696b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c696d: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x5c6975: jbe 0x5c6c62
  if ((fr==0)) goto L_005c6c62;
  // 0x5c697b: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5c697e: mov dword ptr [esp + 0x68], ebx
  W32((uint32_t)(esp+0x68u),ebx);
  // 0x5c6982: lea esi, [ebp + 0x50]
  esi=(uint32_t)((uint32_t)(ebp+0x50u));
L_005c6985:;
  // 0x5c6985: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5c6988: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c6989: lea eax, [esp + 0x80]
  eax=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x5c6990: lea ebx, [esi - 0x28]
  ebx=(uint32_t)((uint32_t)(esi+0xffffffd8u));
  // 0x5c6993: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c6994: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5c6998: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5c699a: call 0x5c6820
  esp-=4; W32(esp,0x5c699fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c6820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c699f: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x5c69a2: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x5c69a4: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5c69a8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c69a9: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x5c69ab: fld dword ptr [esi - 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xffffffdcu))));
  // 0x5c69ae: fadd dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y1=y1+v; }
  // 0x5c69b1: fstp dword ptr [esi - 0x24]
  W32((uint32_t)(esi+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x5c69b4: fld dword ptr [ebp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x20u))));
  // 0x5c69b7: fadd dword ptr [esi - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffe0u))); y1=y1+v; }
  // 0x5c69ba: fstp dword ptr [esi - 0x20]
  W32((uint32_t)(esi+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x5c69bd: fld dword ptr [ebp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x24u))));
  // 0x5c69c0: fadd dword ptr [esi - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffe4u))); y1=y1+v; }
  // 0x5c69c3: fstp dword ptr [esi - 0x1c]
  W32((uint32_t)(esi+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x5c69c6: call 0x59e500
  esp-=4; W32(esp,0x5c69cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c69cb: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5c69ce: mov edx, dword ptr [esp + 0x74]
  edx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x5c69d2: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5c69d6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c69d7: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c69d9: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5c69dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c69de: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5c69e2: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x5c69e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c69e7: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5c69eb: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c69ed: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x5c69f1: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5c69f5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c69f7: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x5c69fb: fld dword ptr [esp + 0x4c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5c69ff: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c6a01: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x5c6a05: fstp st(0)
  y1=y1; (void)0;
  // 0x5c6a07: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5c6a0a: fld dword ptr [esp + 0x50]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x5c6a0e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c6a10: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x5c6a14: fld dword ptr [esp + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5c6a18: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c6a1a: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x5c6a1e: fld dword ptr [esp + 0x58]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x5c6a22: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c6a24: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x5c6a28: fld dword ptr [esp + 0x5c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x5c6a2c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c6a2e: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x5c6a32: fstp st(0)
  y1=y1; (void)0;
  // 0x5c6a34: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5c6a37: fld dword ptr [esp + 0x60]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x5c6a3b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c6a3d: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y2)); (void)0;
  // 0x5c6a41: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x5c6a45: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c6a47: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x5c6a4b: fld dword ptr [esp + 0x68]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x5c6a4f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c6a51: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y2)); (void)0;
  // 0x5c6a55: fld dword ptr [esp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x5c6a59: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c6a5b: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y2)); (void)0;
  // 0x5c6a5f: fstp st(0)
  y1=y1; (void)0;
  // 0x5c6a61: call 0x678090
  esp-=4; W32(esp,0x5c6a66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6a66: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c6a67: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5c6a6b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c6a6c: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5c6a70: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c6a71: call 0x678090
  esp-=4; W32(esp,0x5c6a76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6a76: lea ecx, [esp + 0xa0]
  ecx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x5c6a7d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c6a7e: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5c6a82: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c6a83: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5c6a87: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c6a88: call 0x678090
  esp-=4; W32(esp,0x5c6a8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6a8d: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6a90: lea ecx, [esp + 0x11c]
  ecx=(uint32_t)((uint32_t)(esp+0x11cu));
  // 0x5c6a97: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c6a98: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5c6a9c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c6a9d: lea eax, [esp + 0xa4]
  eax=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5c6aa4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c6aa5: call 0x62af9c
  esp-=4; W32(esp,0x5c6aaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6aaa: lea ecx, [esp + 0x15c]
  ecx=(uint32_t)((uint32_t)(esp+0x15cu));
  // 0x5c6ab1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c6ab2: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5c6ab6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c6ab7: lea eax, [esp + 0xe4]
  eax=(uint32_t)((uint32_t)(esp+0xe4u));
  // 0x5c6abe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c6abf: call 0x62af9c
  esp-=4; W32(esp,0x5c6ac4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6ac4: fld dword ptr [esi - 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))));
  // 0x5c6ac7: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x5c6aca: mov ebx, dword ptr [ecx*4 + 0x7195e0]
  ebx=(uint32_t)(R32((uint32_t)(ecx*4u+0x7195e0u)));
  // 0x5c6ad1: call 0x662c40
  esp-=4; W32(esp,0x5c6ad6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6ad6: fld dword ptr [esi - 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))));
  // 0x5c6ad9: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x5c6add: call 0x662c40
  esp-=4; W32(esp,0x5c6ae2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6ae2: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5c6ae4: mov dword ptr [esp + 0x70], eax
  W32((uint32_t)(esp+0x70u),eax);
  // 0x5c6ae8: call 0x662c40
  esp-=4; W32(esp,0x5c6aedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6aed: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5c6af0: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x5c6af4: call 0x662c40
  esp-=4; W32(esp,0x5c6af9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6af9: mov ecx, dword ptr [0x719adc]
  ecx=(uint32_t)(R32((uint32_t)(0x719adcu)));
  // 0x5c6aff: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x5c6b03: mov eax, dword ptr [0x719ad8]
  eax=(uint32_t)(R32((uint32_t)(0x719ad8u)));
  // 0x5c6b08: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6b0b: mov edx, esp
  edx=(uint32_t)(esp);
  // 0x5c6b0d: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5c6b0f: mov eax, dword ptr [0x719ae0]
  eax=(uint32_t)(R32((uint32_t)(0x719ae0u)));
  // 0x5c6b14: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c6b17: mov ecx, dword ptr [0x719ae4]
  ecx=(uint32_t)(R32((uint32_t)(0x719ae4u)));
  // 0x5c6b1d: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5c6b20: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c6b21: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5c6b24: call 0x678900
  esp-=4; W32(esp,0x5c6b29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6b29: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c6b2b: mov eax, dword ptr [esp + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x5c6b32: mov ecx, dword ptr [esp + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x5c6b39: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5c6b3b: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x5c6b42: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c6b45: mov ecx, dword ptr [esp + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x5c6b4c: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5c6b4f: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5c6b51: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5c6b54: push 0x7185a0
  { uint32_t v=0x7185a0u; esp-=4; W32(esp,v); }
  // 0x5c6b59: lea edx, [esp + 0xf8]
  edx=(uint32_t)((uint32_t)(esp+0xf8u));
  // 0x5c6b60: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c6b61: lea eax, [esp + 0xbc]
  eax=(uint32_t)((uint32_t)(esp+0xbcu));
  // 0x5c6b68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c6b69: lea ecx, [esp + 0xb0]
  ecx=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x5c6b70: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c6b71: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5c6b75: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c6b76: call 0x59ef90
  esp-=4; W32(esp,0x5c6b7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6b7b: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c6b7d: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c6b80: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5c6b82: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5c6b84: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5c6b86: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5c6b89: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c6b8c: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5c6b8f: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5c6b92: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5c6b95: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5c6b98: add dword ptr [esp + 0x44], 0x320
  { uint32_t a=R32((uint32_t)(esp+0x44u)), b=0x320u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x44u),r); }
  // 0x5c6ba0: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c6ba2: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c6ba5: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5c6ba9: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5c6bab: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5c6baf: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c6bb2: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5c6bb6: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5c6bb9: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5c6bbd: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5c6bbf: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5c6bc2: push 0x7185d0
  { uint32_t v=0x7185d0u; esp-=4; W32(esp,v); }
  // 0x5c6bc7: lea edx, [esp + 0x110]
  edx=(uint32_t)((uint32_t)(esp+0x110u));
  // 0x5c6bce: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c6bcf: lea eax, [esp + 0xd4]
  eax=(uint32_t)((uint32_t)(esp+0xd4u));
  // 0x5c6bd6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c6bd7: lea ecx, [esp + 0xc8]
  ecx=(uint32_t)((uint32_t)(esp+0xc8u));
  // 0x5c6bde: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c6bdf: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5c6be3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c6be4: call 0x59ef90
  esp-=4; W32(esp,0x5c6be9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6be9: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c6beb: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c6bee: add ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5c6bf1: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c6bf3: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c6bf5: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5c6bf8: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c6bfb: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5c6bfe: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c6c01: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x5c6c04: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c6c07: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5c6c0b: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5c6c0f: add edx, 0x320
  { uint32_t a=edx, b=0x320u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c6c15: mov dword ptr [esp + 0x5c], edx
  W32((uint32_t)(esp+0x5cu),edx);
  // 0x5c6c19: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c6c1b: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c6c1e: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c6c20: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5c6c24: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c6c27: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5c6c2b: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c6c2e: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5c6c32: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c6c35: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c6c37: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6c3a: add eax, 0x50
  { uint32_t a=eax, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c6c3d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c6c3e: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5c6c40: call 0x678930
  esp-=4; W32(esp,0x5c6c45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6c45: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5c6c49: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5c6c4d: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5c6c4f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6c52: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c6c53: add esi, 0x44
  { uint32_t a=esi, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5c6c56: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c6c58: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5c6c5c: jb 0x5c6985
  if ((fa<fb)) goto L_005c6985;
L_005c6c62:;
  // 0x5c6c62: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c6c63: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c6c64: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c6c65: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c6c67: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c6c68: add esp, 0x18c
  { uint32_t a=esp, b=0x18cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6c6e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c6c70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c6c70: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6c73: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c6c74: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c6c75: mov esi, dword ptr [esp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5c6c79: movzx eax, byte ptr [esi + 8]
  eax=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x5c6c7d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c6c80: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c6c81: mov edi, dword ptr [esp + 0x54]
  edi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5c6c85: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5c6c8a: je 0x5c6ecf
  if ((fa==fb)) goto L_005c6ecf;
  // 0x5c6c90: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c6c91: je 0x5c6ca5
  if (zf) goto L_005c6ca5;
  // 0x5c6c93: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c6c94: je 0x5c6cb6
  if (zf) goto L_005c6cb6;
  // 0x5c6c96: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c6c97: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5c6c9d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c6c9e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c6ca0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c6ca1: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6ca4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c6ca5:;
  // 0x5c6ca5: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5c6ca8: fcomp dword ptr [edi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x30u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c6cab: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c6cad: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c6cb0: jne 0x5c6cb6
  if ((fr!=0)) goto L_005c6cb6;
  // 0x5c6cb2: mov byte ptr [esi + 8], 3
  W8((uint32_t)(esi+0x8u),0x3u);
L_005c6cb6:;
  // 0x5c6cb6: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5c6cb9: fcomp dword ptr [edi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x34u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c6cbc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c6cbe: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c6cc1: jne 0x5c6ccc
  if ((fr!=0)) goto L_005c6ccc;
  // 0x5c6cc3: mov dword ptr [esi + 0x14], 0x3f800000
  W32((uint32_t)(esi+0x14u),0x3f800000u);
  // 0x5c6cca: jmp 0x5c6cd5
  goto L_005c6cd5;
L_005c6ccc:;
  // 0x5c6ccc: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5c6ccf: fdiv dword ptr [edi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x34u))); y1=y1/v; }
  // 0x5c6cd2: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
L_005c6cd5:;
  // 0x5c6cd5: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5c6cd9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c6cda: call 0x59e4c0
  esp-=4; W32(esp,0x5c6cdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6cdf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c6ce0: lea ecx, [edi + 0x10]
  ecx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5c6ce3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c6ce4: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5c6ce8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c6ce9: call 0x59f0f0
  esp-=4; W32(esp,0x5c6ceeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059f0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6cee: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6cf1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c6cf3: jne 0x5c6d00
  if ((fr!=0)) goto L_005c6d00;
  // 0x5c6cf5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c6cf6: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5c6cf8: call 0x5c6920
  esp-=4; W32(esp,0x5c6cfdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c6920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6cfd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005c6d00:;
  // 0x5c6d00: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5c6d05: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c6d07: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c6d08: call 0x5fe940
  esp-=4; W32(esp,0x5c6d0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6d0d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6d10: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c6d12: je 0x5c6d25
  if ((fr==0)) goto L_005c6d25;
  // 0x5c6d14: lea eax, [esi + 0x18]
  eax=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x5c6d17: push 0xbcb4c4
  { uint32_t v=0xbcb4c4u; esp-=4; W32(esp,v); }
  // 0x5c6d1c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c6d1d: call 0x678050
  esp-=4; W32(esp,0x5c6d22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6d22: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005c6d25:;
  // 0x5c6d25: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x5c6d2a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c6d2c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c6d2d: call 0x5fe940
  esp-=4; W32(esp,0x5c6d32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6d32: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6d35: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c6d37: je 0x5c6d69
  if ((fr==0)) goto L_005c6d69;
  // 0x5c6d39: fld dword ptr [0x719b18]
  y1=((double)rt_f32(R32((uint32_t)(0x719b18u))));
  // 0x5c6d3f: fadd dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1+v; }
  // 0x5c6d42: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5c6d45: fld dword ptr [0x719b1c]
  y1=((double)rt_f32(R32((uint32_t)(0x719b1cu))));
  // 0x5c6d4b: fadd dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=y1+v; }
  // 0x5c6d4e: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5c6d51: fld dword ptr [0x719b20]
  y1=((double)rt_f32(R32((uint32_t)(0x719b20u))));
  // 0x5c6d57: fadd dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1+v; }
  // 0x5c6d5a: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5c6d5d: fld dword ptr [0x719b24]
  y1=((double)rt_f32(R32((uint32_t)(0x719b24u))));
  // 0x5c6d63: fadd dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); y1=y1+v; }
  // 0x5c6d66: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
L_005c6d69:;
  // 0x5c6d69: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x5c6d6e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c6d70: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c6d71: call 0x5fe940
  esp-=4; W32(esp,0x5c6d76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6d76: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6d79: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c6d7b: je 0x5c6dad
  if ((fr==0)) goto L_005c6dad;
  // 0x5c6d7d: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x5c6d80: fsub dword ptr [0x719b18]
  { double v=(double)rt_f32(R32((uint32_t)(0x719b18u))); y1=y1-v; }
  // 0x5c6d86: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5c6d89: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5c6d8c: fsub dword ptr [0x719b1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x719b1cu))); y1=y1-v; }
  // 0x5c6d92: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5c6d95: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x5c6d98: fsub dword ptr [0x719b20]
  { double v=(double)rt_f32(R32((uint32_t)(0x719b20u))); y1=y1-v; }
  // 0x5c6d9e: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5c6da1: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x5c6da4: fsub dword ptr [0x719b24]
  { double v=(double)rt_f32(R32((uint32_t)(0x719b24u))); y1=y1-v; }
  // 0x5c6daa: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
L_005c6dad:;
  // 0x5c6dad: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x5c6db2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c6db4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c6db5: call 0x5fe940
  esp-=4; W32(esp,0x5c6dbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6dba: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6dbd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c6dbf: je 0x5c6df1
  if ((fr==0)) goto L_005c6df1;
  // 0x5c6dc1: fld dword ptr [0x719af8]
  y1=((double)rt_f32(R32((uint32_t)(0x719af8u))));
  // 0x5c6dc7: fadd dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1+v; }
  // 0x5c6dca: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5c6dcd: fld dword ptr [0x719afc]
  y1=((double)rt_f32(R32((uint32_t)(0x719afcu))));
  // 0x5c6dd3: fadd dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=y1+v; }
  // 0x5c6dd6: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5c6dd9: fld dword ptr [0x719b00]
  y1=((double)rt_f32(R32((uint32_t)(0x719b00u))));
  // 0x5c6ddf: fadd dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1+v; }
  // 0x5c6de2: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5c6de5: fld dword ptr [0x719b04]
  y1=((double)rt_f32(R32((uint32_t)(0x719b04u))));
  // 0x5c6deb: fadd dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); y1=y1+v; }
  // 0x5c6dee: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
L_005c6df1:;
  // 0x5c6df1: push 0x8000
  { uint32_t v=0x8000u; esp-=4; W32(esp,v); }
  // 0x5c6df6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c6df8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c6df9: call 0x5fe940
  esp-=4; W32(esp,0x5c6dfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6dfe: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6e01: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c6e03: je 0x5c6e35
  if ((fr==0)) goto L_005c6e35;
  // 0x5c6e05: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x5c6e08: fsub dword ptr [0x719af8]
  { double v=(double)rt_f32(R32((uint32_t)(0x719af8u))); y1=y1-v; }
  // 0x5c6e0e: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5c6e11: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5c6e14: fsub dword ptr [0x719afc]
  { double v=(double)rt_f32(R32((uint32_t)(0x719afcu))); y1=y1-v; }
  // 0x5c6e1a: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5c6e1d: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x5c6e20: fsub dword ptr [0x719b00]
  { double v=(double)rt_f32(R32((uint32_t)(0x719b00u))); y1=y1-v; }
  // 0x5c6e26: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5c6e29: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x5c6e2c: fsub dword ptr [0x719b04]
  { double v=(double)rt_f32(R32((uint32_t)(0x719b04u))); y1=y1-v; }
  // 0x5c6e32: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
L_005c6e35:;
  // 0x5c6e35: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x5c6e37: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c6e39: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c6e3a: call 0x5fe940
  esp-=4; W32(esp,0x5c6e3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6e3f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6e42: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c6e44: je 0x5c6e76
  if ((fr==0)) goto L_005c6e76;
  // 0x5c6e46: fld dword ptr [0x719b08]
  y1=((double)rt_f32(R32((uint32_t)(0x719b08u))));
  // 0x5c6e4c: fadd dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1+v; }
  // 0x5c6e4f: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5c6e52: fld dword ptr [0x719b0c]
  y1=((double)rt_f32(R32((uint32_t)(0x719b0cu))));
  // 0x5c6e58: fadd dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=y1+v; }
  // 0x5c6e5b: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5c6e5e: fld dword ptr [0x719b10]
  y1=((double)rt_f32(R32((uint32_t)(0x719b10u))));
  // 0x5c6e64: fadd dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1+v; }
  // 0x5c6e67: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5c6e6a: fld dword ptr [0x719b14]
  y1=((double)rt_f32(R32((uint32_t)(0x719b14u))));
  // 0x5c6e70: fadd dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); y1=y1+v; }
  // 0x5c6e73: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
L_005c6e76:;
  // 0x5c6e76: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5c6e7b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c6e7d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c6e7e: call 0x5fe940
  esp-=4; W32(esp,0x5c6e83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6e83: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6e86: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c6e88: je 0x5c6eba
  if ((fr==0)) goto L_005c6eba;
  // 0x5c6e8a: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x5c6e8d: fsub dword ptr [0x719b08]
  { double v=(double)rt_f32(R32((uint32_t)(0x719b08u))); y1=y1-v; }
  // 0x5c6e93: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5c6e96: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5c6e99: fsub dword ptr [0x719b0c]
  { double v=(double)rt_f32(R32((uint32_t)(0x719b0cu))); y1=y1-v; }
  // 0x5c6e9f: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5c6ea2: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x5c6ea5: fsub dword ptr [0x719b10]
  { double v=(double)rt_f32(R32((uint32_t)(0x719b10u))); y1=y1-v; }
  // 0x5c6eab: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5c6eae: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x5c6eb1: fsub dword ptr [0x719b14]
  { double v=(double)rt_f32(R32((uint32_t)(0x719b14u))); y1=y1-v; }
  // 0x5c6eb7: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
L_005c6eba:;
  // 0x5c6eba: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5c6ebd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c6ebe: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5c6ec4: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5c6ec6: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5c6ec9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c6eca: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c6ecb: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6ece: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c6ecf:;
  // 0x5c6ecf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c6ed0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5c6ed2: call 0x5c6780
  esp-=4; W32(esp,0x5c6ed7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c6780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c6ed7: fld dword ptr [edi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x30u))));
  // 0x5c6eda: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c6ee0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6ee3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c6ee5: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c6ee8: jp 0x5c6ef7
  if (pf) goto L_005c6ef7;
  // 0x5c6eea: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c6eeb: mov byte ptr [esi + 8], 2
  W8((uint32_t)(esi+0x8u),0x2u);
  // 0x5c6eef: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c6ef0: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5c6ef2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c6ef3: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6ef6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c6ef7:;
  // 0x5c6ef7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c6ef8: mov byte ptr [esi + 8], bl
  W8((uint32_t)(esi+0x8u),(ebx&0xffu));
  // 0x5c6efb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c6efc: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5c6efe: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c6eff: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6f02: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c6f20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c6f20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c6f21: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c6f23: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5c6f25: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5c6f27: call 0x5f65d0
  esp-=4; W32(esp,0x5c6f2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c6f2c: mov edx, dword ptr [0x71af5c]
  edx=(uint32_t)(R32((uint32_t)(0x71af5cu)));
  // 0x5c6f32: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5c6f34: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c6f35: mov ecx, dword ptr [0x71af58]
  ecx=(uint32_t)(R32((uint32_t)(0x71af58u)));
  // 0x5c6f3b: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5c6f3d: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c6f3f: mov ecx, dword ptr [0x71af60]
  ecx=(uint32_t)(R32((uint32_t)(0x71af60u)));
  // 0x5c6f45: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c6f48: mov edx, dword ptr [0x71af64]
  edx=(uint32_t)(R32((uint32_t)(0x71af64u)));
  // 0x5c6f4e: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c6f51: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c6f52: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c6f55: call 0x678900
  esp-=4; W32(esp,0x5c6f5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c6f5a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5c6f5c: push 0xff001fff
  { uint32_t v=0xff001fffu; esp-=4; W32(esp,v); }
  // 0x5c6f61: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5c6f63: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c6f64: call 0x6788d0
  esp-=4; W32(esp,0x5c6f69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c6f69: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5c6f6e: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x5c6f70: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x5c6f72: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c6f73: call 0x6788d0
  esp-=4; W32(esp,0x5c6f78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c6f78: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c6f79: call 0x678930
  esp-=4; W32(esp,0x5c6f7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c6f7e: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c6f81: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c6f86: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c6f87: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c6f90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c6f90: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c6f95: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c7100(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c7100: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7103: mov eax, dword ptr [edi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(edi+0x44u)));
  // 0x5c7106: mov ecx, dword ptr [edi + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x3cu)));
  // 0x5c7109: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x5c710d: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c710f: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x5c7113: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x5c7117: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5c711b: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5c711e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c7120: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5c7126: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5c712a: je 0x5c7134
  if ((fr==0)) goto L_005c7134;
  // 0x5c712c: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5c7130: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_005c7134:;
  // 0x5c7134: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5c7137: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c7139: je 0x5c7142
  if ((fr==0)) goto L_005c7142;
  // 0x5c713b: fild dword ptr [edi + 0x40]
  y1=((double)(int32_t)R32((uint32_t)(edi+0x40u)));
  // 0x5c713e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_005c7142:;
  // 0x5c7142: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5c7145: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c7147: je 0x5c7151
  if ((fr==0)) goto L_005c7151;
  // 0x5c7149: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x5c714d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_005c7151:;
  // 0x5c7151: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c7152: mov ebx, dword ptr [edi + 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x3cu)));
  // 0x5c7155: call 0x66405e
  esp-=4; W32(esp,0x5c715au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c715a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c715b: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c715bu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c715d: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c715f: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c7161: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5c7165: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5c7169: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5c716b: mov ebx, dword ptr [edi + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x40u)));
  // 0x5c716e: call 0x66405e
  esp-=4; W32(esp,0x5c7173u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7173: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c7174: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c7174u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c7176: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c7178: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c717a: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5c717e: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5c7182: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5c7185: mov ebx, dword ptr [edi + 0x44]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x44u)));
  // 0x5c7188: call 0x66405e
  esp-=4; W32(esp,0x5c718du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c718d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c718e: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c718eu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c7190: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c7192: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c7194: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5c7198: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5c719c: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5c719f: mov ebx, dword ptr [edi + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x5c71a2: call 0x66405e
  esp-=4; W32(esp,0x5c71a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c71a7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c71a8: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c71a8u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c71aa: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c71ac: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c71ae: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5c71b2: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5c71b6: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5c71b9: mov ebx, dword ptr [edi + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x5c71bc: call 0x66405e
  esp-=4; W32(esp,0x5c71c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c71c1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c71c2: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c71c2u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c71c4: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c71c6: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c71c8: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5c71cc: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5c71d0: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5c71d3: mov ebx, dword ptr [edi + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x34u)));
  // 0x5c71d6: call 0x66405e
  esp-=4; W32(esp,0x5c71dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c71db: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c71dc: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c71dcu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c71de: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5c71e0: lea eax, [edi + 0x4c]
  eax=(uint32_t)((uint32_t)(edi+0x4cu));
  // 0x5c71e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c71e4: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x5c71e7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c71e8: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c71ea: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5c71ee: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5c71f2: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5c71f5: fld dword ptr [edi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x18u))));
  // 0x5c71f8: fmul dword ptr [0x6979ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979acu))); y1=y1*v; }
  // 0x5c71fe: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5c7201: call 0x678050
  esp-=4; W32(esp,0x5c7206u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7206: mov dword ptr [esi + 0x30], 0
  W32((uint32_t)(esi+0x30u),0x0u);
  // 0x5c720d: mov edx, dword ptr [edi + 0x20]
  edx=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x5c7210: mov dword ptr [esi + 0x34], edx
  W32((uint32_t)(esi+0x34u),edx);
  // 0x5c7213: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x5c7216: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7219: mov dword ptr [esi + 0x38], eax
  W32((uint32_t)(esi+0x38u),eax);
  // 0x5c721c: call 0x66405e
  esp-=4; W32(esp,0x5c7221u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7221: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5c7224: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5c7227: and eax, 0x3f
  { uint32_t r=eax&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c722a: fld dword ptr [esi]
  y3=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5c722c: mov dword ptr [esi + 0x40], eax
  W32((uint32_t)(esi+0x40u),eax);
  // 0x5c722f: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5c7231: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5c7233: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5c7235: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5c7237: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5c7239: fld st(3)
  { double v=y1; y5=(v); }
  // 0x5c723b: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x5c723d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c723e: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5c7240: fld dword ptr [esp]
  y5=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5c7244: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y5=y5*v; }
  // 0x5c7248: fdivp st(1)
  y4=y4/y5; (void)0;
  // 0x5c724a: fstp st(3)
  y1=y4; (void)0;
  // 0x5c724c: fstp st(0)
  y3=y3; (void)0;
  // 0x5c724e: fstp st(0)
  y2=y2; (void)0;
  // 0x5c7250: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x5c7256: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5c7258: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c725b: jne 0x5c7265
  if ((fr!=0)) goto L_005c7265;
  // 0x5c725d: fstp st(0)
  y1=y1; (void)0;
  // 0x5c725f: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_005c7265:;
  // 0x5c7265: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5c726b: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5c726d: fmul dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y2=y2*v; }
  // 0x5c7270: fadd dword ptr [edi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x24u))); y2=y2+v; }
  // 0x5c7273: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x5c7276: fstp st(0)
  y1=y1; (void)0;
  // 0x5c7278: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c727b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c7280(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c7280: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c7281: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5c7283: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7286: fld dword ptr [eax + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x38u))));
  // 0x5c7289: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c728a: fmul dword ptr [eax + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x30u))); y1=y1*v; }
  // 0x5c728d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c728e: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5c7293: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5c7298: lea edi, [ebp - 0x40]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x5c729b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5c729d: fst dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1));
  // 0x5c72a0: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y1)); (void)0;
  // 0x5c72a3: fld dword ptr [eax + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x30u))));
  // 0x5c72a6: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5c72a8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c72aa: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x5c72ad: fstp st(0)
  y1=y1; (void)0;
  // 0x5c72af: mov ecx, dword ptr [eax + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x5c72b2: lea edx, [ebp - 0x40]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x5c72b5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c72b6: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c72b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c72ba: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c72bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c72be: mov dword ptr [ebp - 0x2c], ecx
  W32((uint32_t)(ebp+0xffffffd4u),ecx);
  // 0x5c72c1: mov dword ptr [ebp - 4], 0
  W32((uint32_t)(ebp+0xfffffffcu),0x0u);
  // 0x5c72c8: call 0x62ade0
  esp-=4; W32(esp,0x5c72cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c72cd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c72ce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c72cf: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5c72d1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c72d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c72e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c72e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c72e1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c72e2: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5c72e6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c72e7: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5c72e9: mov dword ptr [ebx + 0xc], ebp
  W32((uint32_t)(ebx+0xcu),ebp);
  // 0x5c72ec: mov edx, dword ptr [eax + 0x38]
  edx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x5c72ef: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5c72f2: mov dword ptr [eax + 0x38], edx
  W32((uint32_t)(eax+0x38u),edx);
  // 0x5c72f5: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5c72f7: imul eax, eax, 0x5c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x5cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5c72fa: add eax, 0x71ac68
  { uint32_t a=eax, b=0x71ac68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c72ff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c7300: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5c7302: cmp dword ptr [edi], ebp
  { uint32_t a=R32((uint32_t)(edi)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c7304: jbe 0x5c7353
  if ((fa<=fb)) goto L_005c7353;
  // 0x5c7306: add ebx, 0x54
  { uint32_t a=ebx, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5c7309: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c730a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005c7310:;
  // 0x5c7310: lea esi, [ebx - 0x30]
  esi=(uint32_t)((uint32_t)(ebx+0xffffffd0u));
  // 0x5c7313: call 0x5c7100
  esp-=4; W32(esp,0x5c7318u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c7100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7318: call 0x66405e
  esp-=4; W32(esp,0x5c731du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c731d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c731e: mov ecx, 0x64
  ecx=(uint32_t)(0x64u);
  // 0x5c7323: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c7323u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c7325: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5c7326: add ebx, 0x44
  { uint32_t a=ebx, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5c7329: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5c732d: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5c7331: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1*v; }
  // 0x5c7337: fmul dword ptr [ebx - 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xffffffc8u))); y1=y1*v; }
  // 0x5c733a: fstp dword ptr [ebx - 0x44]
  W32((uint32_t)(ebx+0xffffffbcu), rt_u32f((float)y1)); (void)0;
  // 0x5c733d: cmp ebp, dword ptr [edi]
  { uint32_t a=ebp, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c733f: jb 0x5c7310
  if ((fa<fb)) goto L_005c7310;
  // 0x5c7341: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5c7345: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c7346: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c7347: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c7348: mov dword ptr [edx + 0x10], ecx
  W32((uint32_t)(edx+0x10u),ecx);
  // 0x5c734b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c7350: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c7351: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5c7352: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c7353:;
  // 0x5c7353: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c7354: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c7355: mov dword ptr [ebx + 0x10], 0x64
  W32((uint32_t)(ebx+0x10u),0x64u);
  // 0x5c735c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c7361: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c7362: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5c7363: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c7370(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c7370: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7373: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c7374: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5c7376: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c7379: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c737a: fcomp dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c737d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5c737f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c7381: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c7384: jne 0x5c738b
  if ((fr!=0)) goto L_005c738b;
  // 0x5c7386: call 0x5c7100
  esp-=4; W32(esp,0x5c738bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c7100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005c738b:;
  // 0x5c738b: fld dword ptr [esi + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x3cu))));
  // 0x5c738e: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x5c7394: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5c739a: fdiv dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y2=y2/v; }
  // 0x5c739d: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5c739f: fmul dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); y3=y3*v; }
  // 0x5c73a2: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y3=v-y3; }
  // 0x5c73a8: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x5c73ac: fld dword ptr [esi + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c73af: fcomp st(2)
  rt_fcom(c, y3, y1); (void)0;
  // 0x5c73b1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5c73b3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c73b6: jp 0x5c73c5
  if (pf) goto L_005c73c5;
  // 0x5c73b8: fstp st(0)
  y2=y2; (void)0;
  // 0x5c73ba: fld dword ptr [esi + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c73bd: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x5c73bf: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5c73c3: jmp 0x5c73de
  goto L_005c73de;
L_005c73c5:;
  // 0x5c73c5: fld dword ptr [esi + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c73c8: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x5c73ca: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x5c73cc: fmul dword ptr [0x690638]
  { double v=(double)rt_f32(R32((uint32_t)(0x690638u))); y3=y3*v; }
  // 0x5c73d2: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y3=v-y3; }
  // 0x5c73d8: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x5c73dc: fstp st(0)
  y2=y2; (void)0;
L_005c73de:;
  // 0x5c73de: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5c73e2: fstp st(0)
  y1=y1; (void)0;
  // 0x5c73e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c73e5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5c73e7: call 0x5c7280
  esp-=4; W32(esp,0x5c73ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c7280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c73ec: fld dword ptr [esi + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x38u))));
  // 0x5c73ef: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c73f5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c73f8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c73fa: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c73fd: jne 0x5c7408
  if ((fr!=0)) goto L_005c7408;
  // 0x5c73ff: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x5c7402: fadd dword ptr [esi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x38u))); y1=y1+v; }
  // 0x5c7405: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
L_005c7408:;
  // 0x5c7408: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c740b: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5c7411: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5c7414: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5c7418: fmul dword ptr [edi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x1cu))); y1=y1*v; }
  // 0x5c741b: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5c741e: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5c7422: fmul dword ptr [edi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x20u))); y1=y1*v; }
  // 0x5c7425: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c7426: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5c7429: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c742a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c742d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c7430(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c7430: sub esp, 0x188
  { uint32_t a=esp, b=0x188u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7436: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c7437: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c7438: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c7439: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5c743b: mov ebp, dword ptr [esi + 0x38]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x5c743e: imul ebp, ebp, 0x5c
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)0x5cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x5c7441: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c7442: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5c7444: add ebp, 0x71ac68
  { uint32_t a=ebp, b=0x71ac68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5c744a: call 0x5f65b0
  esp-=4; W32(esp,0x5c744fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c744f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5c7451: lea eax, [esp + 0x11c]
  eax=(uint32_t)((uint32_t)(esp+0x11cu));
  // 0x5c7458: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c7459: call 0x59e540
  esp-=4; W32(esp,0x5c745eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c745e: lea ecx, [esp + 0x160]
  ecx=(uint32_t)((uint32_t)(esp+0x160u));
  // 0x5c7465: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c7466: call 0x59e4c0
  esp-=4; W32(esp,0x5c746bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c746b: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5c746e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7471: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c7473: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x5c747b: jbe 0x5c773e
  if ((fr==0)) goto L_005c773e;
  // 0x5c7481: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5c7484: mov dword ptr [esp + 0x74], esi
  W32((uint32_t)(esp+0x74u),esi);
  // 0x5c7488: mov esi, dword ptr [esp + 0x19c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x19cu)));
  // 0x5c748f: add esi, 0x58
  { uint32_t a=esi, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_005c7492:;
  // 0x5c7492: lea edx, [esp + 0x88]
  edx=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x5c7499: lea ebx, [esi - 0x34]
  ebx=(uint32_t)((uint32_t)(esi+0xffffffccu));
  // 0x5c749c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c749d: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5c749f: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5c74a1: call 0x5c7370
  esp-=4; W32(esp,0x5c74a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c7370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c74a6: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5c74aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c74ab: call 0x59e500
  esp-=4; W32(esp,0x5c74b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c74b0: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5c74b2: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5c74b6: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x5c74ba: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c74bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c74bd: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5c74c1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c74c2: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x5c74c6: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5c74ca: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5c74ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c74cf: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c74d1: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x5c74d5: fld dword ptr [esp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5c74d9: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c74db: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y2)); (void)0;
  // 0x5c74df: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5c74e3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c74e5: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x5c74e9: fstp st(0)
  y1=y1; (void)0;
  // 0x5c74eb: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5c74ed: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5c74f1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c74f3: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x5c74f7: fld dword ptr [esp + 0x4c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5c74fb: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c74fd: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x5c7501: fld dword ptr [esp + 0x50]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x5c7505: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c7507: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x5c750b: fld dword ptr [esp + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5c750f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c7511: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x5c7515: fstp st(0)
  y1=y1; (void)0;
  // 0x5c7517: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5c7519: fld dword ptr [esp + 0x58]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x5c751d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c751f: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x5c7523: fld dword ptr [esp + 0x5c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x5c7527: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c7529: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x5c752d: fld dword ptr [esp + 0x60]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x5c7531: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c7533: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y2)); (void)0;
  // 0x5c7537: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x5c753b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c753d: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x5c7541: fstp st(0)
  y1=y1; (void)0;
  // 0x5c7543: call 0x678090
  esp-=4; W32(esp,0x5c7548u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7548: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c7549: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5c754d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c754e: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5c7552: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c7553: call 0x678090
  esp-=4; W32(esp,0x5c7558u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7558: lea eax, [esp + 0xa8]
  eax=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x5c755f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c7560: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5c7564: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c7565: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x5c7569: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c756a: call 0x678090
  esp-=4; W32(esp,0x5c756fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c756f: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7572: lea eax, [esp + 0x118]
  eax=(uint32_t)((uint32_t)(esp+0x118u));
  // 0x5c7579: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c757a: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5c757e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c757f: lea edx, [esp + 0xa0]
  edx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x5c7586: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c7587: call 0x62af9c
  esp-=4; W32(esp,0x5c758cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c758c: lea eax, [esp + 0x158]
  eax=(uint32_t)((uint32_t)(esp+0x158u));
  // 0x5c7593: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c7594: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5c7598: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c7599: lea edx, [esp + 0xe0]
  edx=(uint32_t)((uint32_t)(esp+0xe0u));
  // 0x5c75a0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c75a1: call 0x62af9c
  esp-=4; W32(esp,0x5c75a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c75a6: fld dword ptr [esi - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xffffffecu))));
  // 0x5c75a9: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5c75ac: mov ebx, dword ptr [eax*4 + 0x71ab68]
  ebx=(uint32_t)(R32((uint32_t)(eax*4u+0x71ab68u)));
  // 0x5c75b3: call 0x662c40
  esp-=4; W32(esp,0x5c75b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c75b8: fld dword ptr [esi - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffff0u))));
  // 0x5c75bb: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x5c75bf: call 0x662c40
  esp-=4; W32(esp,0x5c75c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c75c4: fld dword ptr [esi - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffff4u))));
  // 0x5c75c7: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x5c75cb: call 0x662c40
  esp-=4; W32(esp,0x5c75d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c75d0: fld dword ptr [esi - 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))));
  // 0x5c75d3: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x5c75d7: call 0x662c40
  esp-=4; W32(esp,0x5c75dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c75dc: mov edx, dword ptr [0x71af48]
  edx=(uint32_t)(R32((uint32_t)(0x71af48u)));
  // 0x5c75e2: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c75e5: mov dword ptr [esp + 0x80], eax
  W32((uint32_t)(esp+0x80u),eax);
  // 0x5c75ec: mov eax, dword ptr [0x71af4c]
  eax=(uint32_t)(R32((uint32_t)(0x71af4cu)));
  // 0x5c75f1: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x5c75f3: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5c75f5: mov edx, dword ptr [0x71af50]
  edx=(uint32_t)(R32((uint32_t)(0x71af50u)));
  // 0x5c75fb: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5c75fe: mov eax, dword ptr [0x71af54]
  eax=(uint32_t)(R32((uint32_t)(0x71af54u)));
  // 0x5c7603: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5c7606: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c7607: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5c760a: call 0x678900
  esp-=4; W32(esp,0x5c760fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c760f: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c7611: mov edx, dword ptr [esp + 0x78]
  edx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x5c7615: mov eax, dword ptr [esp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x5c7619: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5c761b: mov edx, dword ptr [esp + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x5c7622: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5c7625: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x5c762c: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5c762f: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5c7631: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5c7634: push 0x719b28
  { uint32_t v=0x719b28u; esp-=4; W32(esp,v); }
  // 0x5c7639: lea ecx, [esp + 0xf4]
  ecx=(uint32_t)((uint32_t)(esp+0xf4u));
  // 0x5c7640: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c7641: lea edx, [esp + 0xb8]
  edx=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x5c7648: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c7649: lea eax, [esp + 0x9c]
  eax=(uint32_t)((uint32_t)(esp+0x9cu));
  // 0x5c7650: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c7651: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5c7655: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c7656: call 0x59ef90
  esp-=4; W32(esp,0x5c765bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c765b: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c765d: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c7660: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5c7662: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5c7664: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x5c7666: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5c7669: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c766c: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5c766f: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x5c7672: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5c7675: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5c7678: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5c767c: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5c7680: add eax, 0x320
  { uint32_t a=eax, b=0x320u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c7685: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x5c7689: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c768b: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c768e: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5c7690: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5c7694: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5c7697: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5c769b: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5c769e: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5c76a2: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5c76a4: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5c76a7: push 0x719b58
  { uint32_t v=0x719b58u; esp-=4; W32(esp,v); }
  // 0x5c76ac: lea ecx, [esp + 0x10c]
  ecx=(uint32_t)((uint32_t)(esp+0x10cu));
  // 0x5c76b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c76b4: lea edx, [esp + 0xd0]
  edx=(uint32_t)((uint32_t)(esp+0xd0u));
  // 0x5c76bb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c76bc: lea eax, [esp + 0xb4]
  eax=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x5c76c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c76c4: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5c76c8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c76c9: call 0x59ef90
  esp-=4; W32(esp,0x5c76ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c76ce: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c76d0: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c76d3: add ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5c76d6: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c76d8: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5c76da: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5c76dd: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c76e0: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5c76e3: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5c76e6: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x5c76e9: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5c76ec: add dword ptr [esp + 0x5c], 0x320
  { uint32_t a=R32((uint32_t)(esp+0x5cu)), b=0x320u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x5cu),r); }
  // 0x5c76f4: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c76f6: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5c76fa: add edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c76fd: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5c76ff: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5c7703: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c7706: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5c770a: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5c770d: mov ecx, dword ptr [esp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5c7711: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5c7714: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5c7716: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7719: add edx, 0x50
  { uint32_t a=edx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c771c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c771d: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x5c771f: call 0x678930
  esp-=4; W32(esp,0x5c7724u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7724: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5c7728: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5c772b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c772e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c772f: add esi, 0x44
  { uint32_t a=esi, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5c7732: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c7734: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5c7738: jb 0x5c7492
  if ((fa<fb)) goto L_005c7492;
L_005c773e:;
  // 0x5c773e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c773f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c7740: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c7741: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c7743: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c7744: add esp, 0x188
  { uint32_t a=esp, b=0x188u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c774a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c7750(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c7750: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7753: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c7754: mov ebx, dword ptr [esp + 0x4c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5c7758: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c7759: mov esi, dword ptr [esp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5c775d: movzx eax, byte ptr [esi + 8]
  eax=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x5c7761: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c7764: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c7765: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5c776a: je 0x5c77d3
  if ((fa==fb)) goto L_005c77d3;
  // 0x5c776c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c776d: je 0x5c7781
  if (zf) goto L_005c7781;
  // 0x5c776f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c7770: je 0x5c7792
  if (zf) goto L_005c7792;
  // 0x5c7772: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c7773: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5c7779: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c777a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c777c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c777d: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7780: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c7781:;
  // 0x5c7781: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5c7784: fcomp dword ptr [ebx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x30u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c7787: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c7789: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c778c: jne 0x5c7792
  if ((fr!=0)) goto L_005c7792;
  // 0x5c778e: mov byte ptr [esi + 8], 3
  W8((uint32_t)(esi+0x8u),0x3u);
L_005c7792:;
  // 0x5c7792: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5c7796: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c7797: call 0x59e4c0
  esp-=4; W32(esp,0x5c779cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c779c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5c779e: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5c77a1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c77a2: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5c77a6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c77a7: call 0x59f0f0
  esp-=4; W32(esp,0x5c77acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059f0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c77ac: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c77af: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c77b1: jne 0x5c77be
  if ((fr!=0)) goto L_005c77be;
  // 0x5c77b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c77b4: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5c77b6: call 0x5c7430
  esp-=4; W32(esp,0x5c77bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c7430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c77bb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005c77be:;
  // 0x5c77be: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5c77c1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5c77c3: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5c77c9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c77ca: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5c77cd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c77ce: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c77cf: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c77d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c77d3:;
  // 0x5c77d3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c77d4: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5c77d6: call 0x5c72e0
  esp-=4; W32(esp,0x5c77dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c72e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c77db: fld dword ptr [ebx + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x30u))));
  // 0x5c77de: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c77e4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c77e7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c77e9: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c77ec: jp 0x5c77fb
  if (pf) goto L_005c77fb;
  // 0x5c77ee: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5c77f0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c77f1: mov byte ptr [esi + 8], 2
  W8((uint32_t)(esi+0x8u),0x2u);
  // 0x5c77f5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c77f6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c77f7: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c77fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c77fb:;
  // 0x5c77fb: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5c77fd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c77fe: mov byte ptr [esi + 8], 1
  W8((uint32_t)(esi+0x8u),0x1u);
  // 0x5c7802: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c7803: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c7804: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7807: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c7830(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c7830: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c7831: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5c7833: call 0x464940
  esp-=4; W32(esp,0x5c7838u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c7838: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c783b: jne 0x5c7842
  if ((fa!=fb)) goto L_005c7842;
  // 0x5c783d: mov esi, 2
  esi=(uint32_t)(0x2u);
L_005c7842:;
  // 0x5c7842: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c7844: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5c7846: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c7847: call 0x5f65d0
  esp-=4; W32(esp,0x5c784cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c784c: mov edx, dword ptr [0x71b1cc]
  edx=(uint32_t)(R32((uint32_t)(0x71b1ccu)));
  // 0x5c7852: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5c7854: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c7855: mov ecx, dword ptr [0x71b1c8]
  ecx=(uint32_t)(R32((uint32_t)(0x71b1c8u)));
  // 0x5c785b: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5c785d: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c785f: mov ecx, dword ptr [0x71b1d0]
  ecx=(uint32_t)(R32((uint32_t)(0x71b1d0u)));
  // 0x5c7865: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c7868: mov edx, dword ptr [0x71b1d4]
  edx=(uint32_t)(R32((uint32_t)(0x71b1d4u)));
  // 0x5c786e: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c7871: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c7872: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c7875: call 0x678900
  esp-=4; W32(esp,0x5c787au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c787a: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5c787f: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x5c7881: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x5c7883: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c7884: call 0x6788d0
  esp-=4; W32(esp,0x5c7889u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c7889: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c788a: call 0x678930
  esp-=4; W32(esp,0x5c788fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c788f: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7892: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c7897: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c7898: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c78a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c78a0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c78a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c7940(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c7940: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c7941: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5c7943: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5c7946: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7949: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5c794c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c794d: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5c7951: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c7952: call 0x62bb56
  esp-=4; W32(esp,0x5c7957u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c7957: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5c795a: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c795d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c795e: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5c7962: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c7963: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c7964: call 0x62af9c
  esp-=4; W32(esp,0x5c7969u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c7969: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5c796b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c796c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c7a00(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c7a00: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c7a01: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5c7a03: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5c7a06: sub esp, 0x154
  { uint32_t a=esp, b=0x154u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7a0c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c7a0d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c7a0e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c7a0f: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c7a12: mov eax, dword ptr [edi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(edi+0x38u)));
  // 0x5c7a15: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5c7a18: mov ecx, dword ptr [eax*4 + 0x71b18c]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x71b18cu)));
  // 0x5c7a1f: lea eax, [eax*4 + 0x71b18c]
  eax=(uint32_t)((uint32_t)(eax*4u+0x71b18cu));
  // 0x5c7a26: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x5c7a2a: movzx ecx, word ptr [edx + 0xe]
  ecx=(uint32_t)(R16((uint32_t)(edx+0xeu)));
  // 0x5c7a2e: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5c7a31: mov ecx, dword ptr [edx + ecx*4]
  ecx=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x5c7a34: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5c7a37: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x5c7a3b: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5c7a3f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5c7a41: call 0x464940
  esp-=4; W32(esp,0x5c7a46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7a46: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c7a49: jne 0x5c7a50
  if ((fa!=fb)) goto L_005c7a50;
  // 0x5c7a4b: mov esi, 2
  esi=(uint32_t)(0x2u);
L_005c7a50:;
  // 0x5c7a50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c7a51: call 0x5f65b0
  esp-=4; W32(esp,0x5c7a56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7a56: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5c7a58: call 0x5a12d0
  esp-=4; W32(esp,0x5c7a5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a12d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7a5d: fld dword ptr [edi + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x34u))));
  // 0x5c7a60: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5c7a62: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x5c7a68: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5c7a6b: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5c7a6f: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5c7a72: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5c7a76: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5c7a79: lea eax, [esp + 0xe4]
  eax=(uint32_t)((uint32_t)(esp+0xe4u));
  // 0x5c7a80: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5c7a84: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5c7a88: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c7a89: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x5c7a8d: call 0x59e540
  esp-=4; W32(esp,0x5c7a92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7a92: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5c7a97: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5c7a9c: lea edi, [esp + 0x68]
  edi=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5c7aa0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5c7aa2: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c7aa5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7aa8: lea ecx, [esp + 0x124]
  ecx=(uint32_t)((uint32_t)(esp+0x124u));
  // 0x5c7aaf: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5c7ab2: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5c7ab5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c7ab6: call 0x62bb56
  esp-=4; W32(esp,0x5c7abbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7abb: lea edx, [esp + 0x60]
  edx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5c7abf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c7ac0: lea eax, [esp + 0x124]
  eax=(uint32_t)((uint32_t)(esp+0x124u));
  // 0x5c7ac7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c7ac8: lea ecx, [esp + 0x68]
  ecx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5c7acc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c7acd: call 0x62af9c
  esp-=4; W32(esp,0x5c7ad2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7ad2: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5c7ad5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c7ad6: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5c7ada: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c7adb: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5c7adf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c7ae0: call 0x678090
  esp-=4; W32(esp,0x5c7ae5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7ae5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7ae8: lea ecx, [esp + 0xe0]
  ecx=(uint32_t)((uint32_t)(esp+0xe0u));
  // 0x5c7aef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c7af0: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5c7af4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c7af5: lea eax, [esp + 0xe8]
  eax=(uint32_t)((uint32_t)(esp+0xe8u));
  // 0x5c7afc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c7afd: call 0x62af9c
  esp-=4; W32(esp,0x5c7b02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7b02: lea ecx, [esp + 0xa0]
  ecx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x5c7b09: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c7b0a: call 0x59e4c0
  esp-=4; W32(esp,0x5c7b0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7b0f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7b12: lea edx, [esp + 0xa0]
  edx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x5c7b19: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c7b1a: lea eax, [esp + 0x64]
  eax=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5c7b1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c7b1f: lea ecx, [esp + 0xa8]
  ecx=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x5c7b26: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c7b27: call 0x62af9c
  esp-=4; W32(esp,0x5c7b2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7b2c: mov eax, dword ptr [0x71b1b8]
  eax=(uint32_t)(R32((uint32_t)(0x71b1b8u)));
  // 0x5c7b31: mov ecx, dword ptr [0x71b1bc]
  ecx=(uint32_t)(R32((uint32_t)(0x71b1bcu)));
  // 0x5c7b37: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7b3a: mov edx, esp
  edx=(uint32_t)(esp);
  // 0x5c7b3c: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5c7b3e: mov eax, dword ptr [0x71b1c0]
  eax=(uint32_t)(R32((uint32_t)(0x71b1c0u)));
  // 0x5c7b43: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c7b46: mov ecx, dword ptr [0x71b1c4]
  ecx=(uint32_t)(R32((uint32_t)(0x71b1c4u)));
  // 0x5c7b4c: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5c7b4f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c7b50: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5c7b53: call 0x678900
  esp-=4; W32(esp,0x5c7b58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7b58: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5c7b5c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7b5f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5c7b61: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c7b63: jbe 0x5c7cf2
  if ((fr==0)) goto L_005c7cf2;
  // 0x5c7b69: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005c7b70:;
  // 0x5c7b70: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5c7b74: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5c7b76: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5c7b79: lea eax, [edi + edx]
  eax=(uint32_t)((uint32_t)(edi+edx));
  // 0x5c7b7c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c7b7d: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5c7b81: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c7b82: call 0x678050
  esp-=4; W32(esp,0x5c7b87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7b87: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5c7b8b: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5c7b8d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c7b8e: lea eax, [esp + 0xac]
  eax=(uint32_t)((uint32_t)(esp+0xacu));
  // 0x5c7b95: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c7b96: lea ecx, [esp + 0xf0]
  ecx=(uint32_t)((uint32_t)(esp+0xf0u));
  // 0x5c7b9d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c7b9e: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5c7ba2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c7ba3: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5c7ba7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c7ba8: call 0x59ee30
  esp-=4; W32(esp,0x5c7badu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ee30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7bad: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7bb0: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c7bb2: jne 0x5c7c73
  if ((fr!=0)) goto L_005c7c73;
  // 0x5c7bb8: call 0x59e5a0
  esp-=4; W32(esp,0x5c7bbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e5a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5c7bbd: fmul dword ptr [0x71af6c]
  { double v=(double)rt_f32(R32((uint32_t)(0x71af6cu))); y1=y1*v; }
  // 0x5c7bc3: fmul dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); y1=y1*v; }
  // 0x5c7bc7: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5c7bcb: call 0x59e590
  esp-=4; W32(esp,0x5c7bd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5c7bd0: fmul dword ptr [0x71af68]
  { double v=(double)rt_f32(R32((uint32_t)(0x71af68u))); y1=y1*v; }
  // 0x5c7bd6: push 0x437f0000
  { uint32_t v=0x437f0000u; esp-=4; W32(esp,v); }
  // 0x5c7bdb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c7bdc: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x5c7be0: fld dword ptr [0x71af70]
  y2=((double)rt_f32(R32((uint32_t)(0x71af70u))));
  // 0x5c7be6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c7be8: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x5c7bec: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5c7bf0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c7bf1: fstp st(0)
  y1=y1; (void)0;
  // 0x5c7bf3: call 0x59f200
  esp-=4; W32(esp,0x5c7bf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059f200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5c7bf8: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x5c7bfe: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7c01: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5c7c05: call 0x464940
  esp-=4; W32(esp,0x5c7c0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7c0a: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c7c0d: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5c7c11: jne 0x5c7c19
  if ((fa!=fb)) goto L_005c7c19;
  // 0x5c7c13: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
L_005c7c19:;
  // 0x5c7c19: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5c7c1d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c7c1f: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5c7c23: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5c7c27: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c7c29: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x5c7c2d: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5c7c31: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c7c33: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x5c7c37: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x5c7c3b: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5c7c3f: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5c7c43: call 0x662c40
  esp-=4; W32(esp,0x5c7c48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7c48: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5c7c4c: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5c7c50: call 0x662c40
  esp-=4; W32(esp,0x5c7c55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7c55: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5c7c59: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5c7c5d: call 0x662c40
  esp-=4; W32(esp,0x5c7c62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7c62: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5c7c66: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5c7c6a: call 0x662c40
  esp-=4; W32(esp,0x5c7c6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7c6f: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
L_005c7c73:;
  // 0x5c7c73: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5c7c77: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5c7c7b: add ecx, 0xa0
  { uint32_t a=ecx, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c7c81: mov dword ptr [esp + 0x48], ecx
  W32((uint32_t)(esp+0x48u),ecx);
  // 0x5c7c85: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c7c87: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5c7c89: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5c7c8d: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c7c90: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5c7c94: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5c7c97: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5c7c9b: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5c7c9f: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5c7ca2: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c7ca4: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5c7ca8: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c7cab: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5c7cad: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5c7cb1: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c7cb4: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5c7cb8: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5c7cbb: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5c7cbe: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c7cc0: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5c7cc4: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c7cc7: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5c7cc9: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5c7ccd: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c7cd0: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5c7cd4: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5c7cd7: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5c7cdb: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5c7cdf: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5c7ce2: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c7ce4: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c7ce7: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5c7ce8: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c7cea: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x5c7cec: jb 0x5c7b70
  if ((fa<fb)) goto L_005c7b70;
L_005c7cf2:;
  // 0x5c7cf2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c7cf3: call 0x678930
  esp-=4; W32(esp,0x5c7cf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7cf8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7cfb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c7cfc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c7cfd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c7cff: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c7d00: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5c7d02: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c7d03: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c7d10(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c7d10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c7d11: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5c7d15: movzx eax, word ptr [esi + 0xc]
  eax=(uint32_t)(R16((uint32_t)(esi+0xcu)));
  // 0x5c7d19: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c7d1c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c7d1d: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5c7d22: je 0x5c7d8e
  if ((fa==fb)) goto L_005c7d8e;
  // 0x5c7d24: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c7d25: je 0x5c7d32
  if (zf) goto L_005c7d32;
  // 0x5c7d27: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c7d28: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5c7d2e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c7d30: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c7d31: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c7d32:;
  // 0x5c7d32: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c7d33: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5c7d37: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c7d38: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5c7d3a: call 0x5c7a00
  esp-=4; W32(esp,0x5c7d3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c7a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7d3f: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5c7d42: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5c7d48: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7d4b: fst dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1));
  // 0x5c7d4e: mov eax, dword ptr [ebx + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x3cu)));
  // 0x5c7d51: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c7d53: je 0x5c7da9
  if ((fr==0)) goto L_005c7da9;
  // 0x5c7d55: fcomp dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c7d5b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c7d5d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c7d60: jne 0x5c7dab
  if ((fr!=0)) goto L_005c7dab;
  // 0x5c7d62: fld dword ptr [ebx + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x34u))));
  // 0x5c7d65: fsub dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1-v; }
  // 0x5c7d6b: fst dword ptr [ebx + 0x34]
  W32((uint32_t)(ebx+0x34u), rt_u32f((float)y1));
  // 0x5c7d6e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c7d74: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c7d76: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c7d79: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5c7d7b: jp 0x5c7dad
  if (pf) goto L_005c7dad;
  // 0x5c7d7d: mov dword ptr [ebx + 0x34], 0
  W32((uint32_t)(ebx+0x34u),0x0u);
  // 0x5c7d84: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c7d85: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c7d86: mov word ptr [esi + 0xc], 2
  W16((uint32_t)(esi+0xcu),0x2u);
  // 0x5c7d8c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c7d8d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c7d8e:;
  // 0x5c7d8e: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x5c7d95: call 0x66405e
  esp-=4; W32(esp,0x5c7d9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7d9a: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c7d9c: mov word ptr [esi + 0xe], ax
  W16((uint32_t)(esi+0xeu),(eax&0xffffu));
  // 0x5c7da0: mov word ptr [esi + 0xc], di
  W16((uint32_t)(esi+0xcu),(edi&0xffffu));
  // 0x5c7da4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5c7da6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c7da7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c7da8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c7da9:;
  // 0x5c7da9: fstp st(0)
  y1=y1; (void)0;
L_005c7dab:;
  // 0x5c7dab: mov eax, edi
  eax=(uint32_t)(edi);
L_005c7dad:;
  // 0x5c7dad: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c7dae: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c7daf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c7db0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c7de0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c7de0: fld dword ptr [edi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x30u))));
  // 0x5c7de3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c7de4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c7dea: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5c7dec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c7dee: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c7df1: jnp 0x5c7e42
  if (!pf) goto L_005c7e42;
  // 0x5c7df3: fld dword ptr [edi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x30u))));
  // 0x5c7df6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c7dfc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c7dfe: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c7e01: jne 0x5c7e1a
  if ((fr!=0)) goto L_005c7e1a;
  // 0x5c7e03: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c7e04: mov bl, byte ptr [esi + 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11u)))&0xffu);
  // 0x5c7e07: cmp bl, 0xa
  { uint32_t a=(ebx&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c7e0a: jge 0x5c7e19
  if (((int8_t)fa>=(int8_t)fb)) goto L_005c7e19;
  // 0x5c7e0c: fld dword ptr [edi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x30u))));
  // 0x5c7e0f: call 0x662c40
  esp-=4; W32(esp,0x5c7e14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c7e14: add al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5c7e16: mov byte ptr [esi + 0x11], al
  W8((uint32_t)(esi+0x11u),(eax&0xffu));
L_005c7e19:;
  // 0x5c7e19: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005c7e1a:;
  // 0x5c7e1a: fld dword ptr [edi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x30u))));
  // 0x5c7e1d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c7e23: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c7e25: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c7e28: jp 0x5c7e3b
  if (pf) goto L_005c7e3b;
  // 0x5c7e2a: mov al, byte ptr [esi + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11u)))&0xffu);
  // 0x5c7e2d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c7e2f: jle 0x5c7e3b
  if (((fr==0||((fr>>7)&1u)))) goto L_005c7e3b;
  // 0x5c7e31: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5c7e33: mov byte ptr [esi + 0x11], al
  W8((uint32_t)(esi+0x11u),(eax&0xffu));
  // 0x5c7e36: mov ebp, 1
  ebp=(uint32_t)(0x1u);
L_005c7e3b:;
  // 0x5c7e3b: mov dword ptr [edi + 0x30], 0
  W32((uint32_t)(edi+0x30u),0x0u);
L_005c7e42:;
  // 0x5c7e42: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5c7e44: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c7e45: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c7f70(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c7f70: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5c7f74: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c7f7a: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5c7f7e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5c7f80: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c7f83: jne 0x5c7fa4
  if ((fr!=0)) goto L_005c7fa4;
  // 0x5c7f85: fld qword ptr [0x691268]
  y2=(rt_f64(R64((uint32_t)(0x691268u))));
  // 0x5c7f8b: call 0x6635da
  esp-=4; W32(esp,0x5c7f90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5c7f90: fcom dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); rt_fcom(c, y2, v);  }
  // 0x5c7f96: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5c7f98: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c7f9b: jne 0x5c7fc2
  if ((fr!=0)) goto L_005c7fc2;
  // 0x5c7f9d: fsub dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y2=y2-v; }
  // 0x5c7fa3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
L_005c7fa4:;
  // 0x5c7fa4: fld qword ptr [0x694888]
  y2=(rt_f64(R64((uint32_t)(0x694888u))));
  // 0x5c7faa: call 0x6635da
  esp-=4; W32(esp,0x5c7fafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5c7faf: fcom dword ptr [0x691270]
  { double v=(double)rt_f32(R32((uint32_t)(0x691270u))); rt_fcom(c, y2, v);  }
  // 0x5c7fb5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5c7fb7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c7fba: jp 0x5c7fc2
  if (pf) goto L_005c7fc2;
  // 0x5c7fbc: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y2=y2+v; }
L_005c7fc2:;
  // 0x5c7fc2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005c7fd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c7fd0: sub esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7fd3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c7fd4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c7fd5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c7fd6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c7fd7: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5c7fd9: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5c7fdb: movzx eax, byte ptr [esi + 0xb]
  eax=(uint32_t)(R8((uint32_t)(esi+0xbu)));
  // 0x5c7fdf: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5c7fe1: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c7fe3: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x5c7fe8: je 0x5c7ff7
  if ((fa==fb)) goto L_005c7ff7;
  // 0x5c7fea: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c7feb: je 0x5c8008
  if (zf) goto L_005c8008;
  // 0x5c7fed: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c7fee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c7fef: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c7ff0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c7ff2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c7ff3: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c7ff6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005c7ff7:;
  // 0x5c7ff7: call 0x5c7de0
  esp-=4; W32(esp,0x5c7ffcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005c7de0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c7ffc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c7ffe: je 0x5c8153
  if ((fr==0)) goto L_005c8153;
  // 0x5c8004: mov byte ptr [esi + 0xb], 1
  W8((uint32_t)(esi+0xbu),0x1u);
L_005c8008:;
  // 0x5c8008: fld dword ptr [edi + 0x20]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+0x20u))));
  // 0x5c800b: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x5c8010: fadd dword ptr [edi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x10u))); ST(0)=ST(0)+v; }
  // 0x5c8013: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5c8017: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c8018: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5c801c: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)ST(0))); FPOP();
  // 0x5c8020: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c8021: fld dword ptr [edi + 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x5c8024: fadd dword ptr [edi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x24u))); ST(0)=ST(0)+v; }
  // 0x5c8027: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)ST(0))); FPOP();
  // 0x5c802b: fld dword ptr [edi + 0x28]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+0x28u))));
  // 0x5c802e: fadd dword ptr [edi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x18u))); ST(0)=ST(0)+v; }
  // 0x5c8031: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)ST(0))); FPOP();
  // 0x5c8035: fld dword ptr [edi + 0x1c]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+0x1cu))));
  // 0x5c8038: fadd dword ptr [edi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x2cu))); ST(0)=ST(0)+v; }
  // 0x5c803b: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)ST(0))); FPOP();
  // 0x5c803f: call 0x6780d0
  esp-=4; W32(esp,0x5c8044u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c8044: fld dword ptr [edi + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+0x10u))));
  // 0x5c8047: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c804a: fsub dword ptr [edi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x20u))); ST(0)=ST(0)-v; }
  // 0x5c804d: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5c8051: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c8052: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5c8056: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)ST(0))); FPOP();
  // 0x5c805a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c805b: fld dword ptr [edi + 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x5c805e: mov dword ptr [esp + 0x38], 0x3f800000
  W32((uint32_t)(esp+0x38u),0x3f800000u);
  // 0x5c8066: fsub dword ptr [edi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x24u))); ST(0)=ST(0)-v; }
  // 0x5c8069: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)ST(0))); FPOP();
  // 0x5c806d: fld dword ptr [edi + 0x18]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+0x18u))));
  // 0x5c8070: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); ST(0)=ST(0)-v; }
  // 0x5c8073: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)ST(0))); FPOP();
  // 0x5c8077: fld dword ptr [edi + 0x1c]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+0x1cu))));
  // 0x5c807a: fsub dword ptr [edi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x2cu))); ST(0)=ST(0)-v; }
  // 0x5c807d: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)ST(0))); FPOP();
  // 0x5c8081: call 0x62a5f0
  esp-=4; W32(esp,0x5c8086u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c8086: fld dword ptr [esp + 0x1c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5c808a: fmul dword ptr [0x71b1f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x71b1f0u))); ST(0)=ST(0)*v; }
  // 0x5c8090: fld dword ptr [esp + 0x18]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5c8094: fmul dword ptr [0x71b1ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x71b1ecu))); ST(0)=ST(0)*v; }
  // 0x5c809a: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x5c809c: fld dword ptr [esp + 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5c80a0: fmul dword ptr [0x71b1e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x71b1e8u))); ST(0)=ST(0)*v; }
  // 0x5c80a6: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x5c80a8: call 0x6631e0
  esp-=4; W32(esp,0x5c80adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006631e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c80ad: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)ST(0))); FPOP();
  // 0x5c80b1: fld dword ptr [esp + 0x1c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5c80b5: fmul dword ptr [0x71b1e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x71b1e0u))); ST(0)=ST(0)*v; }
  // 0x5c80bb: fld dword ptr [esp + 0x18]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5c80bf: fmul dword ptr [0x71b1dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x71b1dcu))); ST(0)=ST(0)*v; }
  // 0x5c80c5: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x5c80c7: fld dword ptr [esp + 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5c80cb: fmul dword ptr [0x71b1d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x71b1d8u))); ST(0)=ST(0)*v; }
  // 0x5c80d1: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x5c80d3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x5c80d9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5c80db: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c80de: jp 0x5c80ea
  if (pf) goto L_005c80ea;
  // 0x5c80e0: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5c80e4: fchs 
  ST(0)=-ST(0);
  // 0x5c80e6: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)ST(0))); FPOP();
L_005c80ea:;
  // 0x5c80ea: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c80ec: mov dword ptr [esp + 0x34], ebx
  W32((uint32_t)(esp+0x34u),ebx);
  // 0x5c80f0: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
  // 0x5c80f5: lea edi, [esp + 0x38]
  edi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5c80f9: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5c80fb: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5c80ff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c8100: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5c8104: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c8105: mov dword ptr [esp + 0x44], ebx
  W32((uint32_t)(esp+0x44u),ebx);
  // 0x5c8109: mov dword ptr [esp + 0x48], ebx
  W32((uint32_t)(esp+0x48u),ebx);
  // 0x5c810d: mov dword ptr [esp + 0x40], 0xb
  W32((uint32_t)(esp+0x40u),0xbu);
  // 0x5c8115: call 0x678050
  esp-=4; W32(esp,0x5c811au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c811a: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5c811e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c811f: call 0x5c7f70
  esp-=4; W32(esp,0x5c8124u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005c7f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c8124: movzx ecx, byte ptr [esi + 0x13]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x13u)));
  // 0x5c8128: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)ST(0))); FPOP();
  // 0x5c812c: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5c8130: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c8131: mov dword ptr [esp + 0x78], 0x3f800000
  W32((uint32_t)(esp+0x78u),0x3f800000u);
  // 0x5c8139: mov dword ptr [esp + 0x7c], ecx
  W32((uint32_t)(esp+0x7cu),ecx);
  // 0x5c813d: mov dword ptr [esp + 0x80], 1
  W32((uint32_t)(esp+0x80u),0x1u);
  // 0x5c8148: call 0x4e9960
  esp-=4; W32(esp,0x5c814du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c814d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c8150: mov byte ptr [esi + 0xb], bl
  W8((uint32_t)(esi+0xbu),(ebx&0xffu));
L_005c8153:;
  // 0x5c8153: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c8154: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c8155: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5c8157: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c8158: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c8159: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c815c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c8160(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c8160: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c8161: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5c8165: movzx eax, word ptr [esi + 8]
  eax=(uint32_t)(R16((uint32_t)(esi+0x8u)));
  // 0x5c8169: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c816c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c816d: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5c8172: je 0x5c81bf
  if ((fa==fb)) goto L_005c81bf;
  // 0x5c8174: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c8175: je 0x5c8182
  if (zf) goto L_005c8182;
  // 0x5c8177: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c8178: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5c817e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c8180: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c8181: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c8182:;
  // 0x5c8182: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5c8186: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5c8188: call 0x5c7fd0
  esp-=4; W32(esp,0x5c818du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c7fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c818d: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5c8190: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5c8196: mov al, byte ptr [esi + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11u)))&0xffu);
  // 0x5c8199: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c819b: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x5c81a0: fst dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1));
  // 0x5c81a3: jg 0x5c81a9
  if (((fr!=0&&!((fr>>7)&1u)))) goto L_005c81a9;
  // 0x5c81a5: mov word ptr [esi + 8], cx
  W16((uint32_t)(esi+0x8u),(ecx&0xffffu));
L_005c81a9:;
  // 0x5c81a9: fcomp dword ptr [0x68ed1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed1cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c81af: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c81b1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c81b4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5c81b6: jne 0x5c81dc
  if ((fr!=0)) goto L_005c81dc;
  // 0x5c81b8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c81b9: mov word ptr [esi + 8], cx
  W16((uint32_t)(esi+0x8u),(ecx&0xffffu));
  // 0x5c81bd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c81be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c81bf:;
  // 0x5c81bf: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5c81c3: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x5c81ca: mov cl, byte ptr [eax + 0x38]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x38u)))&0xffu);
  // 0x5c81cd: mov byte ptr [esi + 0x13], cl
  W8((uint32_t)(esi+0x13u),(ecx&0xffu));
  // 0x5c81d0: mov dl, byte ptr [eax + 0x3c]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x3cu)))&0xffu);
  // 0x5c81d3: mov byte ptr [esi + 0x12], dl
  W8((uint32_t)(esi+0x12u),(edx&0xffu));
  // 0x5c81d6: mov word ptr [esi + 8], di
  W16((uint32_t)(esi+0x8u),(edi&0xffffu));
  // 0x5c81da: mov eax, edi
  eax=(uint32_t)(edi);
L_005c81dc:;
  // 0x5c81dc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c81dd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c81de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c81e0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c81e0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c81e3: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5c81e9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c81ea: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5c81f0: mov ebp, dword ptr [0x71b6c8]
  ebp=(uint32_t)(R32((uint32_t)(0x71b6c8u)));
  // 0x5c81f6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c81f7: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2));
  // 0x5c81fb: fld dword ptr [0x68a868]
  y3=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5c8201: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5c8203: mov eax, dword ptr [0x71b6cc]
  eax=(uint32_t)(R32((uint32_t)(0x71b6ccu)));
  // 0x5c8208: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3));
  // 0x5c820c: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5c8210: movzx eax, byte ptr [esi + 0xb]
  eax=(uint32_t)(R8((uint32_t)(esi+0xbu)));
  // 0x5c8214: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5c8217: lea ecx, [eax + 0x71b6d0]
  ecx=(uint32_t)((uint32_t)(eax+0x71b6d0u));
  // 0x5c821d: lea edx, [eax + 0x71b720]
  edx=(uint32_t)((uint32_t)(eax+0x71b720u));
  // 0x5c8223: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5c8227: mov cl, byte ptr [esi + 0xd]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xdu)))&0xffu);
  // 0x5c822a: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5c822e: movzx edx, cl
  edx=(uint32_t)((ecx&0xffu));
  // 0x5c8231: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5c8233: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c8236: jbe 0x5c823d
  if ((fa<=fb)) goto L_005c823d;
  // 0x5c8238: mov eax, 2
  eax=(uint32_t)(0x2u);
L_005c823d:;
  // 0x5c823d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c823e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c823f: lea ebx, [eax + 1]
  ebx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x5c8242: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5c8244: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c8246: jbe 0x5c8273
  if ((fr==0)) goto L_005c8273;
  // 0x5c8248: mov eax, 0x71b778
  eax=(uint32_t)(0x71b778u);
  // 0x5c824d: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x5c824f: nop 
L_005c8250:;
  // 0x5c8250: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x5c8252: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c8255: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5c8256: fadd dword ptr [eax - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xffffffecu))); y3=y3+v; }
  // 0x5c8259: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x5c825b: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x5c825d: fadd dword ptr [eax - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xfffffff0u))); y3=y3+v; }
  // 0x5c8260: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x5c8262: fadd dword ptr [eax - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xfffffff4u))); y3=y3+v; }
  // 0x5c8265: jne 0x5c8250
  if (!zf) goto L_005c8250;
  // 0x5c8267: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3));
  // 0x5c826b: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x5c826d: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3));
  // 0x5c8271: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
L_005c8273:;
  // 0x5c8273: sub edx, 0
  { uint32_t a=edx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c8276: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5c8278: lea eax, [edi + edi*2]
  eax=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x5c827b: fadd dword ptr [eax*4 + 0x71b770]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0x71b770u))); y4=y4+v; }
  // 0x5c8282: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c8283: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c8284: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y4)); (void)0;
  // 0x5c8288: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x5c828a: fadd dword ptr [eax*4 + 0x71b774]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0x71b774u))); y3=y3+v; }
  // 0x5c8291: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x5c8295: fadd dword ptr [eax*4 + 0x71b778]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0x71b778u))); y2=y2+v; }
  // 0x5c829c: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x5c82a0: je 0x5c82a8
  if ((fa==fb)) goto L_005c82a8;
  // 0x5c82a2: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5c82a3: je 0x5c82a8
  if (zf) goto L_005c82a8;
  // 0x5c82a5: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5c82a6: jne 0x5c82bb
  if (!zf) goto L_005c82bb;
L_005c82a8:;
  // 0x5c82a8: fld dword ptr [esi + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5c82ab: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5c82af: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5c82b1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c82b4: jne 0x5c82bb
  if ((fr!=0)) goto L_005c82bb;
  // 0x5c82b6: inc cl
  { uint32_t r=((ecx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5c82b8: mov byte ptr [esi + 0xd], cl
  W8((uint32_t)(esi+0xdu),(ecx&0xffu));
L_005c82bb:;
  // 0x5c82bb: fld dword ptr [esi + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5c82be: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5c82c0: fld dword ptr [esp + 8]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5c82c4: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x5c82c6: fdivp st(1)
  y2=y2/y3; (void)0;
  // 0x5c82c8: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5c82cc: fstp st(0)
  y1=y1; (void)0;
  // 0x5c82ce: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5c82d2: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c82d8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c82da: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c82dd: jne 0x5c82e7
  if ((fr!=0)) goto L_005c82e7;
  // 0x5c82df: mov dword ptr [esp + 8], 0x3f800000
  W32((uint32_t)(esp+0x8u),0x3f800000u);
L_005c82e7:;
  // 0x5c82e7: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5c82eb: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5c82ef: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x5c82f3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c82f4: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5c82f8: lea edx, [esi + 0x28]
  edx=(uint32_t)((uint32_t)(esi+0x28u));
  // 0x5c82fb: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x5c82ff: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
  // 0x5c8303: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5c8306: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c8307: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c8308: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c8309: call 0x6784f0
  esp-=4; W32(esp,0x5c830eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006784f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c830e: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5c8312: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x5c8316: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5c831a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c831d: add esi, 0x18
  { uint32_t a=esi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5c8320: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x5c8324: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x5c8328: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5c832b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c832c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c832d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c832e: call 0x6784f0
  esp-=4; W32(esp,0x5c8333u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006784f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c8333: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c8336: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c8337: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c8339: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c833a: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c833d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c8350(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c8350: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c8351: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c8353: call 0x5f65b0
  esp-=4; W32(esp,0x5c8358u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c8358: mov ecx, dword ptr [0x71b7c8]
  ecx=(uint32_t)(R32((uint32_t)(0x71b7c8u)));
  // 0x5c835e: mov edx, dword ptr [0x71b7cc]
  edx=(uint32_t)(R32((uint32_t)(0x71b7ccu)));
  // 0x5c8364: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5c8366: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c8369: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5c836b: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c836d: mov ecx, dword ptr [0x71b7d0]
  ecx=(uint32_t)(R32((uint32_t)(0x71b7d0u)));
  // 0x5c8373: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c8376: mov edx, dword ptr [0x71b7d4]
  edx=(uint32_t)(R32((uint32_t)(0x71b7d4u)));
  // 0x5c837c: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c837f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c8380: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c8383: call 0x678900
  esp-=4; W32(esp,0x5c8388u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c8388: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5c838a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c838b: call 0x5f6680
  esp-=4; W32(esp,0x5c8390u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c8390: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5c8392: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5c8397: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x5c8399: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c839c: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x5c839e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c839f: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x5c83a1: call 0x6788d0
  esp-=4; W32(esp,0x5c83a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c83a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c83a7: call 0x678930
  esp-=4; W32(esp,0x5c83acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c83ac: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c83af: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c83b4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c83b5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c83c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c83c0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c83c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c84e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c84e0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c84e1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5c84e3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5c84e6: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c84e9: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5c84ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c84ed: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5c84f1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c84f2: call 0x62bb56
  esp-=4; W32(esp,0x5c84f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c84f7: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5c84fa: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c84fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c84fe: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5c8502: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c8503: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c8504: call 0x62af9c
  esp-=4; W32(esp,0x5c8509u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c8509: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5c850b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c850c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c8620(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c8620: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5c8624: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c862a: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5c862e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5c8630: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c8633: jne 0x5c8654
  if ((fr!=0)) goto L_005c8654;
  // 0x5c8635: fld qword ptr [0x691268]
  y2=(rt_f64(R64((uint32_t)(0x691268u))));
  // 0x5c863b: call 0x6635da
  esp-=4; W32(esp,0x5c8640u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5c8640: fcom dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); rt_fcom(c, y2, v);  }
  // 0x5c8646: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5c8648: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c864b: jne 0x5c8672
  if ((fr!=0)) goto L_005c8672;
  // 0x5c864d: fsub dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y2=y2-v; }
  // 0x5c8653: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
L_005c8654:;
  // 0x5c8654: fld qword ptr [0x694888]
  y2=(rt_f64(R64((uint32_t)(0x694888u))));
  // 0x5c865a: call 0x6635da
  esp-=4; W32(esp,0x5c865fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5c865f: fcom dword ptr [0x691270]
  { double v=(double)rt_f32(R32((uint32_t)(0x691270u))); rt_fcom(c, y2, v);  }
  // 0x5c8665: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5c8667: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c866a: jp 0x5c8672
  if (pf) goto L_005c8672;
  // 0x5c866c: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y2=y2+v; }
L_005c8672:;
  // 0x5c8672: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005c8680(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c8680: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c8681: mov ecx, dword ptr [eax + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x3cu)));
  // 0x5c8684: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c8686: je 0x5c869a
  if ((fr==0)) goto L_005c869a;
  // 0x5c8688: mov dword ptr [esi + 0x10], 0x42700000
  W32((uint32_t)(esi+0x10u),0x42700000u);
  // 0x5c868f: mov byte ptr [esi + 0xd], 0
  W8((uint32_t)(esi+0xdu),0x0u);
  // 0x5c8693: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c8698: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5c8699: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c869a:;
  // 0x5c869a: call 0x66405e
  esp-=4; W32(esp,0x5c869fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c869f: and al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5c86a1: mov byte ptr [esi + 0xa], al
  W8((uint32_t)(esi+0xau),(eax&0xffu));
  // 0x5c86a4: call 0x66405e
  esp-=4; W32(esp,0x5c86a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c86a9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5c86ab: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5c86b0: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c86b0u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5c86b2: mov dword ptr [esi + 0x10], 0
  W32((uint32_t)(esi+0x10u),0x0u);
  // 0x5c86b9: mov byte ptr [esi + 0xb], dl
  W8((uint32_t)(esi+0xbu),(edx&0xffu));
  // 0x5c86bc: call 0x66405e
  esp-=4; W32(esp,0x5c86c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c86c1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c86c2: mov ecx, 0x168
  ecx=(uint32_t)(0x168u);
  // 0x5c86c7: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c86c7u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c86c9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c86ca: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5c86ce: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5c86d2: fmul dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); y1=y1*v; }
  // 0x5c86d8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5c86db: call 0x5c8620
  esp-=4; W32(esp,0x5c86e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c8620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5c86e0: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5c86e3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c86e6: mov byte ptr [esi + 0xd], 0
  W8((uint32_t)(esi+0xdu),0x0u);
  // 0x5c86ea: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c86ef: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5c86f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005c8700(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c8700: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c8701: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5c8703: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5c8706: sub esp, 0x154
  { uint32_t a=esp, b=0x154u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c870c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c870d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c870e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c870f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c8711: call 0x5f65b0
  esp-=4; W32(esp,0x5c8716u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c8716: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5c8718: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c871b: movzx eax, byte ptr [eax + 0xa]
  eax=(uint32_t)(R8((uint32_t)(eax+0xau)));
  // 0x5c871f: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5c8722: add eax, 0x71b508
  { uint32_t a=eax, b=0x71b508u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c8727: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5c8729: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5c872c: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x5c8730: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5c8734: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5c8737: lea ecx, [esp + 0xa4]
  ecx=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5c873e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c873f: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5c8743: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5c8747: call 0x59e540
  esp-=4; W32(esp,0x5c874cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c874c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c874f: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5c8754: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5c8759: lea edi, [esp + 0x68]
  edi=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5c875d: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5c875f: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x5c8763: fmul dword ptr [eax + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x28u))); y1=y1*v; }
  // 0x5c8766: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x5c876a: fld dword ptr [esp + 0x90]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x5c8771: fmul dword ptr [eax + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x30u))); y1=y1*v; }
  // 0x5c8774: fstp dword ptr [esp + 0x90]
  W32((uint32_t)(esp+0x90u), rt_u32f((float)y1)); (void)0;
  // 0x5c877b: fld dword ptr [eax + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x5c877e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c8781: lea edx, [esp + 0x124]
  edx=(uint32_t)((uint32_t)(esp+0x124u));
  // 0x5c8788: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5c878b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c878c: call 0x62bb56
  esp-=4; W32(esp,0x5c8791u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c8791: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5c8795: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c8796: lea ecx, [esp + 0x124]
  ecx=(uint32_t)((uint32_t)(esp+0x124u));
  // 0x5c879d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c879e: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5c87a2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c87a3: call 0x62af9c
  esp-=4; W32(esp,0x5c87a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c87a8: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5c87ab: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c87ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c87af: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5c87b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c87b4: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5c87b8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c87b9: call 0x678090
  esp-=4; W32(esp,0x5c87beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c87be: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c87c1: lea eax, [esp + 0xa0]
  eax=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x5c87c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c87c9: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5c87cd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c87ce: lea edx, [esp + 0xa8]
  edx=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x5c87d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c87d6: call 0x62af9c
  esp-=4; W32(esp,0x5c87dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c87db: lea eax, [esp + 0xe0]
  eax=(uint32_t)((uint32_t)(esp+0xe0u));
  // 0x5c87e2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c87e3: call 0x59e4c0
  esp-=4; W32(esp,0x5c87e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c87e8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c87eb: lea ecx, [esp + 0xe0]
  ecx=(uint32_t)((uint32_t)(esp+0xe0u));
  // 0x5c87f2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c87f3: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5c87f7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c87f8: lea eax, [esp + 0xe8]
  eax=(uint32_t)((uint32_t)(esp+0xe8u));
  // 0x5c87ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c8800: call 0x62af9c
  esp-=4; W32(esp,0x5c8805u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c8805: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5c8809: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5c880c: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c880f: je 0x5c8836
  if ((fa==fb)) goto L_005c8836;
  // 0x5c8811: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c8812: jne 0x5c8865
  if (!zf) goto L_005c8865;
  // 0x5c8814: mov eax, dword ptr [0x71b7b0]
  eax=(uint32_t)(R32((uint32_t)(0x71b7b0u)));
  // 0x5c8819: mov ecx, dword ptr [0x71b7b4]
  ecx=(uint32_t)(R32((uint32_t)(0x71b7b4u)));
  // 0x5c881f: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c8822: mov edx, esp
  edx=(uint32_t)(esp);
  // 0x5c8824: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5c8826: mov eax, dword ptr [0x71b7b8]
  eax=(uint32_t)(R32((uint32_t)(0x71b7b8u)));
  // 0x5c882b: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c882e: mov ecx, dword ptr [0x71b7bc]
  ecx=(uint32_t)(R32((uint32_t)(0x71b7bcu)));
  // 0x5c8834: jmp 0x5c8856
  goto L_005c8856;
L_005c8836:;
  // 0x5c8836: mov eax, dword ptr [0x71b7a0]
  eax=(uint32_t)(R32((uint32_t)(0x71b7a0u)));
  // 0x5c883b: mov ecx, dword ptr [0x71b7a4]
  ecx=(uint32_t)(R32((uint32_t)(0x71b7a4u)));
  // 0x5c8841: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c8844: mov edx, esp
  edx=(uint32_t)(esp);
  // 0x5c8846: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5c8848: mov eax, dword ptr [0x71b7a8]
  eax=(uint32_t)(R32((uint32_t)(0x71b7a8u)));
  // 0x5c884d: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c8850: mov ecx, dword ptr [0x71b7ac]
  ecx=(uint32_t)(R32((uint32_t)(0x71b7acu)));
L_005c8856:;
  // 0x5c8856: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5c8859: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c885a: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5c885d: call 0x678900
  esp-=4; W32(esp,0x5c8862u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c8862: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005c8865:;
  // 0x5c8865: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5c8869: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5c886b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c886d: jbe 0x5c89d9
  if ((fr==0)) goto L_005c89d9;
L_005c8873:;
  // 0x5c8873: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5c8877: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5c8879: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5c887c: lea eax, [edi + edx]
  eax=(uint32_t)((uint32_t)(edi+edx));
  // 0x5c887f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c8880: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5c8884: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c8885: call 0x678050
  esp-=4; W32(esp,0x5c888au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c888a: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5c888e: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5c8890: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c8891: lea eax, [esp + 0xec]
  eax=(uint32_t)((uint32_t)(esp+0xecu));
  // 0x5c8898: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c8899: lea ecx, [esp + 0xb0]
  ecx=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x5c88a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c88a1: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5c88a5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c88a6: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5c88aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c88ab: call 0x59ee30
  esp-=4; W32(esp,0x5c88b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ee30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c88b0: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c88b3: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c88b5: jne 0x5c895a
  if ((fr!=0)) goto L_005c895a;
  // 0x5c88bb: call 0x59e5a0
  esp-=4; W32(esp,0x5c88c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e5a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5c88c0: fmul dword ptr [0x71b1fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x71b1fcu))); y1=y1*v; }
  // 0x5c88c6: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1*v; }
  // 0x5c88ca: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5c88ce: call 0x59e590
  esp-=4; W32(esp,0x5c88d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5c88d3: fmul dword ptr [0x71b1f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x71b1f8u))); y1=y1*v; }
  // 0x5c88d9: mov ecx, dword ptr [0x71b7c0]
  ecx=(uint32_t)(R32((uint32_t)(0x71b7c0u)));
  // 0x5c88df: mov edx, dword ptr [0xbcb4dc]
  edx=(uint32_t)(R32((uint32_t)(0xbcb4dcu)));
  // 0x5c88e5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c88e6: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x5c88ea: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c88eb: fld dword ptr [0x71b200]
  y2=((double)rt_f32(R32((uint32_t)(0x71b200u))));
  // 0x5c88f1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c88f2: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c88f4: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x5c88f7: fstp st(0)
  y1=y1; (void)0;
  // 0x5c88f9: call 0x59f200
  esp-=4; W32(esp,0x5c88feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059f200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5c88fe: fdiv dword ptr [0x71b7c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x71b7c4u))); y1=y1/v; }
  // 0x5c8904: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c8907: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c890a: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5c890c: fmul dword ptr [eax + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x18u))); y2=y2*v; }
  // 0x5c890f: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5c8911: fmul dword ptr [eax + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x1cu))); y3=y3*v; }
  // 0x5c8914: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y3)); (void)0;
  // 0x5c8918: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5c891a: fmul dword ptr [eax + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x20u))); y3=y3*v; }
  // 0x5c891d: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y3)); (void)0;
  // 0x5c8921: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5c8923: fmul dword ptr [eax + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x24u))); y2=y2*v; }
  // 0x5c8926: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x5c892a: call 0x662c40
  esp-=4; W32(esp,0x5c892fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c892f: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5c8933: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5c8937: call 0x662c40
  esp-=4; W32(esp,0x5c893cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c893c: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x5c8940: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5c8944: call 0x662c40
  esp-=4; W32(esp,0x5c8949u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c8949: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x5c894d: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5c8951: call 0x662c40
  esp-=4; W32(esp,0x5c8956u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c8956: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
L_005c895a:;
  // 0x5c895a: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5c895e: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5c8962: add edx, 0xa0
  { uint32_t a=edx, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c8968: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x5c896c: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c896e: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c8970: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5c8974: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c8977: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5c897b: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c897e: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5c8982: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5c8986: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c8989: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c898b: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5c898f: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c8992: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c8994: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5c8998: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c899b: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5c899f: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c89a2: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c89a5: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c89a7: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5c89ab: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c89ae: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c89b0: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5c89b4: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c89b7: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5c89bb: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c89be: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5c89c2: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c89c5: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c89c7: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5c89cb: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c89ce: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5c89cf: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c89d1: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x5c89d3: jb 0x5c8873
  if ((fa<fb)) goto L_005c8873;
L_005c89d9:;
  // 0x5c89d9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c89da: call 0x678930
  esp-=4; W32(esp,0x5c89dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c89df: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c89e2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c89e3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c89e4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c89e6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c89e7: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5c89e9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c89ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c89f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c89f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c89f1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5c89f5: movzx eax, word ptr [esi + 8]
  eax=(uint32_t)(R16((uint32_t)(esi+0x8u)));
  // 0x5c89f9: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c89fc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c89fd: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5c8a02: je 0x5c8a3b
  if ((fa==fb)) goto L_005c8a3b;
  // 0x5c8a04: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c8a05: je 0x5c8a12
  if (zf) goto L_005c8a12;
  // 0x5c8a07: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c8a08: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5c8a0e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c8a10: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c8a11: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c8a12:;
  // 0x5c8a12: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c8a13: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5c8a17: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c8a18: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5c8a1a: call 0x5c81e0
  esp-=4; W32(esp,0x5c8a1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c81e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c8a1f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c8a20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c8a21: call 0x5c8700
  esp-=4; W32(esp,0x5c8a26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c8700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c8a26: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5c8a29: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5c8a2f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c8a32: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c8a33: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5c8a35: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c8a36: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5c8a39: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c8a3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c8a3b:;
  // 0x5c8a3b: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5c8a3f: call 0x5c8680
  esp-=4; W32(esp,0x5c8a44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c8680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c8a44: mov word ptr [esi + 8], di
  W16((uint32_t)(esi+0x8u),(edi&0xffffu));
  // 0x5c8a48: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5c8a4a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c8a4b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c8a4c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c8da0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c8da0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c8da1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5c8da3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5c8da6: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c8da9: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5c8dac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c8dad: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5c8db1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c8db2: call 0x62bb56
  esp-=4; W32(esp,0x5c8db7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c8db7: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5c8dba: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c8dbd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c8dbe: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5c8dc2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c8dc3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c8dc4: call 0x62af9c
  esp-=4; W32(esp,0x5c8dc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c8dc9: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5c8dcb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c8dcc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c8df0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c8df0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5c8df4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c8dfa: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5c8dfe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5c8e00: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c8e03: jne 0x5c8e24
  if ((fr!=0)) goto L_005c8e24;
  // 0x5c8e05: fld qword ptr [0x691268]
  y2=(rt_f64(R64((uint32_t)(0x691268u))));
  // 0x5c8e0b: call 0x6635da
  esp-=4; W32(esp,0x5c8e10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5c8e10: fcom dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); rt_fcom(c, y2, v);  }
  // 0x5c8e16: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5c8e18: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c8e1b: jne 0x5c8e42
  if ((fr!=0)) goto L_005c8e42;
  // 0x5c8e1d: fsub dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y2=y2-v; }
  // 0x5c8e23: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
L_005c8e24:;
  // 0x5c8e24: fld qword ptr [0x694888]
  y2=(rt_f64(R64((uint32_t)(0x694888u))));
  // 0x5c8e2a: call 0x6635da
  esp-=4; W32(esp,0x5c8e2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5c8e2f: fcom dword ptr [0x691270]
  { double v=(double)rt_f32(R32((uint32_t)(0x691270u))); rt_fcom(c, y2, v);  }
  // 0x5c8e35: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5c8e37: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c8e3a: jp 0x5c8e42
  if (pf) goto L_005c8e42;
  // 0x5c8e3c: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y2=y2+v; }
L_005c8e42:;
  // 0x5c8e42: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005c8e50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c8e50: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c8e51: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5c8e53: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5c8e56: sub esp, 0xe4
  { uint32_t a=esp, b=0xe4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c8e5c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c8e5d: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c8e60: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5c8e63: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c8e64: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5c8e66: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c8e68: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c8e69: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
  // 0x5c8e71: je 0x5c9101
  if ((fa==fb)) goto L_005c9101;
  // 0x5c8e77: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c8e78: je 0x5c8fc5
  if (zf) goto L_005c8fc5;
  // 0x5c8e7e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c8e7f: je 0x5c8e8c
  if (zf) goto L_005c8e8c;
  // 0x5c8e81: mov dword ptr [ebx], esi
  W32((uint32_t)(ebx),esi);
  // 0x5c8e83: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x5c8e87: jmp 0x5c912b
  goto L_005c912b;
L_005c8e8c:;
  // 0x5c8e8c: cmp word ptr [ebx + 0x12], 3
  { uint32_t a=R16((uint32_t)(ebx+0x12u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c8e91: jae 0x5c8fb9
  if ((fa>=fb)) goto L_005c8fb9;
  // 0x5c8e97: jmp 0x5c8ea0
  goto L_005c8ea0;
L_005c8e99:;
  // 0x5c8e99: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5c8e9b: jmp 0x5c8ea0
  goto L_005c8ea0;
L_005c8ea0:;
  // 0x5c8ea0: call 0x60b3b0
  esp-=4; W32(esp,0x5c8ea5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c8ea5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c8ea6: mov ecx, 0x168
  ecx=(uint32_t)(0x168u);
  // 0x5c8eab: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5c8eabu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c8ead: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c8eae: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5c8eb2: fild dword ptr [esp + 0x18]
  FPUSH((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5c8eb6: fmul dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); ST(0)=ST(0)*v; }
  // 0x5c8ebc: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x5c8ebf: call 0x5c8df0
  esp-=4; W32(esp,0x5c8ec4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005c8df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c8ec4: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)ST(0))); FPOP();
  // 0x5c8ec8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c8ecb: call 0x60b3b0
  esp-=4; W32(esp,0x5c8ed0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c8ed0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c8ed1: mov ecx, 0x96
  ecx=(uint32_t)(0x96u);
  // 0x5c8ed6: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5c8ed6u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c8ed8: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x5c8edc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c8ede: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
  // 0x5c8ee3: lea edi, [esp + 0x34]
  edi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5c8ee7: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5c8ee9: lea eax, [esp + 0xb0]
  eax=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x5c8ef0: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5c8ef5: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5c8efa: lea edi, [esp + 0x70]
  edi=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5c8efe: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x5c8f06: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x5c8f0e: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x5c8f16: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5c8f18: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5c8f1c: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5c8f20: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c8f21: fild dword ptr [esp + 0x18]
  FPUSH((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5c8f25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c8f26: fadd dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); ST(0)=ST(0)+v; }
  // 0x5c8f2c: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)ST(0))); FPOP();
  // 0x5c8f30: call 0x62bb56
  esp-=4; W32(esp,0x5c8f35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c8f35: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5c8f39: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c8f3a: lea edx, [esp + 0xb4]
  edx=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x5c8f41: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c8f42: lea eax, [esp + 0x78]
  eax=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x5c8f46: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c8f47: call 0x62af9c
  esp-=4; W32(esp,0x5c8f4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c8f4c: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5c8f4f: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c8f52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c8f53: lea ecx, [esp + 0x74]
  ecx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x5c8f57: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c8f58: lea edx, [esp + 0x78]
  edx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x5c8f5c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c8f5d: call 0x678090
  esp-=4; W32(esp,0x5c8f62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c8f62: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c8f65: lea eax, [esp + 0x70]
  eax=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5c8f69: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c8f6a: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5c8f6e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c8f6f: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5c8f73: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c8f74: call 0x62ade0
  esp-=4; W32(esp,0x5c8f79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c8f79: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c8f7b: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5c8f7f: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5c8f83: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5c8f86: mov ecx, dword ptr [eax + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x5c8f89: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5c8f8d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c8f8e: mov dword ptr [esp + 0x38], 9
  W32((uint32_t)(esp+0x38u),0x9u);
  // 0x5c8f96: mov dword ptr [esp + 0x6c], ecx
  W32((uint32_t)(esp+0x6cu),ecx);
  // 0x5c8f9a: mov dword ptr [esp + 0x70], 1
  W32((uint32_t)(esp+0x70u),0x1u);
  // 0x5c8fa2: call 0x4e9960
  esp-=4; W32(esp,0x5c8fa7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c8fa7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c8faa: inc word ptr [ebx + 0x12]
  { uint32_t r=(R16((uint32_t)(ebx+0x12u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x12u),r); }
  // 0x5c8fae: cmp word ptr [ebx + 0x12], 3
  { uint32_t a=R16((uint32_t)(ebx+0x12u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c8fb3: jb 0x5c8e99
  if ((fa<fb)) goto L_005c8e99;
L_005c8fb9:;
  // 0x5c8fb9: mov dword ptr [ebx + 8], 3
  W32((uint32_t)(ebx+0x8u),0x3u);
  // 0x5c8fc0: jmp 0x5c912b
  goto L_005c912b;
L_005c8fc5:;
  // 0x5c8fc5: movzx eax, word ptr [ebx + 0x10]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x10u)));
  // 0x5c8fc9: fld dword ptr [ebx + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x5c8fcc: movzx ecx, word ptr [ebx + 0x12]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x12u)));
  // 0x5c8fd0: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x5c8fd3: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c8fd5: fcomp dword ptr [eax*4 + 0x71b7d8]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0x71b7d8u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x5c8fdc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5c8fde: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c8fe1: jne 0x5c912b
  if ((fr!=0)) goto L_005c912b;
  // 0x5c8fe7: call 0x60b3b0
  esp-=4; W32(esp,0x5c8fecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c8fec: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c8fed: mov ecx, 0x168
  ecx=(uint32_t)(0x168u);
  // 0x5c8ff2: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5c8ff2u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c8ff4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c8ff5: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5c8ff9: fild dword ptr [esp + 0x1c]
  FPUSH((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5c8ffd: fmul dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); ST(0)=ST(0)*v; }
  // 0x5c9003: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x5c9006: call 0x5c8df0
  esp-=4; W32(esp,0x5c900bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005c8df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c900b: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)ST(0))); FPOP();
  // 0x5c900f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c9012: call 0x60b3b0
  esp-=4; W32(esp,0x5c9017u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c9017: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c9018: mov ecx, 0x96
  ecx=(uint32_t)(0x96u);
  // 0x5c901d: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5c901du); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c901f: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x5c9023: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c9025: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
  // 0x5c902a: lea edi, [esp + 0x34]
  edi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5c902e: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5c9030: lea eax, [esp + 0xb0]
  eax=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x5c9037: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5c903c: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5c9041: lea edi, [esp + 0x70]
  edi=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5c9045: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x5c904d: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x5c9055: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x5c905d: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5c905f: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5c9063: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5c9067: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c9068: fild dword ptr [esp + 0x1c]
  FPUSH((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5c906c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c906d: fadd dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); ST(0)=ST(0)+v; }
  // 0x5c9073: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)ST(0))); FPOP();
  // 0x5c9077: call 0x62bb56
  esp-=4; W32(esp,0x5c907cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c907c: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5c9080: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c9081: lea edx, [esp + 0xb4]
  edx=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x5c9088: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c9089: lea eax, [esp + 0x78]
  eax=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x5c908d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c908e: call 0x62af9c
  esp-=4; W32(esp,0x5c9093u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c9093: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5c9096: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x5c9099: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c909a: lea edx, [esp + 0x74]
  edx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x5c909e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c909f: lea eax, [esp + 0x78]
  eax=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x5c90a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c90a4: call 0x678090
  esp-=4; W32(esp,0x5c90a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c90a9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c90ac: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5c90b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c90b1: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5c90b5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c90b6: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5c90ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c90bb: call 0x62ade0
  esp-=4; W32(esp,0x5c90c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c90c0: mov ecx, dword ptr [esi + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x5c90c3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c90c5: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5c90c9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c90ca: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5c90ce: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x5c90d2: mov dword ptr [esp + 0x38], 9
  W32((uint32_t)(esp+0x38u),0x9u);
  // 0x5c90da: mov dword ptr [esp + 0x6c], ecx
  W32((uint32_t)(esp+0x6cu),ecx);
  // 0x5c90de: mov dword ptr [esp + 0x70], eax
  W32((uint32_t)(esp+0x70u),eax);
  // 0x5c90e2: call 0x4e9960
  esp-=4; W32(esp,0x5c90e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c90e7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c90ea: inc word ptr [ebx + 0x12]
  { uint32_t r=(R16((uint32_t)(ebx+0x12u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x12u),r); }
  // 0x5c90ee: mov ax, word ptr [ebx + 0x12]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x12u)))&0xffffu);
  // 0x5c90f2: cmp ax, 3
  { uint32_t a=(eax&0xffffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c90f6: jb 0x5c912b
  if ((fa<fb)) goto L_005c912b;
  // 0x5c90f8: mov dword ptr [ebx + 8], 3
  W32((uint32_t)(ebx+0x8u),0x3u);
  // 0x5c90ff: jmp 0x5c912b
  goto L_005c912b;
L_005c9101:;
  // 0x5c9101: mov dword ptr [ebx + 0xc], esi
  W32((uint32_t)(ebx+0xcu),esi);
  // 0x5c9104: call 0x60b3b0
  esp-=4; W32(esp,0x5c9109u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c9109: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5c910b: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5c9110: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5c9110u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5c9112: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5c9115: mov word ptr [ebx + 0x12], si
  W16((uint32_t)(ebx+0x12u),(esi&0xffffu));
  // 0x5c9119: mov word ptr [ebx + 0x10], dx
  W16((uint32_t)(ebx+0x10u),(edx&0xffffu));
  // 0x5c911d: mov ecx, dword ptr [eax + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x3cu)));
  // 0x5c9120: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5c9122: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c9124: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5c9127: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5c9128: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
L_005c912b:;
  // 0x5c912b: fld dword ptr [ebx + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x5c912e: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5c9132: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); ST(0)=ST(0)+v; }
  // 0x5c9138: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c9139: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c913a: fstp dword ptr [ebx + 0xc]
  W32((uint32_t)(ebx+0xcu), rt_u32f((float)ST(0))); FPOP();
  // 0x5c913d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c913e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5c9140: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c9141: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c9150(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c9150: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c9153: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5c9159: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c915a: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5c9160: mov ebp, dword ptr [0x71bb40]
  ebp=(uint32_t)(R32((uint32_t)(0x71bb40u)));
  // 0x5c9166: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c9167: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2));
  // 0x5c916b: fld dword ptr [0x68a868]
  y3=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5c9171: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5c9173: mov eax, dword ptr [0x71bb44]
  eax=(uint32_t)(R32((uint32_t)(0x71bb44u)));
  // 0x5c9178: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3));
  // 0x5c917c: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5c9180: movzx eax, byte ptr [esi + 0xb]
  eax=(uint32_t)(R8((uint32_t)(esi+0xbu)));
  // 0x5c9184: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5c9187: lea ecx, [eax + 0xbcb4e8]
  ecx=(uint32_t)((uint32_t)(eax+0xbcb4e8u));
  // 0x5c918d: lea edx, [eax + 0x71bb48]
  edx=(uint32_t)((uint32_t)(eax+0x71bb48u));
  // 0x5c9193: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5c9197: mov cl, byte ptr [esi + 0xd]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xdu)))&0xffu);
  // 0x5c919a: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5c919e: movzx edx, cl
  edx=(uint32_t)((ecx&0xffu));
  // 0x5c91a1: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5c91a3: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c91a6: jbe 0x5c91ad
  if ((fa<=fb)) goto L_005c91ad;
  // 0x5c91a8: mov eax, 2
  eax=(uint32_t)(0x2u);
L_005c91ad:;
  // 0x5c91ad: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c91ae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c91af: lea ebx, [eax + 1]
  ebx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x5c91b2: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5c91b4: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c91b6: jbe 0x5c91e3
  if ((fr==0)) goto L_005c91e3;
  // 0x5c91b8: mov eax, 0x71bbd0
  eax=(uint32_t)(0x71bbd0u);
  // 0x5c91bd: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x5c91bf: nop 
L_005c91c0:;
  // 0x5c91c0: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x5c91c2: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c91c5: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5c91c6: fadd dword ptr [eax - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xffffffecu))); y3=y3+v; }
  // 0x5c91c9: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x5c91cb: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x5c91cd: fadd dword ptr [eax - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xfffffff0u))); y3=y3+v; }
  // 0x5c91d0: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x5c91d2: fadd dword ptr [eax - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xfffffff4u))); y3=y3+v; }
  // 0x5c91d5: jne 0x5c91c0
  if (!zf) goto L_005c91c0;
  // 0x5c91d7: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3));
  // 0x5c91db: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x5c91dd: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3));
  // 0x5c91e1: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
L_005c91e3:;
  // 0x5c91e3: sub edx, 0
  { uint32_t a=edx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c91e6: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5c91e8: lea eax, [edi + edi*2]
  eax=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x5c91eb: fadd dword ptr [eax*4 + 0x71bbc8]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0x71bbc8u))); y4=y4+v; }
  // 0x5c91f2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c91f3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c91f4: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y4)); (void)0;
  // 0x5c91f8: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x5c91fa: fadd dword ptr [eax*4 + 0x71bbcc]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0x71bbccu))); y3=y3+v; }
  // 0x5c9201: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x5c9205: fadd dword ptr [eax*4 + 0x71bbd0]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0x71bbd0u))); y2=y2+v; }
  // 0x5c920c: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x5c9210: je 0x5c9218
  if ((fa==fb)) goto L_005c9218;
  // 0x5c9212: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5c9213: je 0x5c9218
  if (zf) goto L_005c9218;
  // 0x5c9215: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5c9216: jne 0x5c922b
  if (!zf) goto L_005c922b;
L_005c9218:;
  // 0x5c9218: fld dword ptr [esi + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5c921b: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5c921f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5c9221: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c9224: jne 0x5c922b
  if ((fr!=0)) goto L_005c922b;
  // 0x5c9226: inc cl
  { uint32_t r=((ecx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5c9228: mov byte ptr [esi + 0xd], cl
  W8((uint32_t)(esi+0xdu),(ecx&0xffu));
L_005c922b:;
  // 0x5c922b: fld dword ptr [esi + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5c922e: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5c9230: fld dword ptr [esp + 8]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5c9234: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x5c9236: fdivp st(1)
  y2=y2/y3; (void)0;
  // 0x5c9238: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5c923c: fstp st(0)
  y1=y1; (void)0;
  // 0x5c923e: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5c9242: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c9248: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5c924a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c924d: jne 0x5c9257
  if ((fr!=0)) goto L_005c9257;
  // 0x5c924f: mov dword ptr [esp + 8], 0x3f800000
  W32((uint32_t)(esp+0x8u),0x3f800000u);
L_005c9257:;
  // 0x5c9257: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5c925b: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5c925f: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x5c9263: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c9264: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5c9268: lea edx, [esi + 0x28]
  edx=(uint32_t)((uint32_t)(esi+0x28u));
  // 0x5c926b: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x5c926f: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
  // 0x5c9273: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5c9276: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c9277: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c9278: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c9279: call 0x6784f0
  esp-=4; W32(esp,0x5c927eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006784f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c927e: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5c9282: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x5c9286: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5c928a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c928d: add esi, 0x18
  { uint32_t a=esi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5c9290: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x5c9294: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x5c9298: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5c929b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c929c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c929d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c929e: call 0x6784f0
  esp-=4; W32(esp,0x5c92a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006784f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c92a3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c92a6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c92a7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c92a9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c92aa: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c92ad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c92c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c92c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c92c1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c92c3: call 0x5f65b0
  esp-=4; W32(esp,0x5c92c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c92c8: mov ecx, dword ptr [0x71bc08]
  ecx=(uint32_t)(R32((uint32_t)(0x71bc08u)));
  // 0x5c92ce: mov edx, dword ptr [0x71bc0c]
  edx=(uint32_t)(R32((uint32_t)(0x71bc0cu)));
  // 0x5c92d4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5c92d6: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c92d9: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5c92db: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c92dd: mov ecx, dword ptr [0x71bc10]
  ecx=(uint32_t)(R32((uint32_t)(0x71bc10u)));
  // 0x5c92e3: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c92e6: mov edx, dword ptr [0x71bc14]
  edx=(uint32_t)(R32((uint32_t)(0x71bc14u)));
  // 0x5c92ec: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c92ef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c92f0: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c92f3: call 0x678900
  esp-=4; W32(esp,0x5c92f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c92f8: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5c92fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c92fb: call 0x5f6680
  esp-=4; W32(esp,0x5c9300u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c9300: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5c9302: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5c9307: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x5c9309: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c930c: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x5c930e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c930f: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x5c9311: call 0x6788d0
  esp-=4; W32(esp,0x5c9316u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c9316: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c9317: call 0x678930
  esp-=4; W32(esp,0x5c931cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c931c: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c931f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c9324: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c9325: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c9330(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c9330: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c9335: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c9450(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c9450: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5c9454: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5c945a: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5c945e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5c9460: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c9463: jne 0x5c9484
  if ((fr!=0)) goto L_005c9484;
  // 0x5c9465: fld qword ptr [0x691268]
  y2=(rt_f64(R64((uint32_t)(0x691268u))));
  // 0x5c946b: call 0x6635da
  esp-=4; W32(esp,0x5c9470u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5c9470: fcom dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); rt_fcom(c, y2, v);  }
  // 0x5c9476: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5c9478: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c947b: jne 0x5c94a2
  if ((fr!=0)) goto L_005c94a2;
  // 0x5c947d: fsub dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y2=y2-v; }
  // 0x5c9483: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
L_005c9484:;
  // 0x5c9484: fld qword ptr [0x694888]
  y2=(rt_f64(R64((uint32_t)(0x694888u))));
  // 0x5c948a: call 0x6635da
  esp-=4; W32(esp,0x5c948fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5c948f: fcom dword ptr [0x691270]
  { double v=(double)rt_f32(R32((uint32_t)(0x691270u))); rt_fcom(c, y2, v);  }
  // 0x5c9495: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5c9497: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c949a: jp 0x5c94a2
  if (pf) goto L_005c94a2;
  // 0x5c949c: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y2=y2+v; }
L_005c94a2:;
  // 0x5c94a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005c94b0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c94b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c94b1: call 0x66405e
  esp-=4; W32(esp,0x5c94b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c94b6: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5c94b8: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5c94bd: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c94bdu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5c94bf: mov byte ptr [esi + 0xa], dl
  W8((uint32_t)(esi+0xau),(edx&0xffu));
  // 0x5c94c2: call 0x66405e
  esp-=4; W32(esp,0x5c94c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c94c7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5c94c9: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5c94ce: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c94ceu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5c94d0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c94d2: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x5c94d5: mov byte ptr [esi + 0xd], al
  W8((uint32_t)(esi+0xdu),(eax&0xffu));
  // 0x5c94d8: mov byte ptr [esi + 0xb], dl
  W8((uint32_t)(esi+0xbu),(edx&0xffu));
  // 0x5c94db: call 0x66405e
  esp-=4; W32(esp,0x5c94e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c94e0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5c94e1: mov ecx, 0x168
  ecx=(uint32_t)(0x168u);
  // 0x5c94e6: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5c94e6u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5c94e8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c94e9: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5c94ed: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5c94f1: fmul dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); y1=y1*v; }
  // 0x5c94f7: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5c94fa: call 0x5c9450
  esp-=4; W32(esp,0x5c94ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c9450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5c94ff: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5c9502: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c9507: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c950a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005c9510(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c9510: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c9511: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5c9513: sub esp, 0x104
  { uint32_t a=esp, b=0x104u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c9519: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c951a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c951b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c951c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c951e: call 0x5f65b0
  esp-=4; W32(esp,0x5c9523u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9523: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5c9525: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c9528: movzx ecx, byte ptr [eax + 0xa]
  ecx=(uint32_t)(R8((uint32_t)(eax+0xau)));
  // 0x5c952c: mov edx, dword ptr [ecx*4 + 0x71b968]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x71b968u)));
  // 0x5c9533: lea eax, [ebp - 0x104]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffefcu));
  // 0x5c9539: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c953a: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x5c953d: call 0x59e540
  esp-=4; W32(esp,0x5c9542u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9542: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5c9547: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5c954c: lea edi, [ebp - 0x84]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff7cu));
  // 0x5c9552: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5c9554: fld dword ptr [ebp - 0x84]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff7cu))));
  // 0x5c955a: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c955d: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5c9560: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c9563: fmul dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1*v; }
  // 0x5c9566: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c9567: lea edx, [ebp - 0x84]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff7cu));
  // 0x5c956d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c956e: fstp dword ptr [ebp - 0x84]
  W32((uint32_t)(ebp+0xffffff7cu), rt_u32f((float)y1)); (void)0;
  // 0x5c9574: lea eax, [ebp - 0x84]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff7cu));
  // 0x5c957a: fld dword ptr [ebp - 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))));
  // 0x5c957d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c957e: fmul dword ptr [edi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x30u))); y1=y1*v; }
  // 0x5c9581: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)y1)); (void)0;
  // 0x5c9584: call 0x678090
  esp-=4; W32(esp,0x5c9589u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9589: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c958c: lea ecx, [ebp - 0x104]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffefcu));
  // 0x5c9592: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c9593: lea edx, [ebp - 0x84]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff7cu));
  // 0x5c9599: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c959a: lea eax, [ebp - 0x104]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffefcu));
  // 0x5c95a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c95a1: call 0x62af9c
  esp-=4; W32(esp,0x5c95a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c95a6: lea ecx, [ebp - 0xc4]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff3cu));
  // 0x5c95ac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c95ad: call 0x59e4c0
  esp-=4; W32(esp,0x5c95b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c95b2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c95b5: lea edx, [ebp - 0xc4]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff3cu));
  // 0x5c95bb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c95bc: lea eax, [ebp - 0x84]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff7cu));
  // 0x5c95c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c95c3: lea ecx, [ebp - 0xc4]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff3cu));
  // 0x5c95c9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c95ca: call 0x62af9c
  esp-=4; W32(esp,0x5c95cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c95cf: mov eax, dword ptr [0x71bbf8]
  eax=(uint32_t)(R32((uint32_t)(0x71bbf8u)));
  // 0x5c95d4: mov ecx, dword ptr [0x71bbfc]
  ecx=(uint32_t)(R32((uint32_t)(0x71bbfcu)));
  // 0x5c95da: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c95dd: mov edx, esp
  edx=(uint32_t)(esp);
  // 0x5c95df: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5c95e1: mov eax, dword ptr [0x71bc00]
  eax=(uint32_t)(R32((uint32_t)(0x71bc00u)));
  // 0x5c95e6: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c95e9: mov ecx, dword ptr [0x71bc04]
  ecx=(uint32_t)(R32((uint32_t)(0x71bc04u)));
  // 0x5c95ef: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5c95f2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c95f3: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5c95f6: call 0x678900
  esp-=4; W32(esp,0x5c95fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c95fb: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c95fe: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005c9600:;
  // 0x5c9600: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5c9602: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5c9605: lea edx, [eax + 0x71b980]
  edx=(uint32_t)((uint32_t)(eax+0x71b980u));
  // 0x5c960b: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x5c960e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c960f: lea eax, [ebp - 0x34]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffccu));
  // 0x5c9612: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c9613: call 0x678050
  esp-=4; W32(esp,0x5c9618u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9618: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5c961b: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c961e: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c9620: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c9621: lea eax, [ebp - 0xc4]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff3cu));
  // 0x5c9627: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c9628: lea ecx, [ebp - 0x104]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffefcu));
  // 0x5c962e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c962f: lea edx, [ebp - 0x34]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffccu));
  // 0x5c9632: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c9633: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x5c9636: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c9637: call 0x59ee30
  esp-=4; W32(esp,0x5c963cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ee30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c963c: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c963f: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c9641: jne 0x5c96d1
  if ((fr!=0)) goto L_005c96d1;
  // 0x5c9647: call 0x59e5a0
  esp-=4; W32(esp,0x5c964cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e5a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5c964c: fmul dword ptr [0x71b81c]
  { double v=(double)rt_f32(R32((uint32_t)(0x71b81cu))); y1=y1*v; }
  // 0x5c9652: fmul dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y1=y1*v; }
  // 0x5c9655: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5c9658: call 0x59e590
  esp-=4; W32(esp,0x5c965du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5c965d: fmul dword ptr [0x71b818]
  { double v=(double)rt_f32(R32((uint32_t)(0x71b818u))); y1=y1*v; }
  // 0x5c9663: push 0x437f0000
  { uint32_t v=0x437f0000u; esp-=4; W32(esp,v); }
  // 0x5c9668: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c9669: fadd dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1+v; }
  // 0x5c966c: fld dword ptr [0x71b820]
  y2=((double)rt_f32(R32((uint32_t)(0x71b820u))));
  // 0x5c9672: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c9674: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5c9677: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c967a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c967b: fstp st(0)
  y1=y1; (void)0;
  // 0x5c967d: call 0x59f200
  esp-=4; W32(esp,0x5c9682u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059f200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5c9682: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x5c9688: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c968b: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5c968d: fmul dword ptr [edi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x18u))); y2=y2*v; }
  // 0x5c9690: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5c9692: fmul dword ptr [edi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x1cu))); y3=y3*v; }
  // 0x5c9695: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y3)); (void)0;
  // 0x5c9698: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5c969a: fmul dword ptr [edi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x20u))); y3=y3*v; }
  // 0x5c969d: fstp dword ptr [ebp - 0x3c]
  W32((uint32_t)(ebp+0xffffffc4u), rt_u32f((float)y3)); (void)0;
  // 0x5c96a0: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5c96a2: fmul dword ptr [edi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x24u))); y2=y2*v; }
  // 0x5c96a5: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y2)); (void)0;
  // 0x5c96a8: call 0x662c40
  esp-=4; W32(esp,0x5c96adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c96ad: fld dword ptr [ebp - 0x40]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x5c96b0: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x5c96b3: call 0x662c40
  esp-=4; W32(esp,0x5c96b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c96b8: fld dword ptr [ebp - 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))));
  // 0x5c96bb: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x5c96be: call 0x662c40
  esp-=4; W32(esp,0x5c96c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c96c3: fld dword ptr [ebp - 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x5c96c6: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x5c96c9: call 0x662c40
  esp-=4; W32(esp,0x5c96ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c96ce: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_005c96d1:;
  // 0x5c96d1: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x5c96d4: mov eax, dword ptr [ebp - 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x5c96d7: add edx, 0xa0
  { uint32_t a=edx, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c96dd: mov dword ptr [ebp - 0x1c], edx
  W32((uint32_t)(ebp+0xffffffe4u),edx);
  // 0x5c96e0: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c96e2: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5c96e4: mov ecx, dword ptr [ebp - 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x5c96e7: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c96ea: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x5c96ed: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5c96f0: mov ecx, dword ptr [ebp - 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x5c96f3: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x5c96f6: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5c96f9: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c96fb: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x5c96fe: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c9701: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5c9703: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5c9706: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c9709: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x5c970c: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5c970f: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5c9712: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c9714: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x5c9717: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c971a: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5c971c: mov ecx, dword ptr [ebp - 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x5c971f: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c9722: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x5c9725: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5c9728: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x5c972b: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5c972e: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5c9730: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c9733: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5c9734: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c9737: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x5c9739: jb 0x5c9600
  if ((fa<fb)) goto L_005c9600;
  // 0x5c973f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c9740: call 0x678930
  esp-=4; W32(esp,0x5c9745u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9745: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c9748: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c9749: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c974a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c974c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c974d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5c974f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c9750: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c9760(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c9760: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c9761: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5c9765: movzx eax, word ptr [esi + 8]
  eax=(uint32_t)(R16((uint32_t)(esi+0x8u)));
  // 0x5c9769: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c976c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c976d: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5c9772: je 0x5c97fe
  if ((fa==fb)) goto L_005c97fe;
  // 0x5c9778: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c9779: je 0x5c97c2
  if (zf) goto L_005c97c2;
  // 0x5c977b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c977c: je 0x5c9789
  if (zf) goto L_005c9789;
  // 0x5c977e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c977f: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5c9785: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c9787: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c9788: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005c9789:;
  // 0x5c9789: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5c978d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c978e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c978f: call 0x5c9510
  esp-=4; W32(esp,0x5c9794u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005c9510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c9794: fld dword ptr [esi + 0x24]
  FPUSH((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x5c9797: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); ST(0)=ST(0)-v; }
  // 0x5c979d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c97a0: fst dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)ST(0)));
  // 0x5c97a3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x5c97a9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5c97ab: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c97ae: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5c97b0: jp 0x5c9811
  if (pf) goto L_005c9811;
  // 0x5c97b2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c97b3: mov dword ptr [esi + 0x24], 0
  W32((uint32_t)(esi+0x24u),0x0u);
  // 0x5c97ba: mov word ptr [esi + 8], 3
  W16((uint32_t)(esi+0x8u),0x3u);
  // 0x5c97c0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c97c1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005c97c2:;
  // 0x5c97c2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c97c3: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5c97c7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c97c8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5c97ca: call 0x5c9150
  esp-=4; W32(esp,0x5c97cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005c9150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c97cf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c97d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c97d1: call 0x5c9510
  esp-=4; W32(esp,0x5c97d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005c9510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c97d6: fld dword ptr [esi + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5c97d9: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); ST(0)=ST(0)+v; }
  // 0x5c97df: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c97e2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c97e3: fst dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)ST(0)));
  // 0x5c97e6: fcomp dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x5c97ec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5c97ee: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c97f1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5c97f3: jne 0x5c9811
  if ((fr!=0)) goto L_005c9811;
  // 0x5c97f5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c97f6: mov word ptr [esi + 8], 2
  W16((uint32_t)(esi+0x8u),0x2u);
  // 0x5c97fc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c97fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005c97fe:;
  // 0x5c97fe: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5c9802: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c9803: call 0x5c94b0
  esp-=4; W32(esp,0x5c9808u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005c94b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c9808: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c980b: mov word ptr [esi + 8], di
  W16((uint32_t)(esi+0x8u),(edi&0xffffu));
  // 0x5c980f: mov eax, edi
  eax=(uint32_t)(edi);
L_005c9811:;
  // 0x5c9811: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c9812: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c9813: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c9820(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c9820: mov dword ptr [eax + 0x10], 0
  W32((uint32_t)(eax+0x10u),0x0u);
  // 0x5c9827: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x5c982a: fmul dword ptr [0x6979b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979b8u))); y1=y1*v; }
  // 0x5c9830: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5c9833: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x5c9836: fmul dword ptr [0x6979b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979b4u))); y1=y1*v; }
  // 0x5c983c: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5c983f: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x5c9842: fmul dword ptr [0x6979b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979b8u))); y1=y1*v; }
  // 0x5c9848: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5c984b: fld dword ptr [0x71bc20]
  y1=((double)rt_f32(R32((uint32_t)(0x71bc20u))));
  // 0x5c9851: fmul dword ptr [0x6979b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979b0u))); y1=y1*v; }
  // 0x5c9857: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5c985a: call 0x66405e
  esp-=4; W32(esp,0x5c985fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c985f: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c9862: mov dword ptr [esi + 0x3c], eax
  W32((uint32_t)(esi+0x3cu),eax);
  // 0x5c9865: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c9867: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c9870(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c9870: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c9873: mov eax, dword ptr [eax + 0x38]
  eax=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x5c9876: fld dword ptr [eax*4 + 0x71bee0]
  y1=((double)rt_f32(R32((uint32_t)(eax*4u+0x71bee0u))));
  // 0x5c987d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c987e: fld dword ptr [eax*4 + 0x71bee8]
  y2=((double)rt_f32(R32((uint32_t)(eax*4u+0x71bee8u))));
  // 0x5c9885: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c9886: fld dword ptr [eax*4 + 0x71bf74]
  y3=((double)rt_f32(R32((uint32_t)(eax*4u+0x71bf74u))));
  // 0x5c988d: mov edi, dword ptr [ebx + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x5c9890: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x5c9894: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5c9896: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5c9899: fld dword ptr [eax*4 + 0x71bf7c]
  y3=((double)rt_f32(R32((uint32_t)(eax*4u+0x71bf7cu))));
  // 0x5c98a0: mov eax, dword ptr [eax*4 + 0x71bfb4]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x71bfb4u)));
  // 0x5c98a7: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x5c98ab: fld dword ptr [0x68a868]
  y3=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5c98b1: fld dword ptr [0x68a868]
  y4=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5c98b7: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y4));
  // 0x5c98bb: fld dword ptr [0x68a868]
  y5=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5c98c1: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y5));
  // 0x5c98c5: jbe 0x5c98cc
  if ((fa<=fb)) goto L_005c98cc;
  // 0x5c98c7: mov ecx, 1
  ecx=(uint32_t)(0x1u);
L_005c98cc:;
  // 0x5c98cc: lea esi, [ecx + 1]
  esi=(uint32_t)((uint32_t)(ecx+0x1u));
  // 0x5c98cf: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5c98d1: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5c98d3: jbe 0x5c9903
  if ((fr==0)) goto L_005c9903;
  // 0x5c98d5: lea ecx, [eax + 8]
  ecx=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x5c98d8: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5c98da: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005c98e0:;
  // 0x5c98e0: fxch st(2)
  { double v=y5; y5=y3; y3=v; }
  // 0x5c98e2: add ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c98e5: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5c98e6: fadd dword ptr [ecx - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffecu))); y5=y5+v; }
  // 0x5c98e9: fxch st(2)
  { double v=y5; y5=y3; y3=v; }
  // 0x5c98eb: fxch st(1)
  { double v=y5; y5=y4; y4=v; }
  // 0x5c98ed: fadd dword ptr [ecx - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff0u))); y5=y5+v; }
  // 0x5c98f0: fxch st(1)
  { double v=y5; y5=y4; y4=v; }
  // 0x5c98f2: fadd dword ptr [ecx - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff4u))); y5=y5+v; }
  // 0x5c98f5: jne 0x5c98e0
  if (!zf) goto L_005c98e0;
  // 0x5c98f7: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y5));
  // 0x5c98fb: fxch st(1)
  { double v=y5; y5=y4; y4=v; }
  // 0x5c98fd: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y5));
  // 0x5c9901: fxch st(1)
  { double v=y5; y5=y4; y4=v; }
L_005c9903:;
  // 0x5c9903: lea ecx, [edx + edx*2]
  ecx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x5c9906: fld st(2)
  { double v=y3; y6=(v); }
  // 0x5c9908: fadd dword ptr [eax + ecx*4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx*4u))); y6=y6+v; }
  // 0x5c990b: lea eax, [eax + ecx*4]
  eax=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x5c990e: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y6)); (void)0;
  // 0x5c9912: fxch st(1)
  { double v=y5; y5=y4; y4=v; }
  // 0x5c9914: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y5=y5+v; }
  // 0x5c9917: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y5)); (void)0;
  // 0x5c991b: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y4=y4+v; }
  // 0x5c991e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5c9920: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c9923: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c9924: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x5c9928: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c9929: je 0x5c9945
  if ((fa==fb)) goto L_005c9945;
  // 0x5c992b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c992c: jne 0x5c995a
  if (!zf) goto L_005c995a;
  // 0x5c992e: fld dword ptr [ebx + 0x10]
  y4=((double)rt_f32(R32((uint32_t)(ebx+0x10u))));
  // 0x5c9931: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y4, v); (void)0; }
  // 0x5c9935: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x5c9937: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c993a: jne 0x5c995a
  if ((fr!=0)) goto L_005c995a;
  // 0x5c993c: mov dword ptr [ebx + 0x2c], 2
  W32((uint32_t)(ebx+0x2cu),0x2u);
  // 0x5c9943: jmp 0x5c995a
  goto L_005c995a;
L_005c9945:;
  // 0x5c9945: fld dword ptr [ebx + 0x10]
  y4=((double)rt_f32(R32((uint32_t)(ebx+0x10u))));
  // 0x5c9948: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y4, v); (void)0; }
  // 0x5c994c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x5c994e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c9951: jne 0x5c995a
  if ((fr!=0)) goto L_005c995a;
  // 0x5c9953: mov dword ptr [ebx + 0x2c], 1
  W32((uint32_t)(ebx+0x2cu),0x1u);
L_005c995a:;
  // 0x5c995a: fld dword ptr [ebx + 0x10]
  y4=((double)rt_f32(R32((uint32_t)(ebx+0x10u))));
  // 0x5c995d: fsub st(1)
  { double v=y3; y4=y4-v; }
  // 0x5c995f: fld dword ptr [esp]
  y5=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5c9963: fsub st(2)
  { double v=y3; y5=y5-v; }
  // 0x5c9965: fdivp st(1)
  y4=y4/y5; (void)0;
  // 0x5c9967: fstp st(1)
  y3=y4; (void)0;
  // 0x5c9969: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y3, v);  }
  // 0x5c996f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x5c9971: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5c9974: jne 0x5c997e
  if ((fr!=0)) goto L_005c997e;
  // 0x5c9976: fstp st(0)
  y3=y3; (void)0;
  // 0x5c9978: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_005c997e:;
  // 0x5c997e: fld dword ptr [esp + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5c9982: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c9984: fsub dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y4=y4-v; }
  // 0x5c9988: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5c998a: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y4=y4+v; }
  // 0x5c998e: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y4)); (void)0;
  // 0x5c9992: fld dword ptr [esp + 0x10]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5c9996: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y4=y4-v; }
  // 0x5c999a: fmulp st(1)
  y3=y3*y4; (void)0;
  // 0x5c999c: fadd dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y3=y3+v; }
  // 0x5c99a0: fld dword ptr [0x68a754]
  y4=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5c99a6: fsub dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y4=y4-v; }
  // 0x5c99aa: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y4=y4*v; }
  // 0x5c99ae: fld dword ptr [esp + 4]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5c99b2: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y5=y5*v; }
  // 0x5c99b6: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5c99b8: fstp dword ptr [ebx + 0x28]
  W32((uint32_t)(ebx+0x28u), rt_u32f((float)y4)); (void)0;
  // 0x5c99bb: fld dword ptr [0x68a754]
  y4=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5c99c1: fsub st(1)
  { double v=y3; y4=y4-v; }
  // 0x5c99c3: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x5c99c5: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x5c99c7: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x5c99c9: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5c99cb: fstp dword ptr [ebx + 0x24]
  W32((uint32_t)(ebx+0x24u), rt_u32f((float)y3)); (void)0;
  // 0x5c99ce: fstp st(0)
  y2=y2; (void)0;
  // 0x5c99d0: fstp st(0)
  y1=y1; (void)0;
  // 0x5c99d2: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c99d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c99f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c99f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c99f1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c99f3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5c99f5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c99f7: call 0x5f65d0
  esp-=4; W32(esp,0x5c99fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c99fc: mov edx, dword ptr [0x71bfd4]
  edx=(uint32_t)(R32((uint32_t)(0x71bfd4u)));
  // 0x5c9a02: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5c9a04: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c9a05: mov ecx, dword ptr [0x71bfd0]
  ecx=(uint32_t)(R32((uint32_t)(0x71bfd0u)));
  // 0x5c9a0b: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5c9a0d: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c9a0f: mov ecx, dword ptr [0x71bfd8]
  ecx=(uint32_t)(R32((uint32_t)(0x71bfd8u)));
  // 0x5c9a15: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c9a18: mov edx, dword ptr [0x71bfdc]
  edx=(uint32_t)(R32((uint32_t)(0x71bfdcu)));
  // 0x5c9a1e: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c9a21: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c9a22: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c9a25: call 0x678900
  esp-=4; W32(esp,0x5c9a2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c9a2a: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5c9a2f: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x5c9a31: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x5c9a33: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c9a34: call 0x6788d0
  esp-=4; W32(esp,0x5c9a39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c9a39: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c9a3a: call 0x678930
  esp-=4; W32(esp,0x5c9a3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5c9a3f: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c9a42: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c9a47: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c9a48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c9a50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c9a50: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5c9a55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005c9bf0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c9bf0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c9bf1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5c9bf3: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c9bf6: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5c9bf9: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x5c9bfc: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1*v; }
  // 0x5c9bff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c9c00: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c9c01: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5c9c06: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5c9c0b: lea edi, [ebp - 0x40]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x5c9c0e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5c9c10: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x5c9c13: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5c9c15: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5c9c17: mov dword ptr [ebp - 0x2c], ecx
  W32((uint32_t)(ebp+0xffffffd4u),ecx);
  // 0x5c9c1a: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c9c1d: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
  // 0x5c9c20: lea eax, [ebp - 0x40]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x5c9c23: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c9c24: add ecx, 0x14
  { uint32_t a=ecx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c9c27: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x5c9c2a: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5c9c2d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c9c2e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c9c2f: mov dword ptr [ebp - 4], 0
  W32((uint32_t)(ebp+0xfffffffcu),0x0u);
  // 0x5c9c36: call 0x62ade0
  esp-=4; W32(esp,0x5c9c3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9c3b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c9c3c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c9c3d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5c9c3f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c9c40: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c9c50(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c9c50: sub esp, 0x104
  { uint32_t a=esp, b=0x104u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c9c56: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c9c57: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c9c58: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c9c59: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c9c5a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c9c5c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5c9c5e: call 0x5f65b0
  esp-=4; W32(esp,0x5c9c63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9c63: mov ecx, dword ptr [esp + 0x11c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x11cu)));
  // 0x5c9c6a: mov edx, dword ptr [ecx + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x3cu)));
  // 0x5c9c6d: mov ebp, dword ptr [edx*4 + 0x71bec0]
  ebp=(uint32_t)(R32((uint32_t)(edx*4u+0x71bec0u)));
  // 0x5c9c74: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5c9c76: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5c9c79: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5c9c7c: mov ebx, dword ptr [eax + 0x71beb0]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x71beb0u)));
  // 0x5c9c82: mov eax, dword ptr [0x71bf70]
  eax=(uint32_t)(R32((uint32_t)(0x71bf70u)));
  // 0x5c9c87: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c9c88: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5c9c8c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c9c8d: call 0x678050
  esp-=4; W32(esp,0x5c9c92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9c92: mov edx, dword ptr [edi + 0x24]
  edx=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x5c9c95: lea eax, [esp + 0xe0]
  eax=(uint32_t)((uint32_t)(esp+0xe0u));
  // 0x5c9c9c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c9c9d: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x5c9ca1: call 0x59e540
  esp-=4; W32(esp,0x5c9ca6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9ca6: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5c9caa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c9cab: call 0x59e500
  esp-=4; W32(esp,0x5c9cb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9cb0: fld dword ptr [edi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x28u))));
  // 0x5c9cb3: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5c9cb7: mov edx, dword ptr [esp + 0x12c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x12cu)));
  // 0x5c9cbe: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c9cc0: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c9cc3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c9cc4: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x5c9cc8: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x5c9ccc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c9ccd: fld dword ptr [esp + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5c9cd1: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5c9cd5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c9cd7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c9cd8: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x5c9cdc: fld dword ptr [esp + 0x5c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x5c9ce0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c9ce2: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x5c9ce6: fld dword ptr [esp + 0x60]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x5c9cea: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c9cec: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y2)); (void)0;
  // 0x5c9cf0: fstp st(0)
  y1=y1; (void)0;
  // 0x5c9cf2: fld dword ptr [edi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x28u))));
  // 0x5c9cf5: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x5c9cf9: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c9cfb: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x5c9cff: fld dword ptr [esp + 0x68]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x5c9d03: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c9d05: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y2)); (void)0;
  // 0x5c9d09: fld dword ptr [esp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x5c9d0d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c9d0f: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y2)); (void)0;
  // 0x5c9d13: fld dword ptr [esp + 0x70]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x5c9d17: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c9d19: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y2)); (void)0;
  // 0x5c9d1d: fstp st(0)
  y1=y1; (void)0;
  // 0x5c9d1f: fld dword ptr [edi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x28u))));
  // 0x5c9d22: fld dword ptr [esp + 0x74]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x74u))));
  // 0x5c9d26: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c9d28: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y2)); (void)0;
  // 0x5c9d2c: fld dword ptr [esp + 0x78]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x78u))));
  // 0x5c9d30: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c9d32: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y2)); (void)0;
  // 0x5c9d36: fld dword ptr [esp + 0x7c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x5c9d3a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c9d3c: fstp dword ptr [esp + 0x7c]
  W32((uint32_t)(esp+0x7cu), rt_u32f((float)y2)); (void)0;
  // 0x5c9d40: fld dword ptr [esp + 0x80]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x5c9d47: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c9d49: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y2)); (void)0;
  // 0x5c9d50: fstp st(0)
  y1=y1; (void)0;
  // 0x5c9d52: call 0x678090
  esp-=4; W32(esp,0x5c9d57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9d57: mov edx, dword ptr [esp + 0x13c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x13cu)));
  // 0x5c9d5e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c9d5f: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5c9d63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c9d64: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x5c9d68: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c9d69: call 0x678090
  esp-=4; W32(esp,0x5c9d6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9d6e: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c9d71: lea edx, [esp + 0xd4]
  edx=(uint32_t)((uint32_t)(esp+0xd4u));
  // 0x5c9d78: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c9d79: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5c9d7d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c9d7e: lea ecx, [esp + 0xdc]
  ecx=(uint32_t)((uint32_t)(esp+0xdcu));
  // 0x5c9d85: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c9d86: call 0x62af9c
  esp-=4; W32(esp,0x5c9d8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9d8b: lea edx, [esp + 0x94]
  edx=(uint32_t)((uint32_t)(esp+0x94u));
  // 0x5c9d92: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c9d93: call 0x59e4c0
  esp-=4; W32(esp,0x5c9d98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9d98: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c9d9b: lea eax, [esp + 0x94]
  eax=(uint32_t)((uint32_t)(esp+0x94u));
  // 0x5c9da2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c9da3: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5c9da7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c9da8: lea edx, [esp + 0x9c]
  edx=(uint32_t)((uint32_t)(esp+0x9cu));
  // 0x5c9daf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c9db0: call 0x62af9c
  esp-=4; W32(esp,0x5c9db5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9db5: mov ecx, dword ptr [0x71bfc0]
  ecx=(uint32_t)(R32((uint32_t)(0x71bfc0u)));
  // 0x5c9dbb: mov edx, dword ptr [0x71bfc4]
  edx=(uint32_t)(R32((uint32_t)(0x71bfc4u)));
  // 0x5c9dc1: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c9dc4: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5c9dc6: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5c9dc8: mov ecx, dword ptr [0x71bfc8]
  ecx=(uint32_t)(R32((uint32_t)(0x71bfc8u)));
  // 0x5c9dce: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5c9dd1: mov edx, dword ptr [0x71bfcc]
  edx=(uint32_t)(R32((uint32_t)(0x71bfccu)));
  // 0x5c9dd7: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5c9dda: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c9ddb: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5c9dde: call 0x678900
  esp-=4; W32(esp,0x5c9de3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9de3: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5c9de5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c9de6: lea eax, [esp + 0xb0]
  eax=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x5c9ded: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c9dee: lea ecx, [esp + 0xf4]
  ecx=(uint32_t)((uint32_t)(esp+0xf4u));
  // 0x5c9df5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c9df6: lea edx, [esp + 0xa8]
  edx=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x5c9dfd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c9dfe: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x5c9e02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c9e03: call 0x59ef90
  esp-=4; W32(esp,0x5c9e08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9e08: call 0x59e5a0
  esp-=4; W32(esp,0x5c9e0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e5a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5c9e0d: fmul dword ptr [0x71bc28]
  { double v=(double)rt_f32(R32((uint32_t)(0x71bc28u))); y1=y1*v; }
  // 0x5c9e13: fmul dword ptr [esp + 0xb8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb8u))); y1=y1*v; }
  // 0x5c9e1a: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5c9e1e: call 0x59e590
  esp-=4; W32(esp,0x5c9e23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5c9e23: fmul dword ptr [0x71bc24]
  { double v=(double)rt_f32(R32((uint32_t)(0x71bc24u))); y1=y1*v; }
  // 0x5c9e29: push 0x437f0000
  { uint32_t v=0x437f0000u; esp-=4; W32(esp,v); }
  // 0x5c9e2e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5c9e30: fadd dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y1=y1+v; }
  // 0x5c9e34: fld dword ptr [0x71bc2c]
  y2=((double)rt_f32(R32((uint32_t)(0x71bc2cu))));
  // 0x5c9e3a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c9e3c: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x5c9e40: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5c9e44: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c9e45: fstp st(0)
  y1=y1; (void)0;
  // 0x5c9e47: call 0x59f200
  esp-=4; W32(esp,0x5c9e4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059f200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5c9e4c: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x5c9e52: fld dword ptr [esp + 0x4c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5c9e56: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c9e58: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x5c9e5c: fld dword ptr [esp + 0x50]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x5c9e60: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c9e62: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x5c9e66: fld dword ptr [esp + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5c9e6a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5c9e6c: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x5c9e70: fmul dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); y1=y1*v; }
  // 0x5c9e74: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x5c9e78: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5c9e7c: call 0x662c40
  esp-=4; W32(esp,0x5c9e81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9e81: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x5c9e85: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5c9e87: call 0x662c40
  esp-=4; W32(esp,0x5c9e8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9e8c: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5c9e90: mov dword ptr [esp + 0xb0], eax
  W32((uint32_t)(esp+0xb0u),eax);
  // 0x5c9e97: call 0x662c40
  esp-=4; W32(esp,0x5c9e9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9e9c: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x5c9ea0: mov dword ptr [esp + 0xb4], eax
  W32((uint32_t)(esp+0xb4u),eax);
  // 0x5c9ea7: call 0x662c40
  esp-=4; W32(esp,0x5c9eacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9eac: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5c9eae: mov ecx, dword ptr [esp + 0xb0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x5c9eb5: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x5c9eb7: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c9eba: mov ecx, dword ptr [esp + 0xb4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x5c9ec1: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x5c9ec4: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5c9ec7: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5c9ec9: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c9ecc: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5c9ece: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5c9ed0: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x5c9ed2: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5c9ed5: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c9ed8: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5c9edb: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x5c9ede: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5c9ee1: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5c9ee4: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5c9ee8: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5c9eec: mov edi, 0xa0
  edi=(uint32_t)(0xa0u);
  // 0x5c9ef1: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c9ef3: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x5c9ef7: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5c9ef9: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5c9efc: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5c9efe: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5c9f02: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5c9f05: mov edx, dword ptr [esp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5c9f09: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5c9f0c: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5c9f10: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5c9f12: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5c9f15: add ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5c9f18: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c9f19: lea ecx, [esp + 0xd4]
  ecx=(uint32_t)((uint32_t)(esp+0xd4u));
  // 0x5c9f20: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c9f21: lea edx, [esp + 0x118]
  edx=(uint32_t)((uint32_t)(esp+0x118u));
  // 0x5c9f28: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5c9f29: lea eax, [esp + 0xcc]
  eax=(uint32_t)((uint32_t)(esp+0xccu));
  // 0x5c9f30: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c9f31: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5c9f35: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c9f36: call 0x59ef90
  esp-=4; W32(esp,0x5c9f3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9f3b: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5c9f3d: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c9f40: add ebp, 0x30
  { uint32_t a=ebp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5c9f43: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5c9f46: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5c9f48: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x5c9f4b: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c9f4e: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5c9f51: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5c9f54: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5c9f57: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5c9f5a: mov ebx, dword ptr [esp + 0x7c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x5c9f5e: mov eax, dword ptr [esp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x5c9f62: add ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5c9f64: mov dword ptr [esp + 0x7c], ebx
  W32((uint32_t)(esp+0x7cu),ebx);
  // 0x5c9f68: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5c9f6a: add edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c9f6d: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5c9f6f: mov ecx, dword ptr [esp + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x5c9f73: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5c9f76: mov eax, dword ptr [esp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x5c9f7a: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5c9f7d: mov ecx, dword ptr [esp + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x5c9f84: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5c9f87: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5c9f89: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c9f8c: add edx, 0x50
  { uint32_t a=edx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5c9f8f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c9f90: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x5c9f92: call 0x678930
  esp-=4; W32(esp,0x5c9f97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5c9f97: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c9f9a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5c9f9b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c9f9d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c9f9e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c9f9f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c9fa0: add esp, 0x104
  { uint32_t a=esp, b=0x104u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c9fa6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005c9fb0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5c9fb0: sub esp, 0x88
  { uint32_t a=esp, b=0x88u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c9fb6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5c9fb7: mov ebx, dword ptr [esp + 0x90]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x5c9fbe: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5c9fc1: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5c9fc4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5c9fc5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c9fc6: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x5c9fcb: je 0x5ca12d
  if ((fa==fb)) goto L_005ca12d;
  // 0x5c9fd1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c9fd2: je 0x5ca0cd
  if (zf) goto L_005ca0cd;
  // 0x5c9fd8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c9fd9: je 0x5c9fed
  if (zf) goto L_005c9fed;
  // 0x5c9fdb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5c9fdc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5c9fdd: mov dword ptr [ebx], 0
  W32((uint32_t)(ebx),0x0u);
  // 0x5c9fe3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5c9fe5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5c9fe6: add esp, 0x88
  { uint32_t a=esp, b=0x88u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5c9fec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005c9fed:;
  // 0x5c9fed: mov ecx, dword ptr [ebx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x5c9ff0: mov esi, dword ptr [esp + 0x9c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x5c9ff7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5c9ff8: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5c9ffc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5c9ffd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5c9ffe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5c9fff: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ca000: call 0x5c9bf0
  esp-=4; W32(esp,0x5ca005u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c9bf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca005: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ca007: call 0x5c9870
  esp-=4; W32(esp,0x5ca00cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c9870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca00c: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5ca010: fadd dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y1=y1+v; }
  // 0x5ca013: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ca015: mov ecx, 0xa
  ecx=(uint32_t)(0xau);
  // 0x5ca01a: lea edi, [esp + 0x40]
  edi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5ca01e: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5ca022: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5ca024: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5ca028: fadd dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1+v; }
  // 0x5ca02b: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5ca02f: fadd dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y2=y2+v; }
  // 0x5ca032: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x5ca035: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5ca039: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ca03a: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x5ca03e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ca03f: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5ca043: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ca045: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y2=y2+v; }
  // 0x5ca048: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5ca04c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ca04d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ca04e: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x5ca052: fld dword ptr [0x71bfe4]
  y2=((double)rt_f32(R32((uint32_t)(0x71bfe4u))));
  // 0x5ca058: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x5ca05a: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x5ca05e: fstp st(0)
  y1=y1; (void)0;
  // 0x5ca060: call 0x4b1e60
  esp-=4; W32(esp,0x5ca065u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca065: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ca069: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca06c: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ca06f: jne 0x5ca0a4
  if ((fa!=fb)) goto L_005ca0a4;
  // 0x5ca071: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5ca075: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ca076: lea edx, [esp + 0x6c]
  edx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x5ca07a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ca07b: mov dword ptr [esp + 0x68], edi
  W32((uint32_t)(esp+0x68u),edi);
  // 0x5ca07f: mov dword ptr [esp + 0x6c], edi
  W32((uint32_t)(esp+0x6cu),edi);
  // 0x5ca083: call 0x678050
  esp-=4; W32(esp,0x5ca088u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca088: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5ca08c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ca08d: mov dword ptr [esp + 0x68], 7
  W32((uint32_t)(esp+0x68u),0x7u);
  // 0x5ca095: call 0x4e9960
  esp-=4; W32(esp,0x5ca09au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca09a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca09d: mov dword ptr [ebx + 8], 3
  W32((uint32_t)(ebx+0x8u),0x3u);
L_005ca0a4:;
  // 0x5ca0a4: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5ca0a8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ca0a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ca0aa: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ca0ac: call 0x5c9c50
  esp-=4; W32(esp,0x5ca0b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c9c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca0b1: fld dword ptr [ebx + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x10u))));
  // 0x5ca0b4: fadd dword ptr [0x6928d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6928d0u))); y1=y1+v; }
  // 0x5ca0ba: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca0bd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ca0be: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ca0bf: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5ca0c1: fstp dword ptr [ebx + 0x10]
  W32((uint32_t)(ebx+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5ca0c4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ca0c5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ca0c6: add esp, 0x88
  { uint32_t a=esp, b=0x88u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca0cc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ca0cd:;
  // 0x5ca0cd: mov eax, dword ptr [ebx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x5ca0d0: mov esi, dword ptr [esp + 0x9c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x5ca0d7: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5ca0db: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ca0dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ca0dd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ca0de: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ca0df: call 0x5c9bf0
  esp-=4; W32(esp,0x5ca0e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c9bf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca0e4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca0e7: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ca0e9: call 0x5c9870
  esp-=4; W32(esp,0x5ca0eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c9870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca0ee: fld dword ptr [ebx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x5ca0f1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ca0f7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ca0f9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ca0fc: jp 0x5ca105
  if (pf) goto L_005ca105;
  // 0x5ca0fe: mov dword ptr [ebx + 8], 3
  W32((uint32_t)(ebx+0x8u),0x3u);
L_005ca105:;
  // 0x5ca105: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5ca109: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ca10a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ca10b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ca10d: call 0x5c9c50
  esp-=4; W32(esp,0x5ca112u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c9c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca112: fld dword ptr [ebx + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x10u))));
  // 0x5ca115: fadd dword ptr [0x6928d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6928d0u))); y1=y1+v; }
  // 0x5ca11b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca11e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ca11f: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5ca121: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ca122: fstp dword ptr [ebx + 0x10]
  W32((uint32_t)(ebx+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5ca125: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ca126: add esp, 0x88
  { uint32_t a=esp, b=0x88u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca12c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ca12d:;
  // 0x5ca12d: mov esi, dword ptr [esp + 0x9c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x5ca134: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ca136: call 0x5c9820
  esp-=4; W32(esp,0x5ca13bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c9820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca13b: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x5ca13e: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ca141: je 0x5ca16a
  if ((fa==fb)) goto L_005ca16a;
  // 0x5ca143: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ca144: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5ca146: je 0x5ca159
  if (zf) goto L_005ca159;
  // 0x5ca148: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ca149: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ca14a: mov dword ptr [ebx + 8], 3
  W32((uint32_t)(ebx+0x8u),0x3u);
  // 0x5ca151: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ca152: add esp, 0x88
  { uint32_t a=esp, b=0x88u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca158: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ca159:;
  // 0x5ca159: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ca15a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ca15b: mov dword ptr [ebx + 8], 2
  W32((uint32_t)(ebx+0x8u),0x2u);
  // 0x5ca162: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ca163: add esp, 0x88
  { uint32_t a=esp, b=0x88u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca169: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ca16a:;
  // 0x5ca16a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ca16b: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x5ca16e: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5ca170: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ca171: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ca172: add esp, 0x88
  { uint32_t a=esp, b=0x88u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca178: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ca180(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ca180: mov dword ptr [eax + 0x10], 0
  W32((uint32_t)(eax+0x10u),0x0u);
  // 0x5ca187: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x5ca18a: fmul dword ptr [0x6979b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979b8u))); y1=y1*v; }
  // 0x5ca190: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5ca193: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x5ca196: fmul dword ptr [0x6979b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979b4u))); y1=y1*v; }
  // 0x5ca19c: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5ca19f: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x5ca1a2: fmul dword ptr [0x6979b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979b8u))); y1=y1*v; }
  // 0x5ca1a8: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5ca1ab: fld dword ptr [0x71bff8]
  y1=((double)rt_f32(R32((uint32_t)(0x71bff8u))));
  // 0x5ca1b1: fmul dword ptr [0x6979b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979b0u))); y1=y1*v; }
  // 0x5ca1b7: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5ca1ba: call 0x66405e
  esp-=4; W32(esp,0x5ca1bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca1bf: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ca1c2: mov dword ptr [esi + 0x3c], eax
  W32((uint32_t)(esi+0x3cu),eax);
  // 0x5ca1c5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ca1c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ca1d0(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ca1d0: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca1d3: mov eax, dword ptr [eax + 0x38]
  eax=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x5ca1d6: fld dword ptr [eax*4 + 0x71c2b8]
  y1=((double)rt_f32(R32((uint32_t)(eax*4u+0x71c2b8u))));
  // 0x5ca1dd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ca1de: fld dword ptr [eax*4 + 0x71c2c0]
  y2=((double)rt_f32(R32((uint32_t)(eax*4u+0x71c2c0u))));
  // 0x5ca1e5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ca1e6: fld dword ptr [eax*4 + 0x71c34c]
  y3=((double)rt_f32(R32((uint32_t)(eax*4u+0x71c34cu))));
  // 0x5ca1ed: mov edi, dword ptr [ebx + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x5ca1f0: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x5ca1f4: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5ca1f6: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ca1f9: fld dword ptr [eax*4 + 0x71c354]
  y3=((double)rt_f32(R32((uint32_t)(eax*4u+0x71c354u))));
  // 0x5ca200: mov eax, dword ptr [eax*4 + 0x71c38c]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x71c38cu)));
  // 0x5ca207: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x5ca20b: fld dword ptr [0x68a868]
  y3=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5ca211: fld dword ptr [0x68a868]
  y4=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5ca217: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y4));
  // 0x5ca21b: fld dword ptr [0x68a868]
  y5=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5ca221: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y5));
  // 0x5ca225: jbe 0x5ca22c
  if ((fa<=fb)) goto L_005ca22c;
  // 0x5ca227: mov ecx, 1
  ecx=(uint32_t)(0x1u);
L_005ca22c:;
  // 0x5ca22c: lea esi, [ecx + 1]
  esi=(uint32_t)((uint32_t)(ecx+0x1u));
  // 0x5ca22f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ca231: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ca233: jbe 0x5ca263
  if ((fr==0)) goto L_005ca263;
  // 0x5ca235: lea ecx, [eax + 8]
  ecx=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x5ca238: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5ca23a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005ca240:;
  // 0x5ca240: fxch st(2)
  { double v=y5; y5=y3; y3=v; }
  // 0x5ca242: add ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ca245: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ca246: fadd dword ptr [ecx - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffecu))); y5=y5+v; }
  // 0x5ca249: fxch st(2)
  { double v=y5; y5=y3; y3=v; }
  // 0x5ca24b: fxch st(1)
  { double v=y5; y5=y4; y4=v; }
  // 0x5ca24d: fadd dword ptr [ecx - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff0u))); y5=y5+v; }
  // 0x5ca250: fxch st(1)
  { double v=y5; y5=y4; y4=v; }
  // 0x5ca252: fadd dword ptr [ecx - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff4u))); y5=y5+v; }
  // 0x5ca255: jne 0x5ca240
  if (!zf) goto L_005ca240;
  // 0x5ca257: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y5));
  // 0x5ca25b: fxch st(1)
  { double v=y5; y5=y4; y4=v; }
  // 0x5ca25d: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y5));
  // 0x5ca261: fxch st(1)
  { double v=y5; y5=y4; y4=v; }
L_005ca263:;
  // 0x5ca263: lea ecx, [edx + edx*2]
  ecx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x5ca266: fld st(2)
  { double v=y3; y6=(v); }
  // 0x5ca268: fadd dword ptr [eax + ecx*4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx*4u))); y6=y6+v; }
  // 0x5ca26b: lea eax, [eax + ecx*4]
  eax=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x5ca26e: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y6)); (void)0;
  // 0x5ca272: fxch st(1)
  { double v=y5; y5=y4; y4=v; }
  // 0x5ca274: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y5=y5+v; }
  // 0x5ca277: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y5)); (void)0;
  // 0x5ca27b: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y4=y4+v; }
  // 0x5ca27e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5ca280: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ca283: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ca284: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x5ca288: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ca289: je 0x5ca2a5
  if ((fa==fb)) goto L_005ca2a5;
  // 0x5ca28b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ca28c: jne 0x5ca2ba
  if (!zf) goto L_005ca2ba;
  // 0x5ca28e: fld dword ptr [ebx + 0x10]
  y4=((double)rt_f32(R32((uint32_t)(ebx+0x10u))));
  // 0x5ca291: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y4, v); (void)0; }
  // 0x5ca295: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x5ca297: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ca29a: jne 0x5ca2ba
  if ((fr!=0)) goto L_005ca2ba;
  // 0x5ca29c: mov dword ptr [ebx + 0x2c], 2
  W32((uint32_t)(ebx+0x2cu),0x2u);
  // 0x5ca2a3: jmp 0x5ca2ba
  goto L_005ca2ba;
L_005ca2a5:;
  // 0x5ca2a5: fld dword ptr [ebx + 0x10]
  y4=((double)rt_f32(R32((uint32_t)(ebx+0x10u))));
  // 0x5ca2a8: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y4, v); (void)0; }
  // 0x5ca2ac: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x5ca2ae: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ca2b1: jne 0x5ca2ba
  if ((fr!=0)) goto L_005ca2ba;
  // 0x5ca2b3: mov dword ptr [ebx + 0x2c], 1
  W32((uint32_t)(ebx+0x2cu),0x1u);
L_005ca2ba:;
  // 0x5ca2ba: fld dword ptr [ebx + 0x10]
  y4=((double)rt_f32(R32((uint32_t)(ebx+0x10u))));
  // 0x5ca2bd: fsub st(1)
  { double v=y3; y4=y4-v; }
  // 0x5ca2bf: fld dword ptr [esp]
  y5=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5ca2c3: fsub st(2)
  { double v=y3; y5=y5-v; }
  // 0x5ca2c5: fdivp st(1)
  y4=y4/y5; (void)0;
  // 0x5ca2c7: fstp st(1)
  y3=y4; (void)0;
  // 0x5ca2c9: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y3, v);  }
  // 0x5ca2cf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x5ca2d1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ca2d4: jne 0x5ca2de
  if ((fr!=0)) goto L_005ca2de;
  // 0x5ca2d6: fstp st(0)
  y3=y3; (void)0;
  // 0x5ca2d8: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_005ca2de:;
  // 0x5ca2de: fld dword ptr [esp + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5ca2e2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ca2e4: fsub dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y4=y4-v; }
  // 0x5ca2e8: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5ca2ea: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y4=y4+v; }
  // 0x5ca2ee: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y4)); (void)0;
  // 0x5ca2f2: fld dword ptr [esp + 0x10]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5ca2f6: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y4=y4-v; }
  // 0x5ca2fa: fmulp st(1)
  y3=y3*y4; (void)0;
  // 0x5ca2fc: fadd dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y3=y3+v; }
  // 0x5ca300: fld dword ptr [0x68a754]
  y4=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5ca306: fsub dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y4=y4-v; }
  // 0x5ca30a: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y4=y4*v; }
  // 0x5ca30e: fld dword ptr [esp + 4]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5ca312: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y5=y5*v; }
  // 0x5ca316: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5ca318: fstp dword ptr [ebx + 0x28]
  W32((uint32_t)(ebx+0x28u), rt_u32f((float)y4)); (void)0;
  // 0x5ca31b: fld dword ptr [0x68a754]
  y4=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5ca321: fsub st(1)
  { double v=y3; y4=y4-v; }
  // 0x5ca323: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x5ca325: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x5ca327: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x5ca329: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5ca32b: fstp dword ptr [ebx + 0x24]
  W32((uint32_t)(ebx+0x24u), rt_u32f((float)y3)); (void)0;
  // 0x5ca32e: fstp st(0)
  y2=y2; (void)0;
  // 0x5ca330: fstp st(0)
  y1=y1; (void)0;
  // 0x5ca332: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca335: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ca350(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ca350: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ca351: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ca353: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5ca355: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ca357: call 0x5f65d0
  esp-=4; W32(esp,0x5ca35cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ca35c: mov edx, dword ptr [0x71c3ac]
  edx=(uint32_t)(R32((uint32_t)(0x71c3acu)));
  // 0x5ca362: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ca364: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ca365: mov ecx, dword ptr [0x71c3a8]
  ecx=(uint32_t)(R32((uint32_t)(0x71c3a8u)));
  // 0x5ca36b: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5ca36d: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5ca36f: mov ecx, dword ptr [0x71c3b0]
  ecx=(uint32_t)(R32((uint32_t)(0x71c3b0u)));
  // 0x5ca375: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5ca378: mov edx, dword ptr [0x71c3b4]
  edx=(uint32_t)(R32((uint32_t)(0x71c3b4u)));
  // 0x5ca37e: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5ca381: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ca382: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5ca385: call 0x678900
  esp-=4; W32(esp,0x5ca38au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ca38a: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5ca38f: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x5ca391: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x5ca393: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ca394: call 0x6788d0
  esp-=4; W32(esp,0x5ca399u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ca399: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ca39a: call 0x678930
  esp-=4; W32(esp,0x5ca39fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ca39f: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca3a2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5ca3a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ca3a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ca3b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ca3b0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5ca3b5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ca550(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ca550: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ca551: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5ca553: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca556: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5ca559: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x5ca55c: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1*v; }
  // 0x5ca55f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ca560: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ca561: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5ca566: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5ca56b: lea edi, [ebp - 0x40]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x5ca56e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5ca570: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x5ca573: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5ca575: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5ca577: mov dword ptr [ebp - 0x2c], ecx
  W32((uint32_t)(ebp+0xffffffd4u),ecx);
  // 0x5ca57a: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5ca57d: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
  // 0x5ca580: lea eax, [ebp - 0x40]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x5ca583: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ca584: add ecx, 0x14
  { uint32_t a=ecx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ca587: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x5ca58a: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5ca58d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ca58e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ca58f: mov dword ptr [ebp - 4], 0
  W32((uint32_t)(ebp+0xfffffffcu),0x0u);
  // 0x5ca596: call 0x62ade0
  esp-=4; W32(esp,0x5ca59bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca59b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ca59c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ca59d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5ca59f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ca5a0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ca5b0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ca5b0: sub esp, 0x114
  { uint32_t a=esp, b=0x114u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca5b6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ca5b7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ca5b8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ca5b9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ca5ba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ca5bc: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5ca5be: call 0x5f65b0
  esp-=4; W32(esp,0x5ca5c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca5c3: mov ecx, dword ptr [esp + 0x12c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x12cu)));
  // 0x5ca5ca: mov edx, dword ptr [ecx + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x3cu)));
  // 0x5ca5cd: mov ebp, dword ptr [edx*4 + 0x71c298]
  ebp=(uint32_t)(R32((uint32_t)(edx*4u+0x71c298u)));
  // 0x5ca5d4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ca5d6: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5ca5d9: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5ca5dc: mov ebx, dword ptr [eax + 0x71c288]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x71c288u)));
  // 0x5ca5e2: mov eax, dword ptr [0x71c348]
  eax=(uint32_t)(R32((uint32_t)(0x71c348u)));
  // 0x5ca5e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ca5e8: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5ca5ec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ca5ed: call 0x678050
  esp-=4; W32(esp,0x5ca5f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca5f2: mov edx, dword ptr [edi + 0x24]
  edx=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x5ca5f5: lea eax, [esp + 0xf0]
  eax=(uint32_t)((uint32_t)(esp+0xf0u));
  // 0x5ca5fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ca5fd: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x5ca601: call 0x59e540
  esp-=4; W32(esp,0x5ca606u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca606: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5ca60a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ca60b: call 0x59e500
  esp-=4; W32(esp,0x5ca610u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca610: fld dword ptr [edi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x28u))));
  // 0x5ca613: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5ca617: mov edx, dword ptr [esp + 0x13c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x13cu)));
  // 0x5ca61e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ca620: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ca623: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ca624: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x5ca628: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x5ca62c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ca62d: fld dword ptr [esp + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5ca631: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5ca635: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ca637: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ca638: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x5ca63c: fld dword ptr [esp + 0x5c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x5ca640: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ca642: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x5ca646: fld dword ptr [esp + 0x60]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x5ca64a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ca64c: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y2)); (void)0;
  // 0x5ca650: fstp st(0)
  y1=y1; (void)0;
  // 0x5ca652: fld dword ptr [edi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x28u))));
  // 0x5ca655: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x5ca659: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ca65b: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x5ca65f: fld dword ptr [esp + 0x68]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x5ca663: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ca665: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y2)); (void)0;
  // 0x5ca669: fld dword ptr [esp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x5ca66d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ca66f: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y2)); (void)0;
  // 0x5ca673: fld dword ptr [esp + 0x70]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x5ca677: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ca679: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y2)); (void)0;
  // 0x5ca67d: fstp st(0)
  y1=y1; (void)0;
  // 0x5ca67f: fld dword ptr [edi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x28u))));
  // 0x5ca682: fld dword ptr [esp + 0x74]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x74u))));
  // 0x5ca686: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ca688: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y2)); (void)0;
  // 0x5ca68c: fld dword ptr [esp + 0x78]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x78u))));
  // 0x5ca690: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ca692: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y2)); (void)0;
  // 0x5ca696: fld dword ptr [esp + 0x7c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x5ca69a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ca69c: fstp dword ptr [esp + 0x7c]
  W32((uint32_t)(esp+0x7cu), rt_u32f((float)y2)); (void)0;
  // 0x5ca6a0: fld dword ptr [esp + 0x80]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x5ca6a7: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ca6a9: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y2)); (void)0;
  // 0x5ca6b0: fstp st(0)
  y1=y1; (void)0;
  // 0x5ca6b2: call 0x678090
  esp-=4; W32(esp,0x5ca6b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca6b7: mov edx, dword ptr [esp + 0x14c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14cu)));
  // 0x5ca6be: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ca6bf: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5ca6c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ca6c4: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x5ca6c8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ca6c9: call 0x678090
  esp-=4; W32(esp,0x5ca6ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca6ce: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca6d1: lea edx, [esp + 0xe4]
  edx=(uint32_t)((uint32_t)(esp+0xe4u));
  // 0x5ca6d8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ca6d9: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5ca6dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ca6de: lea ecx, [esp + 0xec]
  ecx=(uint32_t)((uint32_t)(esp+0xecu));
  // 0x5ca6e5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ca6e6: call 0x62af9c
  esp-=4; W32(esp,0x5ca6ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca6eb: lea edx, [esp + 0xa4]
  edx=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5ca6f2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ca6f3: call 0x59e4c0
  esp-=4; W32(esp,0x5ca6f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca6f8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca6fb: lea eax, [esp + 0xa4]
  eax=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5ca702: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ca703: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5ca707: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ca708: lea edx, [esp + 0xac]
  edx=(uint32_t)((uint32_t)(esp+0xacu));
  // 0x5ca70f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ca710: call 0x62af9c
  esp-=4; W32(esp,0x5ca715u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca715: mov ecx, dword ptr [0x71c398]
  ecx=(uint32_t)(R32((uint32_t)(0x71c398u)));
  // 0x5ca71b: mov edx, dword ptr [0x71c39c]
  edx=(uint32_t)(R32((uint32_t)(0x71c39cu)));
  // 0x5ca721: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca724: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5ca726: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5ca728: mov ecx, dword ptr [0x71c3a0]
  ecx=(uint32_t)(R32((uint32_t)(0x71c3a0u)));
  // 0x5ca72e: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5ca731: mov edx, dword ptr [0x71c3a4]
  edx=(uint32_t)(R32((uint32_t)(0x71c3a4u)));
  // 0x5ca737: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5ca73a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ca73b: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5ca73e: call 0x678900
  esp-=4; W32(esp,0x5ca743u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca743: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5ca745: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ca746: lea eax, [esp + 0xc0]
  eax=(uint32_t)((uint32_t)(esp+0xc0u));
  // 0x5ca74d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ca74e: lea ecx, [esp + 0x104]
  ecx=(uint32_t)((uint32_t)(esp+0x104u));
  // 0x5ca755: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ca756: lea edx, [esp + 0xa8]
  edx=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x5ca75d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ca75e: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5ca762: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ca763: call 0x59ef90
  esp-=4; W32(esp,0x5ca768u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca768: call 0x59e5a0
  esp-=4; W32(esp,0x5ca76du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e5a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ca76d: fmul dword ptr [0x71c000]
  { double v=(double)rt_f32(R32((uint32_t)(0x71c000u))); y1=y1*v; }
  // 0x5ca773: fmul dword ptr [esp + 0xb8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb8u))); y1=y1*v; }
  // 0x5ca77a: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5ca77e: call 0x59e590
  esp-=4; W32(esp,0x5ca783u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ca783: fmul dword ptr [0x71bffc]
  { double v=(double)rt_f32(R32((uint32_t)(0x71bffcu))); y1=y1*v; }
  // 0x5ca789: push 0x437f0000
  { uint32_t v=0x437f0000u; esp-=4; W32(esp,v); }
  // 0x5ca78e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ca790: fadd dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y1=y1+v; }
  // 0x5ca794: fld dword ptr [0x71c004]
  y2=((double)rt_f32(R32((uint32_t)(0x71c004u))));
  // 0x5ca79a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ca79c: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x5ca7a0: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5ca7a4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ca7a5: fstp st(0)
  y1=y1; (void)0;
  // 0x5ca7a7: call 0x59f200
  esp-=4; W32(esp,0x5ca7acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059f200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ca7ac: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x5ca7b2: fld dword ptr [esp + 0x5c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x5ca7b6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ca7b8: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x5ca7bc: fld dword ptr [esp + 0x60]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x5ca7c0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ca7c2: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y2)); (void)0;
  // 0x5ca7c6: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x5ca7ca: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ca7cc: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x5ca7d0: fmul dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y1=y1*v; }
  // 0x5ca7d4: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x5ca7d8: call 0x5a12d0
  esp-=4; W32(esp,0x5ca7ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a12d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca7dd: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ca7df: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5ca7e2: mov dword ptr [esp + 0xac], edx
  W32((uint32_t)(esp+0xacu),edx);
  // 0x5ca7e9: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5ca7ec: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5ca7ef: mov dword ptr [esp + 0xb0], ecx
  W32((uint32_t)(esp+0xb0u),ecx);
  // 0x5ca7f6: mov dword ptr [esp + 0xb4], edx
  W32((uint32_t)(esp+0xb4u),edx);
  // 0x5ca7fd: fld dword ptr [esp + 0xac]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xacu))));
  // 0x5ca804: mov dword ptr [esp + 0xb8], eax
  W32((uint32_t)(esp+0xb8u),eax);
  // 0x5ca80b: call 0x662c40
  esp-=4; W32(esp,0x5ca810u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca810: fld dword ptr [esp + 0xb0]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xb0u))));
  // 0x5ca817: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5ca819: call 0x662c40
  esp-=4; W32(esp,0x5ca81eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca81e: fld dword ptr [esp + 0xb4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xb4u))));
  // 0x5ca825: mov dword ptr [esp + 0xd0], eax
  W32((uint32_t)(esp+0xd0u),eax);
  // 0x5ca82c: call 0x662c40
  esp-=4; W32(esp,0x5ca831u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca831: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ca833: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x5ca835: mov edi, dword ptr [esp + 0xd0]
  edi=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x5ca83c: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x5ca83f: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5ca842: mov ecx, 0x40
  ecx=(uint32_t)(0x40u);
  // 0x5ca847: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5ca84a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ca84c: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ca84f: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5ca851: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5ca853: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5ca855: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5ca858: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5ca85b: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5ca85e: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5ca861: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5ca864: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5ca867: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5ca86b: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5ca86f: mov edi, 0xa0
  edi=(uint32_t)(0xa0u);
  // 0x5ca874: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ca876: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x5ca87a: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ca87c: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ca87f: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5ca881: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ca885: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5ca888: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5ca88c: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5ca88f: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5ca893: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5ca895: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5ca898: add ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ca89b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ca89c: lea edx, [esp + 0xe4]
  edx=(uint32_t)((uint32_t)(esp+0xe4u));
  // 0x5ca8a3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ca8a4: lea eax, [esp + 0x128]
  eax=(uint32_t)((uint32_t)(esp+0x128u));
  // 0x5ca8ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ca8ac: lea ecx, [esp + 0xcc]
  ecx=(uint32_t)((uint32_t)(esp+0xccu));
  // 0x5ca8b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ca8b4: lea edx, [esp + 0x60]
  edx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5ca8b8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ca8b9: call 0x59ef90
  esp-=4; W32(esp,0x5ca8beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca8be: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ca8c0: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ca8c3: add ebp, 0x30
  { uint32_t a=ebp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ca8c6: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5ca8c9: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5ca8cb: mov edx, dword ptr [ebp + 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x5ca8ce: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5ca8d1: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5ca8d4: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5ca8d7: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5ca8da: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5ca8dd: mov ebx, dword ptr [esp + 0x6c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5ca8e1: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5ca8e5: add ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ca8e7: mov dword ptr [esp + 0x6c], ebx
  W32((uint32_t)(esp+0x6cu),ebx);
  // 0x5ca8eb: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ca8ed: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ca8f0: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5ca8f2: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5ca8f6: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5ca8f9: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5ca8fd: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5ca900: mov edx, dword ptr [esp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x5ca904: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5ca907: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ca909: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca90c: add edx, 0x50
  { uint32_t a=edx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ca90f: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x5ca911: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ca912: call 0x678930
  esp-=4; W32(esp,0x5ca917u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca917: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca91a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ca91b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ca91c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ca91d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ca91f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ca920: add esp, 0x114
  { uint32_t a=esp, b=0x114u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca926: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ca930(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ca930: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca933: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ca934: mov ebx, dword ptr [esp + 0x58]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5ca938: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5ca93b: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ca93e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ca93f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ca940: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5ca945: je 0x5caa6a
  if ((fa==fb)) goto L_005caa6a;
  // 0x5ca94b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ca94c: je 0x5caa10
  if (zf) goto L_005caa10;
  // 0x5ca952: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ca953: je 0x5ca964
  if (zf) goto L_005ca964;
  // 0x5ca955: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ca956: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ca957: mov dword ptr [ebx], 0
  W32((uint32_t)(ebx),0x0u);
  // 0x5ca95d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ca95f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ca960: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca963: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ca964:;
  // 0x5ca964: mov ecx, dword ptr [ebx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x5ca967: mov esi, dword ptr [esp + 0x64]
  esi=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5ca96b: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5ca96f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ca970: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ca971: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ca972: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ca973: call 0x5ca550
  esp-=4; W32(esp,0x5ca978u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ca550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca978: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca97b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ca97d: call 0x5ca1d0
  esp-=4; W32(esp,0x5ca982u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ca1d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca982: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5ca986: fadd dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1+v; }
  // 0x5ca989: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ca98f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ca991: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ca994: jne 0x5ca9eb
  if ((fr!=0)) goto L_005ca9eb;
  // 0x5ca996: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5ca99a: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5ca99e: fadd dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y1=y1+v; }
  // 0x5ca9a1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ca9a2: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x5ca9aa: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x5ca9b2: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5ca9b6: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x5ca9be: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5ca9c2: mov dword ptr [esp + 0x24], 7
  W32((uint32_t)(esp+0x24u),0x7u);
  // 0x5ca9ca: fadd dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1+v; }
  // 0x5ca9cd: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5ca9d1: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5ca9d5: fadd dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=y1+v; }
  // 0x5ca9d8: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5ca9dc: call 0x4e9960
  esp-=4; W32(esp,0x5ca9e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca9e1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ca9e4: mov dword ptr [ebx + 8], 3
  W32((uint32_t)(ebx+0x8u),0x3u);
L_005ca9eb:;
  // 0x5ca9eb: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5ca9ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ca9f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ca9f1: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ca9f3: call 0x5ca5b0
  esp-=4; W32(esp,0x5ca9f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ca5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ca9f8: fld dword ptr [ebx + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x10u))));
  // 0x5ca9fb: fadd dword ptr [0x6928d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6928d0u))); y1=y1+v; }
  // 0x5caa01: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5caa04: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5caa06: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5caa07: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5caa08: fstp dword ptr [ebx + 0x10]
  W32((uint32_t)(ebx+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5caa0b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5caa0c: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5caa0f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005caa10:;
  // 0x5caa10: mov edx, dword ptr [ebx + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x5caa13: mov esi, dword ptr [esp + 0x64]
  esi=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5caa17: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5caa1b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5caa1c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5caa1d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5caa1e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5caa1f: call 0x5ca550
  esp-=4; W32(esp,0x5caa24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ca550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5caa24: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5caa27: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5caa29: call 0x5ca1d0
  esp-=4; W32(esp,0x5caa2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ca1d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5caa2e: fld dword ptr [ebx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x5caa31: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5caa37: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5caa39: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5caa3c: jp 0x5caa45
  if (pf) goto L_005caa45;
  // 0x5caa3e: mov dword ptr [ebx + 8], 3
  W32((uint32_t)(ebx+0x8u),0x3u);
L_005caa45:;
  // 0x5caa45: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5caa49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5caa4a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5caa4b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5caa4d: call 0x5ca5b0
  esp-=4; W32(esp,0x5caa52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ca5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5caa52: fld dword ptr [ebx + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x10u))));
  // 0x5caa55: fadd dword ptr [0x6928d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6928d0u))); y1=y1+v; }
  // 0x5caa5b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5caa5e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5caa60: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5caa61: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5caa62: fstp dword ptr [ebx + 0x10]
  W32((uint32_t)(ebx+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5caa65: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5caa66: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5caa69: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005caa6a:;
  // 0x5caa6a: mov esi, dword ptr [esp + 0x64]
  esi=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5caa6e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5caa70: call 0x5ca180
  esp-=4; W32(esp,0x5caa75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ca180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5caa75: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x5caa78: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5caa7b: je 0x5caa9e
  if ((fa==fb)) goto L_005caa9e;
  // 0x5caa7d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5caa7e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5caa80: je 0x5caa90
  if (zf) goto L_005caa90;
  // 0x5caa82: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5caa83: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5caa84: mov dword ptr [ebx + 8], 3
  W32((uint32_t)(ebx+0x8u),0x3u);
  // 0x5caa8b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5caa8c: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5caa8f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005caa90:;
  // 0x5caa90: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5caa91: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5caa92: mov dword ptr [ebx + 8], 2
  W32((uint32_t)(ebx+0x8u),0x2u);
  // 0x5caa99: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5caa9a: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5caa9d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005caa9e:;
  // 0x5caa9e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5caaa0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5caaa1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5caaa2: mov dword ptr [ebx + 8], 1
  W32((uint32_t)(ebx+0x8u),0x1u);
  // 0x5caaa9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5caaaa: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5caaad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005caba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5caba0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5caba1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5caba3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5caba6: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5caba9: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5cabac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cabad: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5cabb1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cabb2: call 0x62ba9a
  esp-=4; W32(esp,0x5cabb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ba9a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cabb7: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5cabba: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5cabbd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cabbe: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5cabc2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cabc3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cabc4: call 0x62af9c
  esp-=4; W32(esp,0x5cabc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cabc9: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5cabcb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cabcc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cabd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cabd0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cabd1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5cabd3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5cabd6: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cabd9: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5cabdc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cabdd: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5cabe1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cabe2: call 0x62bb56
  esp-=4; W32(esp,0x5cabe7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cabe7: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5cabea: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5cabed: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cabee: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5cabf2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cabf3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cabf4: call 0x62af9c
  esp-=4; W32(esp,0x5cabf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cabf9: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5cabfb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cabfc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005caca0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5caca0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5caca4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cacaa: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5cacae: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5cacb0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cacb3: jne 0x5cacd4
  if ((fr!=0)) goto L_005cacd4;
  // 0x5cacb5: fld qword ptr [0x691268]
  y2=(rt_f64(R64((uint32_t)(0x691268u))));
  // 0x5cacbb: call 0x6635da
  esp-=4; W32(esp,0x5cacc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cacc0: fcom dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); rt_fcom(c, y2, v);  }
  // 0x5cacc6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5cacc8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5caccb: jne 0x5cacf2
  if ((fr!=0)) goto L_005cacf2;
  // 0x5caccd: fsub dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y2=y2-v; }
  // 0x5cacd3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
L_005cacd4:;
  // 0x5cacd4: fld qword ptr [0x694888]
  y2=(rt_f64(R64((uint32_t)(0x694888u))));
  // 0x5cacda: call 0x6635da
  esp-=4; W32(esp,0x5cacdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cacdf: fcom dword ptr [0x691270]
  { double v=(double)rt_f32(R32((uint32_t)(0x691270u))); rt_fcom(c, y2, v);  }
  // 0x5cace5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5cace7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cacea: jp 0x5cacf2
  if (pf) goto L_005cacf2;
  // 0x5cacec: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y2=y2+v; }
L_005cacf2:;
  // 0x5cacf2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005cad10(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cad10: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cad13: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cad15: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5cad18: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
  // 0x5cad1b: mov dword ptr [esi + 0x34], eax
  W32((uint32_t)(esi+0x34u),eax);
  // 0x5cad1e: mov word ptr [esi + 0x38], ax
  W16((uint32_t)(esi+0x38u),(eax&0xffffu));
  // 0x5cad22: mov word ptr [esi + 0x3a], ax
  W16((uint32_t)(esi+0x3au),(eax&0xffffu));
  // 0x5cad26: fld dword ptr [ebx + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x28u))));
  // 0x5cad29: fld dword ptr [ebx + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x5cad2c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cad2d: fld dword ptr [ebx + 0x20]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x5cad30: lea edi, [ebx + 0x20]
  edi=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x5cad33: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5cad35: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5cad37: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5cad39: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5cad3b: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5cad3d: fld st(3)
  { double v=y1; y5=(v); }
  // 0x5cad3f: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x5cad41: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5cad43: fsqrt 
  y4=sqrt(y4);
  // 0x5cad45: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y4));
  // 0x5cad49: fstp st(3)
  y1=y4; (void)0;
  // 0x5cad4b: fstp st(0)
  y3=y3; (void)0;
  // 0x5cad4d: fstp st(0)
  y2=y2; (void)0;
  // 0x5cad4f: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5cad52: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x5cad55: fdiv dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1/v; }
  // 0x5cad59: call 0x6632b0
  esp-=4; W32(esp,0x5cad5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_006632b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5cad5e: fst dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1));
  // 0x5cad61: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x5cad67: fadd dword ptr [0x691f34]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f34u))); y1=y1+v; }
  // 0x5cad6d: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5cad73: fst dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1));
  // 0x5cad76: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5cad78: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cad7b: jp 0x5cad84
  if (pf) goto L_005cad84;
  // 0x5cad7d: fchs 
  y1=-y1;
  // 0x5cad7f: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5cad82: jmp 0x5cad86
  goto L_005cad86;
L_005cad84:;
  // 0x5cad84: fstp st(0)
  y1=y1; (void)0;
L_005cad86:;
  // 0x5cad86: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5cad89: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5cad8d: fmul dword ptr [0x692878]
  { double v=(double)rt_f32(R32((uint32_t)(0x692878u))); y1=y1*v; }
  // 0x5cad93: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cad94: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cad95: mov dword ptr [esi + 0x1c], 0x3ec90fdb
  W32((uint32_t)(esi+0x1cu),0x3ec90fdbu);
  // 0x5cad9c: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5cad9f: call 0x678050
  esp-=4; W32(esp,0x5cada4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cada4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cada7: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5cadab: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cadac: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5cadb0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cadb1: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5cadb9: call 0x62a5f0
  esp-=4; W32(esp,0x5cadbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cadbe: fld dword ptr [0x71c3c0]
  y1=((double)rt_f32(R32((uint32_t)(0x71c3c0u))));
  // 0x5cadc4: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x5cadc8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cadc9: fld dword ptr [0x71c3b8]
  y2=((double)rt_f32(R32((uint32_t)(0x71c3b8u))));
  // 0x5cadcf: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y2=y2*v; }
  // 0x5cadd3: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5cadd5: fld dword ptr [0x71c3bc]
  y2=((double)rt_f32(R32((uint32_t)(0x71c3bcu))));
  // 0x5caddb: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y2=y2*v; }
  // 0x5caddf: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5cade1: fld dword ptr [0x71c3c8]
  y2=((double)rt_f32(R32((uint32_t)(0x71c3c8u))));
  // 0x5cade7: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y2=y2*v; }
  // 0x5cadeb: fld dword ptr [0x71c3d0]
  y3=((double)rt_f32(R32((uint32_t)(0x71c3d0u))));
  // 0x5cadf1: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y3=y3*v; }
  // 0x5cadf5: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5cadf7: fld dword ptr [0x71c3cc]
  y3=((double)rt_f32(R32((uint32_t)(0x71c3ccu))));
  // 0x5cadfd: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y3=y3*v; }
  // 0x5cae01: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5cae03: fst dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2));
  // 0x5cae07: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x5cae0a: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cae10: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5cae12: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cae15: jp 0x5cae20
  if (pf) goto L_005cae20;
  // 0x5cae17: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5cae1b: fchs 
  y1=-y1;
  // 0x5cae1d: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
L_005cae20:;
  // 0x5cae20: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x5cae23: mov ecx, dword ptr [eax + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x5cae26: mov dword ptr [ebx + 0x30], ecx
  W32((uint32_t)(ebx+0x30u),ecx);
  // 0x5cae29: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5cae2c: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x5cae2f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5cae34: fstp dword ptr [ebx + 0x34]
  W32((uint32_t)(ebx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5cae37: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cae3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005cae40(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cae40: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cae41: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5cae43: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5cae46: sub esp, 0xd8
  { uint32_t a=esp, b=0xd8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cae4c: fld dword ptr [ebx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x5cae4f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cae50: fmul dword ptr [0x6979bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979bcu))); y1=y1*v; }
  // 0x5cae56: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cae57: call 0x662c40
  esp-=4; W32(esp,0x5cae5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cae5c: fld dword ptr [ebx + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x1cu))));
  // 0x5cae5f: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5cae61: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cae63: fmul dword ptr [0x6979bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979bcu))); y1=y1*v; }
  // 0x5cae69: call 0x662c40
  esp-=4; W32(esp,0x5cae6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cae6e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5cae70: call 0x60b3b0
  esp-=4; W32(esp,0x5cae75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cae75: fld dword ptr [ebx + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x10u))));
  // 0x5cae78: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cae7a: fsin 
  y1=sin(y1); c->fsw&=~FSW_C2;
  // 0x5cae7c: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x5cae84: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5cae8c: fmul dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1*v; }
  // 0x5cae8f: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5cae93: je 0x5caec5
  if ((fr==0)) goto L_005caec5;
  // 0x5cae95: call 0x60b3b0
  esp-=4; W32(esp,0x5cae9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cae9a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5cae9c: div esi
  { uint32_t d=esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5cae9cu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5cae9e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5caea0: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5caea4: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5caea8: jge 0x5caeb0
  if ((!((fr>>31)&1u))) goto L_005caeb0;
  // 0x5caeaa: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_005caeb0:;
  // 0x5caeb0: fmul dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); y1=y1*v; }
  // 0x5caeb6: fld dword ptr [ebx + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x5caeb9: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x5caebf: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x5caec1: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
L_005caec5:;
  // 0x5caec5: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5caec7: je 0x5caef1
  if ((fr==0)) goto L_005caef1;
  // 0x5caec9: call 0x60b3b0
  esp-=4; W32(esp,0x5caeceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5caece: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5caed0: div edi
  { uint32_t d=edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5caed0u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5caed2: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5caed4: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5caed8: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5caedc: jge 0x5caee4
  if ((!((fr>>31)&1u))) goto L_005caee4;
  // 0x5caede: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_005caee4:;
  // 0x5caee4: fmul dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); y1=y1*v; }
  // 0x5caeea: fsub dword ptr [ebx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x1cu))); y1=y1-v; }
  // 0x5caeed: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
L_005caef1:;
  // 0x5caef1: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5caef5: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5caefb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5caefd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5caf00: jp 0x5caf10
  if (pf) goto L_005caf10;
  // 0x5caf02: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5caf06: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5caf0c: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_005caf10:;
  // 0x5caf10: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5caf13: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5caf14: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5caf18: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5caf19: call 0x678050
  esp-=4; W32(esp,0x5caf1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5caf1e: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5caf22: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5caf27: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5caf2c: lea edi, [esp + 0x68]
  edi=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5caf30: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5caf31: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5caf33: call 0x5caca0
  esp-=4; W32(esp,0x5caf38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005caca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5caf38: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5caf3b: lea eax, [esp + 0xa4]
  eax=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5caf42: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x5caf45: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5caf46: call 0x62ba9a
  esp-=4; W32(esp,0x5caf4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_0062ba9a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5caf4b: lea ecx, [esp + 0x60]
  ecx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5caf4f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5caf50: lea edx, [esp + 0xa4]
  edx=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5caf57: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5caf58: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5caf5c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5caf5d: call 0x62af9c
  esp-=4; W32(esp,0x5caf62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5caf62: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5caf66: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5caf67: call 0x5caca0
  esp-=4; W32(esp,0x5caf6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_005caca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(3))&7u;y3=c->st[(ft0+(-3))&7u];y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5caf6c: lea edx, [esp + 0xa4]
  edx=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5caf73: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y3)); (void)0;
  // 0x5caf76: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5caf77: call 0x62bb56
  esp-=4; W32(esp,0x5caf7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5caf7c: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5caf80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5caf81: lea ecx, [esp + 0xa4]
  ecx=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5caf88: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5caf89: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5caf8d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5caf8e: call 0x62af9c
  esp-=4; W32(esp,0x5caf93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5caf93: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5caf96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5caf97: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5caf9b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5caf9c: call 0x678050
  esp-=4; W32(esp,0x5cafa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cafa1: fld dword ptr [esp + 0x48]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5cafa5: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3+v; }
  // 0x5cafa9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cafac: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x5cafb4: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x5cafbc: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y3)); (void)0;
  // 0x5cafc0: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5cafc4: fld dword ptr [esp + 0x48]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5cafc8: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5cafcc: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3+v; }
  // 0x5cafd0: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y3)); (void)0;
  // 0x5cafd4: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5cafd8: fld dword ptr [esp + 0x40]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5cafdc: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5cafe0: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x5cafe6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5cafe8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cafeb: jp 0x5caff7
  if (pf) goto L_005caff7;
  // 0x5cafed: fld dword ptr [esp + 0x40]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5caff1: fchs 
  y3=-y3;
  // 0x5caff3: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
L_005caff7:;
  // 0x5caff7: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5caffb: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y3, v); (void)0; }
  // 0x5cb001: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5cb003: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cb006: jne 0x5cb042
  if ((fr!=0)) goto L_005cb042;
  // 0x5cb008: call 0x60b3b0
  esp-=4; W32(esp,0x5cb00du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cb00d: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5cb011: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cb013: call 0x662c40
  esp-=4; W32(esp,0x5cb018u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cb018: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5cb01a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5cb01c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cb01e: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; rt_div0(c, 0x5cb01eu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5cb020: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cb022: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5cb026: fild dword ptr [esp + 0x18]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5cb02a: jge 0x5cb032
  if ((!((fr>>31)&1u))) goto L_005cb032;
  // 0x5cb02c: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y3=y3+v; }
L_005cb032:;
  // 0x5cb032: fld dword ptr [esp + 0x14]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5cb036: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y4=y4*v; }
  // 0x5cb03c: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x5cb03e: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
L_005cb042:;
  // 0x5cb042: fld dword ptr [esp + 0x48]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5cb046: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x5cb04c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5cb04e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cb051: jp 0x5cb05d
  if (pf) goto L_005cb05d;
  // 0x5cb053: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5cb057: fchs 
  y3=-y3;
  // 0x5cb059: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3)); (void)0;
L_005cb05d:;
  // 0x5cb05d: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5cb061: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y3, v); (void)0; }
  // 0x5cb067: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5cb069: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cb06c: jne 0x5cb0a8
  if ((fr!=0)) goto L_005cb0a8;
  // 0x5cb06e: call 0x60b3b0
  esp-=4; W32(esp,0x5cb073u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cb073: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5cb077: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cb079: call 0x662c40
  esp-=4; W32(esp,0x5cb07eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cb07e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5cb080: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5cb082: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cb084: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; rt_div0(c, 0x5cb084u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5cb086: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cb088: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5cb08c: fild dword ptr [esp + 0x1c]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5cb090: jge 0x5cb098
  if ((!((fr>>31)&1u))) goto L_005cb098;
  // 0x5cb092: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y3=y3+v; }
L_005cb098:;
  // 0x5cb098: fld dword ptr [esp + 0x10]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5cb09c: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y4=y4*v; }
  // 0x5cb0a2: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x5cb0a4: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
L_005cb0a8:;
  // 0x5cb0a8: fld dword ptr [esp + 0x40]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5cb0ac: lea edx, [esp + 0x60]
  edx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5cb0b0: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3+v; }
  // 0x5cb0b4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cb0b5: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5cb0b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cb0ba: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y3)); (void)0;
  // 0x5cb0be: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5cb0c2: fld dword ptr [esp + 0x50]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x5cb0c6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cb0c7: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y3=y3+v; }
  // 0x5cb0cb: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y3)); (void)0;
  // 0x5cb0cf: call 0x62ade0
  esp-=4; W32(esp,0x5cb0d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cb0d4: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5cb0d7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cb0d9: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5cb0dd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cb0de: mov dword ptr [esp + 0x5c], esi
  W32((uint32_t)(esp+0x5cu),esi);
  // 0x5cb0e2: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5cb0e6: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5cb0ea: mov dword ptr [esp + 0x28], 6
  W32((uint32_t)(esp+0x28u),0x6u);
  // 0x5cb0f2: call 0x4e9960
  esp-=4; W32(esp,0x5cb0f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cb0f7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cb0fa: inc word ptr [ebx + esi*2 + 0x38]
  { uint32_t r=(R16((uint32_t)(ebx+esi*2u+0x38u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+esi*2u+0x38u),r); }
  // 0x5cb0ff: fld dword ptr [esi*4 + 0x71c3e8]
  y3=((double)rt_f32(R32((uint32_t)(esi*4u+0x71c3e8u))));
  // 0x5cb106: fadd dword ptr [ebx + esi*4 + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+esi*4u+0x30u))); y3=y3+v; }
  // 0x5cb10a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cb10b: fstp dword ptr [ebx + esi*4 + 0x30]
  W32((uint32_t)(ebx+esi*4u+0x30u), rt_u32f((float)y3)); (void)0;
  // 0x5cb10f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cb110: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5cb112: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cb113: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005cb120(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cb120: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cb123: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cb124: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cb125: mov esi, dword ptr [esp + 0x38]
  esi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5cb129: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5cb12c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cb12d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5cb12f: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5cb131: mov dword ptr [esp + 0xc], 1
  W32((uint32_t)(esp+0xcu),0x1u);
  // 0x5cb139: je 0x5cb2f5
  if ((fa==fb)) goto L_005cb2f5;
  // 0x5cb13f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cb140: je 0x5cb14d
  if (zf) goto L_005cb14d;
  // 0x5cb142: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5cb144: mov dword ptr [esp + 0xc], edi
  W32((uint32_t)(esp+0xcu),edi);
  // 0x5cb148: jmp 0x5cb301
  goto L_005cb301;
L_005cb14d:;
  // 0x5cb14d: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5cb151: fld dword ptr [0x68a868]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5cb157: mov ecx, dword ptr [edx + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x38u)));
  // 0x5cb15a: fld dword ptr [ecx + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x5cb15d: fsub dword ptr [ecx + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x64u))); ST(0)=ST(0)-v; }
  // 0x5cb160: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)ST(0))); FPOP();
  // 0x5cb164: fld dword ptr [edx + 0x30]
  FPUSH((double)rt_f32(R32((uint32_t)(edx+0x30u))));
  // 0x5cb167: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x5cb16d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5cb16f: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cb172: jnp 0x5cb190
  if (!pf) goto L_005cb190;
  // 0x5cb174: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x5cb176: fld dword ptr [esp + 0x3c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5cb17a: fdiv dword ptr [edx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x30u))); ST(0)=ST(0)/v; }
  // 0x5cb17d: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v);  }
  // 0x5cb183: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5cb185: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cb188: jp 0x5cb190
  if (pf) goto L_005cb190;
  // 0x5cb18a: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); ST(0)=ST(0)*v; }
L_005cb190:;
  // 0x5cb190: fld dword ptr [ecx]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x5cb192: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cb193: fsub dword ptr [ecx + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xd0u))); ST(0)=ST(0)-v; }
  // 0x5cb199: lea ebp, [edx + 0x10]
  ebp=(uint32_t)((uint32_t)(edx+0x10u));
  // 0x5cb19c: fld dword ptr [ecx + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x5cb19f: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5cb1a3: fsub dword ptr [ecx + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xd4u))); ST(0)=ST(0)-v; }
  // 0x5cb1a9: fld dword ptr [ecx + 8]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x5cb1ac: fsub dword ptr [ecx + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xd8u))); ST(0)=ST(0)-v; }
  // 0x5cb1b2: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)ST(0))); FPOP();
  // 0x5cb1b6: fld dword ptr [ecx + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x5cb1b9: fsub dword ptr [ecx + 0xdc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xdcu))); ST(0)=ST(0)-v; }
  // 0x5cb1bf: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)ST(0))); FPOP();
  // 0x5cb1c3: fxch st(1)
  { double v=ST(0); ST(0)=ST(1); ST(1)=v; }
  // 0x5cb1c5: fadd dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); ST(0)=ST(0)+v; }
  // 0x5cb1c8: fstp dword ptr [ebp]
  W32((uint32_t)(ebp), rt_u32f((float)ST(0))); FPOP();
  // 0x5cb1cb: fadd dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); ST(0)=ST(0)+v; }
  // 0x5cb1ce: fstp dword ptr [ebp + 4]
  W32((uint32_t)(ebp+0x4u), rt_u32f((float)ST(0))); FPOP();
  // 0x5cb1d1: fld dword ptr [esp + 0x24]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5cb1d5: fadd dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); ST(0)=ST(0)+v; }
  // 0x5cb1d8: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)ST(0))); FPOP();
  // 0x5cb1db: fld dword ptr [esp + 0x28]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5cb1df: fadd dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); ST(0)=ST(0)+v; }
  // 0x5cb1e2: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)ST(0))); FPOP();
  // 0x5cb1e5: fmul dword ptr [edx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x34u))); ST(0)=ST(0)*v; }
  // 0x5cb1e8: fst dword ptr [edx + 0x34]
  W32((uint32_t)(edx+0x34u), rt_u32f((float)ST(0)));
  // 0x5cb1eb: fld dword ptr [ecx + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x5cb1ee: mov dword ptr [edx + 0x30], eax
  W32((uint32_t)(edx+0x30u),eax);
  // 0x5cb1f1: fsub st(1)
  { double v=ST(1); ST(0)=ST(0)-v; }
  // 0x5cb1f3: fstp dword ptr [edx + 0x14]
  W32((uint32_t)(edx+0x14u), rt_u32f((float)ST(0))); FPOP();
  // 0x5cb1f6: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x5cb1f8: jmp 0x5cb200
  goto L_005cb200;
L_005cb200:;
  // 0x5cb200: fld dword ptr [esi + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5cb203: fcomp dword ptr [esi + edi*4 + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+edi*4u+0x30u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x5cb207: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5cb209: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cb20c: jne 0x5cb2d1
  if ((fr!=0)) goto L_005cb2d1;
  // 0x5cb212: fld dword ptr [esi + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5cb215: fsub dword ptr [esi + edi*4 + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+edi*4u+0x30u))); ST(0)=ST(0)-v; }
  // 0x5cb219: fdiv dword ptr [edi*4 + 0x71c3e8]
  { double v=(double)rt_f32(R32((uint32_t)(edi*4u+0x71c3e8u))); ST(0)=ST(0)/v; }
  // 0x5cb220: call 0x662c40
  esp-=4; W32(esp,0x5cb225u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cb225: fld dword ptr [edi*4 + 0x71c3d8]
  FPUSH((double)rt_f32(R32((uint32_t)(edi*4u+0x71c3d8u))));
  // 0x5cb22c: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5cb230: movzx eax, word ptr [esi + edi*2 + 0x38]
  eax=(uint32_t)(R16((uint32_t)(esi+edi*2u+0x38u)));
  // 0x5cb235: mov dword ptr [esp + 0x40], 1
  W32((uint32_t)(esp+0x40u),0x1u);
  // 0x5cb23d: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5cb241: call 0x662c40
  esp-=4; W32(esp,0x5cb246u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cb246: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5cb248: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5cb24c: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5cb250: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cb251: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cb252: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5cb254: call 0x678050
  esp-=4; W32(esp,0x5cb259u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cb259: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5cb25d: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5cb260: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cb261: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5cb265: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cb266: call 0x678050
  esp-=4; W32(esp,0x5cb26bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cb26b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cb26e: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cb271: jne 0x5cb28b
  if ((fa!=fb)) goto L_005cb28b;
  // 0x5cb273: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x5cb27b: mov dword ptr [esp + 0x20], 0xc3fa0000
  W32((uint32_t)(esp+0x20u),0xc3fa0000u);
  // 0x5cb283: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
L_005cb28b:;
  // 0x5cb28b: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cb28d: jbe 0x5cb2d1
  if ((fr==0)) goto L_005cb2d1;
  // 0x5cb28f: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cb292: jb 0x5cb2a3
  if ((fa<fb)) goto L_005cb2a3;
  // 0x5cb294: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5cb298: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cb29b: jbe 0x5cb2a9
  if ((fa<=fb)) goto L_005cb2a9;
  // 0x5cb29d: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x5cb2a1: mov ebx, eax
  ebx=(uint32_t)(eax);
L_005cb2a3:;
  // 0x5cb2a3: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cb2a5: jbe 0x5cb2d1
  if ((fr==0)) goto L_005cb2d1;
  // 0x5cb2a7: jmp 0x5cb2ad
  goto L_005cb2ad;
L_005cb2a9:;
  // 0x5cb2a9: mov ebx, dword ptr [esp + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
L_005cb2ad:;
  // 0x5cb2ad: mov dword ptr [esp + 0x40], ebx
  W32((uint32_t)(esp+0x40u),ebx);
L_005cb2b1:;
  // 0x5cb2b1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cb2b2: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5cb2b6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cb2b7: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5cb2bb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cb2bc: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x5cb2be: call 0x5cae40
  esp-=4; W32(esp,0x5cb2c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cae40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cb2c3: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5cb2c7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cb2ca: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cb2cb: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x5cb2cf: jne 0x5cb2b1
  if (!zf) goto L_005cb2b1;
L_005cb2d1:;
  // 0x5cb2d1: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5cb2d2: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cb2d5: jb 0x5cb200
  if ((fa<fb)) goto L_005cb200;
  // 0x5cb2db: fld dword ptr [esi + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5cb2de: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cb2df: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x5cb2e5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5cb2e7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cb2ea: jne 0x5cb301
  if ((fr!=0)) goto L_005cb301;
  // 0x5cb2ec: mov dword ptr [esi + 8], 2
  W32((uint32_t)(esi+0x8u),0x2u);
  // 0x5cb2f3: jmp 0x5cb301
  goto L_005cb301;
L_005cb2f5:;
  // 0x5cb2f5: mov ebx, dword ptr [esp + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5cb2f9: call 0x5cad10
  esp-=4; W32(esp,0x5cb2feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cad10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cb2fe: inc dword ptr [esi + 8]
  { uint32_t r=(R32((uint32_t)(esi+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
L_005cb301:;
  // 0x5cb301: fld dword ptr [esi + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5cb304: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5cb308: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); ST(0)=ST(0)+v; }
  // 0x5cb30e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cb30f: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)ST(0))); FPOP();
  // 0x5cb312: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cb313: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cb314: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cb317: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cb3b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cb3b0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cb3b1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5cb3b3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5cb3b6: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cb3b9: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5cb3bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cb3bd: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5cb3c1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cb3c2: call 0x62ba9a
  esp-=4; W32(esp,0x5cb3c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ba9a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cb3c7: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5cb3ca: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5cb3cd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cb3ce: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5cb3d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cb3d3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cb3d4: call 0x62af9c
  esp-=4; W32(esp,0x5cb3d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cb3d9: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5cb3db: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cb3dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cb3e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cb3e0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cb3e1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5cb3e3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5cb3e6: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cb3e9: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5cb3ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cb3ed: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5cb3f1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cb3f2: call 0x62bb56
  esp-=4; W32(esp,0x5cb3f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cb3f7: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5cb3fa: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5cb3fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cb3fe: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5cb402: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cb403: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cb404: call 0x62af9c
  esp-=4; W32(esp,0x5cb409u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cb409: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5cb40b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cb40c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cb450(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cb450: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5cb454: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cb45a: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5cb45e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5cb460: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cb463: jne 0x5cb484
  if ((fr!=0)) goto L_005cb484;
  // 0x5cb465: fld qword ptr [0x691268]
  y2=(rt_f64(R64((uint32_t)(0x691268u))));
  // 0x5cb46b: call 0x6635da
  esp-=4; W32(esp,0x5cb470u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cb470: fcom dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); rt_fcom(c, y2, v);  }
  // 0x5cb476: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5cb478: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cb47b: jne 0x5cb4a2
  if ((fr!=0)) goto L_005cb4a2;
  // 0x5cb47d: fsub dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y2=y2-v; }
  // 0x5cb483: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
L_005cb484:;
  // 0x5cb484: fld qword ptr [0x694888]
  y2=(rt_f64(R64((uint32_t)(0x694888u))));
  // 0x5cb48a: call 0x6635da
  esp-=4; W32(esp,0x5cb48fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cb48f: fcom dword ptr [0x691270]
  { double v=(double)rt_f32(R32((uint32_t)(0x691270u))); rt_fcom(c, y2, v);  }
  // 0x5cb495: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5cb497: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cb49a: jp 0x5cb4a2
  if (pf) goto L_005cb4a2;
  // 0x5cb49c: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y2=y2+v; }
L_005cb4a2:;
  // 0x5cb4a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005cb4c0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cb4c0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cb4c3: fild dword ptr [eax + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(eax+0x38u)));
  // 0x5cb4c6: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5cb4c8: fld dword ptr [eax + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x30u))));
  // 0x5cb4cb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cb4cc: lea edi, [eax + 0x20]
  edi=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x5cb4cf: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x5cb4d1: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x5cb4d4: fld dword ptr [eax + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x30u))));
  // 0x5cb4d7: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y2=y2*v; }
  // 0x5cb4dd: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5cb4e0: mov dword ptr [esi + 0x38], ecx
  W32((uint32_t)(esi+0x38u),ecx);
  // 0x5cb4e3: mov word ptr [esi + 0x3c], cx
  W16((uint32_t)(esi+0x3cu),(ecx&0xffffu));
  // 0x5cb4e7: fdivr st(1)
  { double v=y1; y2=v/y2; }
  // 0x5cb4e9: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x5cb4ec: fstp st(0)
  y1=y1; (void)0;
  // 0x5cb4ee: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x5cb4f1: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x5cb4f4: fld dword ptr [edi]
  y3=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5cb4f6: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5cb4f8: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5cb4fa: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5cb4fc: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5cb4fe: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5cb500: fld st(3)
  { double v=y1; y5=(v); }
  // 0x5cb502: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x5cb504: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5cb506: fsqrt 
  y4=sqrt(y4);
  // 0x5cb508: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y4));
  // 0x5cb50c: fstp st(3)
  y1=y4; (void)0;
  // 0x5cb50e: fstp st(0)
  y3=y3; (void)0;
  // 0x5cb510: fstp st(0)
  y2=y2; (void)0;
  // 0x5cb512: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5cb515: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x5cb518: fdiv dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1/v; }
  // 0x5cb51c: call 0x6632b0
  esp-=4; W32(esp,0x5cb521u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_006632b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5cb521: fst dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1));
  // 0x5cb524: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x5cb52a: fadd dword ptr [0x691f34]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f34u))); y1=y1+v; }
  // 0x5cb530: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5cb536: fst dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1));
  // 0x5cb539: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5cb53b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cb53e: jp 0x5cb547
  if (pf) goto L_005cb547;
  // 0x5cb540: fchs 
  y1=-y1;
  // 0x5cb542: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5cb545: jmp 0x5cb549
  goto L_005cb549;
L_005cb547:;
  // 0x5cb547: fstp st(0)
  y1=y1; (void)0;
L_005cb549:;
  // 0x5cb549: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5cb54c: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5cb550: fmul dword ptr [0x692878]
  { double v=(double)rt_f32(R32((uint32_t)(0x692878u))); y1=y1*v; }
  // 0x5cb556: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cb557: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cb558: mov dword ptr [esi + 0x1c], 0x3ec90fdb
  W32((uint32_t)(esi+0x1cu),0x3ec90fdbu);
  // 0x5cb55f: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5cb562: call 0x678050
  esp-=4; W32(esp,0x5cb567u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cb567: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cb56a: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5cb56e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cb56f: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5cb573: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cb574: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5cb57c: call 0x62a5f0
  esp-=4; W32(esp,0x5cb581u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cb581: fld dword ptr [0x71c3f8]
  y1=((double)rt_f32(R32((uint32_t)(0x71c3f8u))));
  // 0x5cb587: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x5cb58b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cb58c: fld dword ptr [0x71c3f0]
  y2=((double)rt_f32(R32((uint32_t)(0x71c3f0u))));
  // 0x5cb592: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y2=y2*v; }
  // 0x5cb596: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5cb598: fld dword ptr [0x71c3f4]
  y2=((double)rt_f32(R32((uint32_t)(0x71c3f4u))));
  // 0x5cb59e: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y2=y2*v; }
  // 0x5cb5a2: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5cb5a4: fld dword ptr [0x71c400]
  y2=((double)rt_f32(R32((uint32_t)(0x71c400u))));
  // 0x5cb5aa: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y2=y2*v; }
  // 0x5cb5ae: fld dword ptr [0x71c408]
  y3=((double)rt_f32(R32((uint32_t)(0x71c408u))));
  // 0x5cb5b4: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y3=y3*v; }
  // 0x5cb5b8: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5cb5ba: fld dword ptr [0x71c404]
  y3=((double)rt_f32(R32((uint32_t)(0x71c404u))));
  // 0x5cb5c0: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y3=y3*v; }
  // 0x5cb5c4: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5cb5c6: fst dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2));
  // 0x5cb5ca: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x5cb5cd: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cb5d3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5cb5d5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cb5d8: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5cb5dd: jp 0x5cb5e8
  if (pf) goto L_005cb5e8;
  // 0x5cb5df: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5cb5e3: fchs 
  y1=-y1;
  // 0x5cb5e5: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
L_005cb5e8:;
  // 0x5cb5e8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cb5eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005cb5f0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cb5f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cb5f1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5cb5f3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5cb5f6: sub esp, 0xd8
  { uint32_t a=esp, b=0xd8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cb5fc: fld dword ptr [ebx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x5cb5ff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cb600: fmul dword ptr [0x6979bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979bcu))); y1=y1*v; }
  // 0x5cb606: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cb607: call 0x662c40
  esp-=4; W32(esp,0x5cb60cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cb60c: fld dword ptr [ebx + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x1cu))));
  // 0x5cb60f: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5cb611: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cb613: fmul dword ptr [0x6979bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979bcu))); y1=y1*v; }
  // 0x5cb619: call 0x662c40
  esp-=4; W32(esp,0x5cb61eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cb61e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5cb620: call 0x60b3b0
  esp-=4; W32(esp,0x5cb625u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cb625: fld dword ptr [ebx + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x10u))));
  // 0x5cb628: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cb62a: fsin 
  y1=sin(y1); c->fsw&=~FSW_C2;
  // 0x5cb62c: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x5cb634: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5cb63c: fmul dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1*v; }
  // 0x5cb63f: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5cb643: je 0x5cb675
  if ((fr==0)) goto L_005cb675;
  // 0x5cb645: call 0x60b3b0
  esp-=4; W32(esp,0x5cb64au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cb64a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5cb64c: div esi
  { uint32_t d=esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5cb64cu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5cb64e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cb650: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5cb654: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5cb658: jge 0x5cb660
  if ((!((fr>>31)&1u))) goto L_005cb660;
  // 0x5cb65a: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_005cb660:;
  // 0x5cb660: fmul dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); y1=y1*v; }
  // 0x5cb666: fld dword ptr [ebx + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x5cb669: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x5cb66f: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x5cb671: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
L_005cb675:;
  // 0x5cb675: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cb677: je 0x5cb6a1
  if ((fr==0)) goto L_005cb6a1;
  // 0x5cb679: call 0x60b3b0
  esp-=4; W32(esp,0x5cb67eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cb67e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5cb680: div edi
  { uint32_t d=edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5cb680u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5cb682: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cb684: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5cb688: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5cb68c: jge 0x5cb694
  if ((!((fr>>31)&1u))) goto L_005cb694;
  // 0x5cb68e: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_005cb694:;
  // 0x5cb694: fmul dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); y1=y1*v; }
  // 0x5cb69a: fsub dword ptr [ebx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x1cu))); y1=y1-v; }
  // 0x5cb69d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
L_005cb6a1:;
  // 0x5cb6a1: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5cb6a5: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cb6ab: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5cb6ad: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cb6b0: jp 0x5cb6c0
  if (pf) goto L_005cb6c0;
  // 0x5cb6b2: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5cb6b6: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5cb6bc: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_005cb6c0:;
  // 0x5cb6c0: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5cb6c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cb6c4: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5cb6c8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cb6c9: call 0x678050
  esp-=4; W32(esp,0x5cb6ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cb6ce: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5cb6d2: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5cb6d7: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5cb6dc: lea edi, [esp + 0x68]
  edi=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5cb6e0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cb6e1: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5cb6e3: call 0x5cb450
  esp-=4; W32(esp,0x5cb6e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005cb450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cb6e8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cb6eb: lea eax, [esp + 0xa4]
  eax=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5cb6f2: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x5cb6f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cb6f6: call 0x62ba9a
  esp-=4; W32(esp,0x5cb6fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_0062ba9a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5cb6fb: lea ecx, [esp + 0x60]
  ecx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5cb6ff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cb700: lea edx, [esp + 0xa4]
  edx=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5cb707: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cb708: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5cb70c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cb70d: call 0x62af9c
  esp-=4; W32(esp,0x5cb712u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5cb712: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5cb716: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cb717: call 0x5cb450
  esp-=4; W32(esp,0x5cb71cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_005cb450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(3))&7u;y3=c->st[(ft0+(-3))&7u];y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cb71c: lea edx, [esp + 0xa4]
  edx=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5cb723: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y3)); (void)0;
  // 0x5cb726: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cb727: call 0x62bb56
  esp-=4; W32(esp,0x5cb72cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cb72c: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5cb730: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cb731: lea ecx, [esp + 0xa4]
  ecx=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5cb738: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cb739: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5cb73d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cb73e: call 0x62af9c
  esp-=4; W32(esp,0x5cb743u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cb743: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5cb746: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cb747: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5cb74b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cb74c: call 0x678050
  esp-=4; W32(esp,0x5cb751u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cb751: fld dword ptr [esp + 0x48]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5cb755: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3+v; }
  // 0x5cb759: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cb75c: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x5cb764: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x5cb76c: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y3)); (void)0;
  // 0x5cb770: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5cb774: fld dword ptr [esp + 0x48]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5cb778: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5cb77c: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3+v; }
  // 0x5cb780: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y3)); (void)0;
  // 0x5cb784: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5cb788: fld dword ptr [esp + 0x40]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5cb78c: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5cb790: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x5cb796: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5cb798: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cb79b: jp 0x5cb7a7
  if (pf) goto L_005cb7a7;
  // 0x5cb79d: fld dword ptr [esp + 0x40]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5cb7a1: fchs 
  y3=-y3;
  // 0x5cb7a3: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
L_005cb7a7:;
  // 0x5cb7a7: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5cb7ab: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y3, v); (void)0; }
  // 0x5cb7b1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5cb7b3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cb7b6: jne 0x5cb7f2
  if ((fr!=0)) goto L_005cb7f2;
  // 0x5cb7b8: call 0x60b3b0
  esp-=4; W32(esp,0x5cb7bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cb7bd: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5cb7c1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cb7c3: call 0x662c40
  esp-=4; W32(esp,0x5cb7c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cb7c8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5cb7ca: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5cb7cc: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cb7ce: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; rt_div0(c, 0x5cb7ceu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5cb7d0: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cb7d2: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5cb7d6: fild dword ptr [esp + 0x18]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5cb7da: jge 0x5cb7e2
  if ((!((fr>>31)&1u))) goto L_005cb7e2;
  // 0x5cb7dc: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y3=y3+v; }
L_005cb7e2:;
  // 0x5cb7e2: fld dword ptr [esp + 0x14]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5cb7e6: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y4=y4*v; }
  // 0x5cb7ec: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x5cb7ee: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
L_005cb7f2:;
  // 0x5cb7f2: fld dword ptr [esp + 0x48]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5cb7f6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x5cb7fc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5cb7fe: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cb801: jp 0x5cb80d
  if (pf) goto L_005cb80d;
  // 0x5cb803: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5cb807: fchs 
  y3=-y3;
  // 0x5cb809: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3)); (void)0;
L_005cb80d:;
  // 0x5cb80d: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5cb811: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y3, v); (void)0; }
  // 0x5cb817: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5cb819: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cb81c: jne 0x5cb858
  if ((fr!=0)) goto L_005cb858;
  // 0x5cb81e: call 0x60b3b0
  esp-=4; W32(esp,0x5cb823u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cb823: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5cb827: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cb829: call 0x662c40
  esp-=4; W32(esp,0x5cb82eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cb82e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5cb830: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5cb832: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cb834: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; rt_div0(c, 0x5cb834u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5cb836: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cb838: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5cb83c: fild dword ptr [esp + 0x1c]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5cb840: jge 0x5cb848
  if ((!((fr>>31)&1u))) goto L_005cb848;
  // 0x5cb842: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y3=y3+v; }
L_005cb848:;
  // 0x5cb848: fld dword ptr [esp + 0x10]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5cb84c: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y4=y4*v; }
  // 0x5cb852: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x5cb854: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
L_005cb858:;
  // 0x5cb858: fld dword ptr [esp + 0x40]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5cb85c: lea edx, [esp + 0x60]
  edx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5cb860: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3+v; }
  // 0x5cb864: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cb865: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5cb869: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cb86a: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y3)); (void)0;
  // 0x5cb86e: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5cb872: fld dword ptr [esp + 0x50]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x5cb876: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cb877: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y3=y3+v; }
  // 0x5cb87b: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y3)); (void)0;
  // 0x5cb87f: call 0x62ade0
  esp-=4; W32(esp,0x5cb884u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cb884: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5cb887: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cb889: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5cb88d: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5cb891: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5cb895: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cb896: mov dword ptr [esp + 0x5c], edx
  W32((uint32_t)(esp+0x5cu),edx);
  // 0x5cb89a: mov dword ptr [esp + 0x28], 5
  W32((uint32_t)(esp+0x28u),0x5u);
  // 0x5cb8a2: call 0x4e9960
  esp-=4; W32(esp,0x5cb8a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cb8a7: fld dword ptr [ebx + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0x30u))));
  // 0x5cb8aa: fadd dword ptr [ebx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x38u))); y3=y3+v; }
  // 0x5cb8ad: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cb8b0: inc word ptr [ebx + 0x3c]
  { uint32_t r=(R16((uint32_t)(ebx+0x3cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x3cu),r); }
  // 0x5cb8b4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cb8b5: fstp dword ptr [ebx + 0x38]
  W32((uint32_t)(ebx+0x38u), rt_u32f((float)y3)); (void)0;
  // 0x5cb8b8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cb8b9: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5cb8bb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cb8bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
}
