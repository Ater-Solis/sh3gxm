#include "x86rt.h"
#include "x86_funcs.h"

void F_005a1c90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a1c90: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5a1c94: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5a1c96: cmp dword ptr [eax + 0x48], 3
  { uint32_t a=R32((uint32_t)(eax+0x48u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a1c9a: jne 0x5a1cda
  if ((fa!=fb)) goto L_005a1cda;
  // 0x5a1c9c: mov ecx, dword ptr [eax + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x50u)));
  // 0x5a1c9f: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a1ca2: je 0x5a1ca9
  if ((fa==fb)) goto L_005a1ca9;
  // 0x5a1ca4: cmp ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a1ca7: jne 0x5a1cda
  if ((fa!=fb)) goto L_005a1cda;
L_005a1ca9:;
  // 0x5a1ca9: fld dword ptr [0x697540]
  y1=((double)rt_f32(R32((uint32_t)(0x697540u))));
  // 0x5a1caf: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x5a1cb3: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x5a1cbb: fabs 
  y1=fabs(y1);
  // 0x5a1cbd: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x5a1cc3: fadd dword ptr [0x68ed84]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed84u))); y1=y1+v; }
  // 0x5a1cc9: fstp dword ptr [eax + 0x60]
  W32((uint32_t)(eax+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x5a1ccc: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5a1cce: mov ecx, dword ptr [eax + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x60u)));
  // 0x5a1cd1: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x5a1cd5: jmp 0x4c0430
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0430(c); return;
L_005a1cda:;
  // 0x5a1cda: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a1d40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a1d40: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a1d44: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a1d48: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a1d4a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a1d4d: jp 0x5a1d54
  if (pf) goto L_005a1d54;
  // 0x5a1d4f: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5a1d53: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_005a1d54:;
  // 0x5a1d54: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a1d58: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a1d5c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a1d5e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a1d61: jne 0x5a1d68
  if ((fr!=0)) goto L_005a1d68;
  // 0x5a1d63: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5a1d67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_005a1d68:;
  // 0x5a1d68: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a1d6c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005a1e00(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a1e00: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a1e03: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a1e04: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a1e05: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a1e06: mov esi, dword ptr [esp + 0x64]
  esi=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5a1e0a: mov ebp, dword ptr [esi + 0x53d8]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x53d8u)));
  // 0x5a1e10: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a1e11: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5a1e15: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x5a1e17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a1e18: call 0x4c7630
  esp-=4; W32(esp,0x5a1e1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c7630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a1e1d: fld dword ptr [esi + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x60u))));
  // 0x5a1e20: fsub dword ptr [esi + 0x164]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x164u))); y1=y1-v; }
  // 0x5a1e26: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a1e28: fld dword ptr [esi + 0x68]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x5a1e2b: fsub dword ptr [esi + 0x16c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x16cu))); y2=y2-v; }
  // 0x5a1e31: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5a1e33: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x5a1e35: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5a1e37: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x5a1e39: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5a1e3b: fsqrt 
  y3=sqrt(y3);
  // 0x5a1e3d: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y3)); (void)0;
  // 0x5a1e41: fstp st(0)
  y2=y2; (void)0;
  // 0x5a1e43: fstp st(0)
  y1=y1; (void)0;
  // 0x5a1e45: call 0x46e2a0
  esp-=4; W32(esp,0x5a1e4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a1e4a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a1e4d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a1e4f: mov dword ptr [0xbcb058], eax
  W32((uint32_t)(0xbcb058u),eax);
  // 0x5a1e54: je 0x5a1e79
  if ((fr==0)) goto L_005a1e79;
  // 0x5a1e56: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5a1e58: mov dword ptr [0xbcb048], ecx
  W32((uint32_t)(0xbcb048u),ecx);
  // 0x5a1e5e: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5a1e61: mov dword ptr [0xbcb04c], edx
  W32((uint32_t)(0xbcb04cu),edx);
  // 0x5a1e67: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5a1e6a: mov dword ptr [0xbcb050], ecx
  W32((uint32_t)(0xbcb050u),ecx);
  // 0x5a1e70: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5a1e73: mov dword ptr [0xbcb054], edx
  W32((uint32_t)(0xbcb054u),edx);
L_005a1e79:;
  // 0x5a1e79: call 0x51ffc0
  esp-=4; W32(esp,0x5a1e7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0051ffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a1e7e: fld dword ptr [0xbcb050]
  y1=((double)rt_f32(R32((uint32_t)(0xbcb050u))));
  // 0x5a1e84: fcomp dword ptr [0x690764]
  { double v=(double)rt_f32(R32((uint32_t)(0x690764u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a1e8a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5a1e8c: mov dword ptr [0xbcb034], ebx
  W32((uint32_t)(0xbcb034u),ebx);
  // 0x5a1e92: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a1e94: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a1e97: jne 0x5a1e9d
  if ((fr!=0)) goto L_005a1e9d;
  // 0x5a1e99: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5a1e9b: jmp 0x5a1eba
  goto L_005a1eba;
L_005a1e9d:;
  // 0x5a1e9d: fld dword ptr [0xbcb050]
  y1=((double)rt_f32(R32((uint32_t)(0xbcb050u))));
  // 0x5a1ea3: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x5a1ea8: fcomp dword ptr [0x6906f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a1eae: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a1eb0: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a1eb3: je 0x5a1eba
  if ((fr==0)) goto L_005a1eba;
  // 0x5a1eb5: mov ecx, 2
  ecx=(uint32_t)(0x2u);
L_005a1eba:;
  // 0x5a1eba: fld dword ptr [0xbcb048]
  y1=((double)rt_f32(R32((uint32_t)(0xbcb048u))));
  // 0x5a1ec0: mov dword ptr [0xbcb02c], ecx
  W32((uint32_t)(0xbcb02cu),ecx);
  // 0x5a1ec6: fcomp dword ptr [0x697664]
  { double v=(double)rt_f32(R32((uint32_t)(0x697664u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a1ecc: lea edi, [ecx + 3]
  edi=(uint32_t)((uint32_t)(ecx+0x3u));
  // 0x5a1ecf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a1ed1: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a1ed4: je 0x5a1ed8
  if ((fr==0)) goto L_005a1ed8;
  // 0x5a1ed6: mov edi, ecx
  edi=(uint32_t)(ecx);
L_005a1ed8:;
  // 0x5a1ed8: mov eax, dword ptr [0x715d060]
  eax=(uint32_t)(R32((uint32_t)(0x715d060u)));
  // 0x5a1edd: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a1ee0: mov dword ptr [0xbcb024], edi
  W32((uint32_t)(0xbcb024u),edi);
  // 0x5a1ee6: je 0x5a2026
  if ((fr==0)) goto L_005a2026;
  // 0x5a1eec: mov eax, dword ptr [0xbcb060]
  eax=(uint32_t)(R32((uint32_t)(0xbcb060u)));
  // 0x5a1ef1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a1ef3: je 0x5a2026
  if ((fr==0)) goto L_005a2026;
  // 0x5a1ef9: mov dword ptr [esp + 0x10], 0x47beeb00
  W32((uint32_t)(esp+0x10u),0x47beeb00u);
  // 0x5a1f01: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5a1f05: mov dword ptr [esp + 0x14], 0xc53b8000
  W32((uint32_t)(esp+0x14u),0xc53b8000u);
  // 0x5a1f0d: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5a1f11: mov dword ptr [esp + 0x18], 0xc69c4000
  W32((uint32_t)(esp+0x18u),0xc69c4000u);
  // 0x5a1f19: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5a1f1d: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x5a1f25: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5a1f29: mov dword ptr [0x711a718], 0
  W32((uint32_t)(0x711a718u),0x0u);
  // 0x5a1f33: mov dword ptr [0x711a71c], 0
  W32((uint32_t)(0x711a71cu),0x0u);
  // 0x5a1f3d: mov dword ptr [0x711a720], 0
  W32((uint32_t)(0x711a720u),0x0u);
  // 0x5a1f47: mov dword ptr [0x711a724], 0
  W32((uint32_t)(0x711a724u),0x0u);
  // 0x5a1f51: mov dword ptr [0x711a660], edi
  W32((uint32_t)(0x711a660u),edi);
  // 0x5a1f57: mov dword ptr [0x711a664], ebx
  W32((uint32_t)(0x711a664u),ebx);
  // 0x5a1f5d: mov dword ptr [0x711a668], ebp
  W32((uint32_t)(0x711a668u),ebp);
  // 0x5a1f63: mov dword ptr [0x711a66c], eax
  W32((uint32_t)(0x711a66cu),eax);
  // 0x5a1f68: mov dword ptr [0x711a674], 0
  W32((uint32_t)(0x711a674u),0x0u);
  // 0x5a1f72: mov dword ptr [0x711a678], 0
  W32((uint32_t)(0x711a678u),0x0u);
  // 0x5a1f7c: mov dword ptr [0x711a67c], 0
  W32((uint32_t)(0x711a67cu),0x0u);
  // 0x5a1f86: mov dword ptr [0x711a680], 0
  W32((uint32_t)(0x711a680u),0x0u);
  // 0x5a1f90: mov dword ptr [0x711a650], edi
  W32((uint32_t)(0x711a650u),edi);
  // 0x5a1f96: mov dword ptr [0x711a654], ebx
  W32((uint32_t)(0x711a654u),ebx);
  // 0x5a1f9c: mov dword ptr [0x711a658], ebp
  W32((uint32_t)(0x711a658u),ebp);
  // 0x5a1fa2: mov dword ptr [0x711a65c], eax
  W32((uint32_t)(0x711a65cu),eax);
  // 0x5a1fa7: mov dword ptr [0x711a74c], 0
  W32((uint32_t)(0x711a74cu),0x0u);
  // 0x5a1fb1: mov dword ptr [0x711a750], 0
  W32((uint32_t)(0x711a750u),0x0u);
  // 0x5a1fbb: mov dword ptr [0x711a754], 0
  W32((uint32_t)(0x711a754u),0x0u);
  // 0x5a1fc5: mov dword ptr [0x711a758], 0
  W32((uint32_t)(0x711a758u),0x0u);
  // 0x5a1fcf: mov dword ptr [0x711a670], 0
  W32((uint32_t)(0x711a670u),0x0u);
  // 0x5a1fd9: mov dword ptr [0x711a760], 0
  W32((uint32_t)(0x711a760u),0x0u);
  // 0x5a1fe3: fld dword ptr [esi + 0x1a0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1a0u))));
  // 0x5a1fe9: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
  // 0x5a1fef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a1ff0: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5a1ff3: call 0x60baa0
  esp-=4; W32(esp,0x5a1ff8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a1ff8: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5a1ffc: fstp dword ptr [0x711a748]
  W32((uint32_t)(0x711a748u), rt_u32f((float)y1)); (void)0;
  // 0x5a2002: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5a2006: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2009: mov dword ptr [0xbcb060], 0
  W32((uint32_t)(0xbcb060u),0x0u);
  // 0x5a2013: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x5a2015: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a2016: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
  // 0x5a2019: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a201a: mov dword ptr [eax + 8], ebp
  W32((uint32_t)(eax+0x8u),ebp);
  // 0x5a201d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a201e: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5a2021: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a2022: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2025: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a2026:;
  // 0x5a2026: mov edx, dword ptr [esp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5a202a: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x5a202d: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5a2030: cmp ebx, 0x25
  { uint32_t a=ebx, b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a2033: mov eax, dword ptr [ecx + 0x697634]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x697634u)));
  // 0x5a2039: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5a203c: jl 0x5a2092
  if (((int32_t)fa<(int32_t)fb)) goto L_005a2092;
  // 0x5a203e: cmp ebx, 0x26
  { uint32_t a=ebx, b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a2041: jle 0x5a2077
  if (((int32_t)fa<=(int32_t)fb)) goto L_005a2077;
  // 0x5a2043: cmp ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a2046: jne 0x5a2092
  if ((fa!=fb)) goto L_005a2092;
  // 0x5a2048: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x5a204b: fcomp dword ptr [0x697660]
  { double v=(double)rt_f32(R32((uint32_t)(0x697660u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a2051: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a2053: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2056: jp 0x5a206c
  if (pf) goto L_005a206c;
  // 0x5a2058: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a205b: jge 0x5a2169
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a2169;
L_005a2061:;
  // 0x5a2061: mov dword ptr [edx], 0x47c28f80
  W32((uint32_t)(edx),0x47c28f80u);
  // 0x5a2067: jmp 0x5a216f
  goto L_005a216f;
L_005a206c:;
  // 0x5a206c: mov dword ptr [edx], 0x47bf0900
  W32((uint32_t)(edx),0x47bf0900u);
  // 0x5a2072: jmp 0x5a216f
  goto L_005a216f;
L_005a2077:;
  // 0x5a2077: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a207a: jge 0x5a2087
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a2087;
  // 0x5a207c: mov dword ptr [edx], 0x47c47e80
  W32((uint32_t)(edx),0x47c47e80u);
  // 0x5a2082: jmp 0x5a216f
  goto L_005a216f;
L_005a2087:;
  // 0x5a2087: mov dword ptr [edx], 0x47b98c00
  W32((uint32_t)(edx),0x47b98c00u);
  // 0x5a208d: jmp 0x5a216f
  goto L_005a216f;
L_005a2092:;
  // 0x5a2092: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a2095: fld dword ptr [ecx + 0x69763c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x69763cu))));
  // 0x5a209b: fcomp dword ptr [esi + 0x16c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x16cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a20a1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a20a3: jge 0x5a2107
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a2107;
  // 0x5a20a5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a20a8: jp 0x5a2061
  if (pf) goto L_005a2061;
  // 0x5a20aa: fld dword ptr [esi + 0x16c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x16cu))));
  // 0x5a20b0: fcomp dword ptr [ecx + 0x697638]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x697638u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a20b6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a20b8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a20bb: jp 0x5a2061
  if (pf) goto L_005a2061;
  // 0x5a20bd: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5a20c1: fcomp dword ptr [0x6906d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a20c7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a20c9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a20cc: jp 0x5a2061
  if (pf) goto L_005a2061;
  // 0x5a20ce: fld dword ptr [0x69765c]
  y1=((double)rt_f32(R32((uint32_t)(0x69765cu))));
  // 0x5a20d4: fcomp dword ptr [esi + 0x164]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x164u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a20da: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a20dc: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a20df: jp 0x5a2061
  if (pf) goto L_005a2061;
  // 0x5a20e1: fld dword ptr [esi + 0x164]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x164u))));
  // 0x5a20e7: push 0x47c30c80
  { uint32_t v=0x47c30c80u; esp-=4; W32(esp,v); }
  // 0x5a20ec: fadd dword ptr [0x69458c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69458cu))); y1=y1+v; }
  // 0x5a20f2: push 0x47bf0900
  { uint32_t v=0x47bf0900u; esp-=4; W32(esp,v); }
  // 0x5a20f7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a20f8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5a20fb: call 0x5a1d40
  esp-=4; W32(esp,0x5a2100u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a2100: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x5a2102: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2105: jmp 0x5a216f
  goto L_005a216f;
L_005a2107:;
  // 0x5a2107: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a210a: jp 0x5a2169
  if (pf) goto L_005a2169;
  // 0x5a210c: fld dword ptr [esi + 0x16c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x16cu))));
  // 0x5a2112: fcomp dword ptr [ecx + 0x697638]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x697638u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a2118: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a211a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a211d: jp 0x5a2169
  if (pf) goto L_005a2169;
  // 0x5a211f: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5a2123: fcomp dword ptr [0x6906d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a2129: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a212b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a212e: jp 0x5a2169
  if (pf) goto L_005a2169;
  // 0x5a2130: fld dword ptr [esi + 0x164]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x164u))));
  // 0x5a2136: fcomp dword ptr [0x697658]
  { double v=(double)rt_f32(R32((uint32_t)(0x697658u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a213c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a213e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2141: jp 0x5a2169
  if (pf) goto L_005a2169;
  // 0x5a2143: fld dword ptr [esi + 0x164]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x164u))));
  // 0x5a2149: push 0x47bf0900
  { uint32_t v=0x47bf0900u; esp-=4; W32(esp,v); }
  // 0x5a214e: fsub dword ptr [0x69458c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69458cu))); y1=y1-v; }
  // 0x5a2154: push 0x47bb0300
  { uint32_t v=0x47bb0300u; esp-=4; W32(esp,v); }
  // 0x5a2159: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a215a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5a215d: call 0x5a1d40
  esp-=4; W32(esp,0x5a2162u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a2162: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x5a2164: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2167: jmp 0x5a216f
  goto L_005a216f;
L_005a2169:;
  // 0x5a2169: mov dword ptr [edx], 0x47bb8000
  W32((uint32_t)(edx),0x47bb8000u);
L_005a216f:;
  // 0x5a216f: lea eax, [ebx - 0xa]
  eax=(uint32_t)((uint32_t)(ebx+0xfffffff6u));
  // 0x5a2172: cmp eax, 0x26
  { uint32_t a=eax, b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a2175: mov dword ptr [edx + 0xc], 0x3f800000
  W32((uint32_t)(edx+0xcu),0x3f800000u);
  // 0x5a217c: ja 0x5a21b9
  if ((fa>fb)) goto L_005a21b9;
  // 0x5a217e: movzx ecx, byte ptr [eax + 0x5a2234]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x5a2234u)));
  // 0x5a2185: jmp dword ptr [ecx*4 + 0x5a2224]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5a2224u)); switch (t) { case 0x5a218cu: goto L_005a218c; case 0x5a219bu: goto L_005a219b; case 0x5a21aau: goto L_005a21aa; case 0x5a21b9u: goto L_005a21b9; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005a218c:;
  // 0x5a218c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a218d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a218e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a218f: mov dword ptr [edx + 4], 0xc4d48000
  W32((uint32_t)(edx+0x4u),0xc4d48000u);
  // 0x5a2196: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a2197: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a219a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a219b:;
  // 0x5a219b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a219c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a219d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a219e: mov dword ptr [edx + 4], 0xc3c80000
  W32((uint32_t)(edx+0x4u),0xc3c80000u);
  // 0x5a21a5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a21a6: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a21a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a21aa:;
  // 0x5a21aa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a21ab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a21ac: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a21ad: mov dword ptr [edx + 4], 0xc57a0000
  W32((uint32_t)(edx+0x4u),0xc57a0000u);
  // 0x5a21b4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a21b5: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a21b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a21b9:;
  // 0x5a21b9: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x5a21bd: fcomp dword ptr [0x691eb8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691eb8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a21c3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a21c5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a21c8: jne 0x5a21d8
  if ((fr!=0)) goto L_005a21d8;
  // 0x5a21ca: mov eax, dword ptr [ebp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x38u)));
  // 0x5a21cd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a21ce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a21cf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a21d0: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5a21d3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a21d4: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a21d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a21d8:;
  // 0x5a21d8: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x5a21dc: fcomp dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a21e2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a21e4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a21e7: jp 0x5a21f8
  if (pf) goto L_005a21f8;
  // 0x5a21e9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a21ea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a21eb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a21ec: mov dword ptr [edx + 4], 0xc4960000
  W32((uint32_t)(edx+0x4u),0xc4960000u);
  // 0x5a21f3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a21f4: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a21f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a21f8:;
  // 0x5a21f8: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x5a21fc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a21fd: fsub dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); y1=y1-v; }
  // 0x5a2203: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a2204: fmul dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); y1=y1*v; }
  // 0x5a220a: fld dword ptr [ebp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x38u))));
  // 0x5a220d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a220e: fsub dword ptr [0x691050]
  { double v=(double)rt_f32(R32((uint32_t)(0x691050u))); y2=y2-v; }
  // 0x5a2214: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a2215: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5a2217: fsub dword ptr [0x691f10]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f10u))); y1=y1-v; }
  // 0x5a221d: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5a2220: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2223: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a22c0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a22c0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a22c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a22c4: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5a22c8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a22c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a22ca: mov esi, dword ptr [ebx + 0x53d8]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x53d8u)));
  // 0x5a22d0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a22d1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a22d3: call 0x46e2a0
  esp-=4; W32(esp,0x5a22d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a22d8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a22db: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a22dd: mov dword ptr [0xbcb05c], eax
  W32((uint32_t)(0xbcb05cu),eax);
  // 0x5a22e2: je 0x5a2309
  if ((fr==0)) goto L_005a2309;
  // 0x5a22e4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5a22e6: mov dword ptr [0xbcb038], ecx
  W32((uint32_t)(0xbcb038u),ecx);
  // 0x5a22ec: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5a22ef: mov dword ptr [0xbcb03c], edx
  W32((uint32_t)(0xbcb03cu),edx);
  // 0x5a22f5: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5a22f8: mov dword ptr [0xbcb040], ecx
  W32((uint32_t)(0xbcb040u),ecx);
  // 0x5a22fe: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5a2301: mov dword ptr [0xbcb044], edx
  W32((uint32_t)(0xbcb044u),edx);
  // 0x5a2307: jmp 0x5a2331
  goto L_005a2331;
L_005a2309:;
  // 0x5a2309: mov dword ptr [0xbcb038], 0x469c4000
  W32((uint32_t)(0xbcb038u),0x469c4000u);
  // 0x5a2313: mov dword ptr [0xbcb03c], 0xc3fa0000
  W32((uint32_t)(0xbcb03cu),0xc3fa0000u);
  // 0x5a231d: mov dword ptr [0xbcb040], 0x46c54400
  W32((uint32_t)(0xbcb040u),0x46c54400u);
  // 0x5a2327: mov dword ptr [0xbcb044], 0x3f800000
  W32((uint32_t)(0xbcb044u),0x3f800000u);
L_005a2331:;
  // 0x5a2331: fld dword ptr [ebx + 0x164]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x164u))));
  // 0x5a2337: fsub dword ptr [0xbcb038]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcb038u))); y1=y1-v; }
  // 0x5a233d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5a2341: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5a2345: fld dword ptr [ebx + 0x16c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x16cu))));
  // 0x5a234b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a234c: fsub dword ptr [0xbcb040]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcb040u))); y1=y1-v; }
  // 0x5a2352: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5a2356: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5a235a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a235b: call 0x60baf0
  esp-=4; W32(esp,0x5a2360u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a2360: fld dword ptr [ebx + 0x164]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x164u))));
  // 0x5a2366: fcomp dword ptr [0x68f130]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f130u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5a236c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a236f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a2370: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a2372: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2375: jp 0x5a237c
  if (pf) goto L_005a237c;
  // 0x5a2377: fsub dword ptr [esi + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x70u))); y1=y1-v; }
  // 0x5a237a: jmp 0x5a237f
  goto L_005a237f;
L_005a237c:;
  // 0x5a237c: fadd dword ptr [esi + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x70u))); y1=y1+v; }
L_005a237f:;
  // 0x5a237f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5a2382: call 0x60baa0
  esp-=4; W32(esp,0x5a2387u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a2387: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5a238b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a238e: mov ebp, dword ptr [esp + 0x28]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5a2392: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a2393: call 0x60bb60
  esp-=4; W32(esp,0x5a2398u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a2398: fmul dword ptr [esi + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x7cu))); y1=y1*v; }
  // 0x5a239b: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5a239f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a23a0: fadd dword ptr [ebx + 0x164]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x164u))); y1=y1+v; }
  // 0x5a23a6: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x5a23a8: mov edx, dword ptr [esi + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x5a23ab: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x5a23ae: call 0x60bb70
  esp-=4; W32(esp,0x5a23b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a23b3: fmul dword ptr [esi + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x7cu))); y1=y1*v; }
  // 0x5a23b6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a23b9: fadd dword ptr [ebx + 0x16c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x16cu))); y1=y1+v; }
  // 0x5a23bf: mov dword ptr [edi + 0xc], 0x3f800000
  W32((uint32_t)(edi+0xcu),0x3f800000u);
  // 0x5a23c6: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5a23c9: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x5a23cc: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x5a23cf: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5a23d3: fld dword ptr [edi]
  y2=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5a23d5: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y2));
  // 0x5a23d9: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x5a23db: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a23dd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a23e0: jnp 0x5a23fd
  if (!pf) goto L_005a23fd;
  // 0x5a23e2: fstp st(0)
  y1=y1; (void)0;
  // 0x5a23e4: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5a23e8: fcomp dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a23ec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a23ee: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a23f1: jne 0x5a23f9
  if ((fr!=0)) goto L_005a23f9;
  // 0x5a23f3: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5a23f7: jmp 0x5a23fd
  goto L_005a23fd;
L_005a23f9:;
  // 0x5a23f9: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
L_005a23fd:;
  // 0x5a23fd: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x5a23ff: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x5a2402: fld dword ptr [esi + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x34u))));
  // 0x5a2405: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5a2409: fld dword ptr [edi + 8]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x5a240c: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y2));
  // 0x5a2410: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x5a2412: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a2414: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2417: jp 0x5a2424
  if (pf) goto L_005a2424;
  // 0x5a2419: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5a241c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a241d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a241e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a241f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a2420: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2423: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a2424:;
  // 0x5a2424: fstp st(0)
  y1=y1; (void)0;
  // 0x5a2426: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5a242a: fcomp dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a242e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a2430: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2433: jne 0x5a2444
  if ((fr!=0)) goto L_005a2444;
  // 0x5a2435: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5a2439: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x5a243c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a243d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a243e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a243f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a2440: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2443: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a2444:;
  // 0x5a2444: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5a2448: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x5a244b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a244c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a244d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a244e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a244f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2452: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a2460(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a2460: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2463: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a2464: mov ebx, dword ptr [esp + 0x48]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5a2468: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a2469: mov esi, dword ptr [esp + 0x54]
  esi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5a246d: mov eax, dword ptr [esi + 0x53d8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x53d8u)));
  // 0x5a2473: mov ecx, dword ptr [eax + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x48u)));
  // 0x5a2476: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a2477: mov edi, dword ptr [esp + 0x54]
  edi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5a247b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a247c: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5a247e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a247f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a2480: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a2481: call 0x4c14e0
  esp-=4; W32(esp,0x5a2486u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c14e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a2486: mov eax, dword ptr [0xbcb05c]
  eax=(uint32_t)(R32((uint32_t)(0xbcb05cu)));
  // 0x5a248b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a248e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a2490: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x5a2496: je 0x5a24bb
  if ((fr==0)) goto L_005a24bb;
  // 0x5a2498: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5a249a: mov dx, word ptr [eax + 0x82]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x82u)))&0xffffu);
  // 0x5a24a1: movsx eax, word ptr [eax + 0x80]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x80u)));
  // 0x5a24a8: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x5a24aa: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5a24ae: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a24af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a24b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a24b1: call 0x46a050
  esp-=4; W32(esp,0x5a24b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a24b6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a24b9: jmp 0x5a24c3
  goto L_005a24c3;
L_005a24bb:;
  // 0x5a24bb: mov dword ptr [esp + 0x40], 0xc3fa0000
  W32((uint32_t)(esp+0x40u),0xc3fa0000u);
L_005a24c3:;
  // 0x5a24c3: mov eax, dword ptr [0x711a608]
  eax=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x5a24c8: test ah, 2
  { uint32_t r=((eax>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a24cb: je 0x5a250f
  if ((fr==0)) goto L_005a250f;
  // 0x5a24cd: mov eax, dword ptr [0xbcb038]
  eax=(uint32_t)(R32((uint32_t)(0xbcb038u)));
  // 0x5a24d2: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5a24d6: fcomp dword ptr [0x6906d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a24dc: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5a24de: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5a24e0: mov ecx, dword ptr [0xbcb03c]
  ecx=(uint32_t)(R32((uint32_t)(0xbcb03cu)));
  // 0x5a24e6: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5a24e9: mov eax, dword ptr [0xbcb040]
  eax=(uint32_t)(R32((uint32_t)(0xbcb040u)));
  // 0x5a24ee: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5a24f1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a24f3: mov ecx, dword ptr [0xbcb044]
  ecx=(uint32_t)(R32((uint32_t)(0xbcb044u)));
  // 0x5a24f9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a24fc: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5a24ff: jp 0x5a2507
  if (pf) goto L_005a2507;
  // 0x5a2501: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5a2505: jmp 0x5a255c
  goto L_005a255c;
L_005a2507:;
  // 0x5a2507: fld dword ptr [0x6906d8]
  y1=((double)rt_f32(R32((uint32_t)(0x6906d8u))));
  // 0x5a250d: jmp 0x5a255c
  goto L_005a255c;
L_005a250f:;
  // 0x5a250f: mov edx, dword ptr [esi + 0x1a0]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1a0u)));
  // 0x5a2515: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a2516: call 0x60bb70
  esp-=4; W32(esp,0x5a251bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a251b: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5a2521: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2524: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a252a: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5a2530: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a2532: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2535: jp 0x5a2541
  if (pf) goto L_005a2541;
  // 0x5a2537: fstp st(0)
  y1=y1; (void)0;
  // 0x5a2539: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5a253f: jmp 0x5a2556
  goto L_005a2556;
L_005a2541:;
  // 0x5a2541: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x5a2547: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a2549: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a254c: jne 0x5a2556
  if ((fr!=0)) goto L_005a2556;
  // 0x5a254e: fstp st(0)
  y1=y1; (void)0;
  // 0x5a2550: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_005a2556:;
  // 0x5a2556: fmul dword ptr [0x6906d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d8u))); y1=y1*v; }
L_005a255c:;
  // 0x5a255c: mov eax, dword ptr [0x711a608]
  eax=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x5a2561: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a2562: and eax, 0xffffff7f
  { uint32_t r=eax&0xffffff7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a2567: mov dword ptr [0x711a608], eax
  W32((uint32_t)(0x711a608u),eax);
  // 0x5a256c: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5a256f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a2570: mov dword ptr [ebx + 0xc], 0x3f800000
  W32((uint32_t)(ebx+0xcu),0x3f800000u);
  // 0x5a2577: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a2578: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a257b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a2580(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a2580: call 0x60c590
  esp-=4; W32(esp,0x5a2585u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a2585: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5a2589: mov dword ptr [eax], 0xc7bf3e00
  W32((uint32_t)(eax),0xc7bf3e00u);
  // 0x5a258f: mov dword ptr [eax + 4], 0xc4a78000
  W32((uint32_t)(eax+0x4u),0xc4a78000u);
  // 0x5a2596: mov dword ptr [eax + 8], 0x468e2600
  W32((uint32_t)(eax+0x8u),0x468e2600u);
  // 0x5a259d: mov dword ptr [eax + 0xc], 0x3f800000
  W32((uint32_t)(eax+0xcu),0x3f800000u);
  // 0x5a25a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a25b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a25b0: call 0x60c590
  esp-=4; W32(esp,0x5a25b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a25b5: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5a25b8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a25b9: cmp eax, 0x25
  { uint32_t a=eax, b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a25bc: ja 0x5a27eb
  if ((fa>fb)) goto L_005a27eb;
  // 0x5a25c2: movzx eax, byte ptr [eax + 0x5a2848]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5a2848u)));
  // 0x5a25c9: jmp dword ptr [eax*4 + 0x5a27f0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5a27f0u)); switch (t) { case 0x5a25d0u: goto L_005a25d0; case 0x5a25e1u: goto L_005a25e1; case 0x5a2608u: goto L_005a2608; case 0x5a262fu: goto L_005a262f; case 0x5a2666u: goto L_005a2666; case 0x5a267au: goto L_005a267a; case 0x5a26a1u: goto L_005a26a1; case 0x5a26b5u: goto L_005a26b5; case 0x5a26e6u: goto L_005a26e6; case 0x5a26fau: goto L_005a26fa; case 0x5a270eu: goto L_005a270e; case 0x5a2722u: goto L_005a2722; case 0x5a2736u: goto L_005a2736; case 0x5a274au: goto L_005a274a; case 0x5a2768u: goto L_005a2768; case 0x5a2778u: goto L_005a2778; case 0x5a2788u: goto L_005a2788; case 0x5a2798u: goto L_005a2798; case 0x5a27a8u: goto L_005a27a8; case 0x5a27b8u: goto L_005a27b8; case 0x5a27c8u: goto L_005a27c8; case 0x5a27ebu: goto L_005a27eb; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005a25d0:;
  // 0x5a25d0: cmp dword ptr [esp + 4], 0x64
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a25d5: jne 0x5a27eb
  if ((fa!=fb)) goto L_005a27eb;
  // 0x5a25db: mov eax, 0x75
  eax=(uint32_t)(0x75u);
  // 0x5a25e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a25e1:;
  // 0x5a25e1: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5a25e5: sub eax, 0xc8
  { uint32_t a=eax, b=0xc8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a25ea: je 0x5a2602
  if ((fa==fb)) goto L_005a2602;
  // 0x5a25ec: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a25ed: je 0x5a25fc
  if (zf) goto L_005a25fc;
  // 0x5a25ef: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a25f0: jne 0x5a27eb
  if (!zf) goto L_005a27eb;
  // 0x5a25f6: mov eax, 0x86
  eax=(uint32_t)(0x86u);
  // 0x5a25fb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a25fc:;
  // 0x5a25fc: mov eax, 0x7b
  eax=(uint32_t)(0x7bu);
  // 0x5a2601: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a2602:;
  // 0x5a2602: mov eax, 0x89
  eax=(uint32_t)(0x89u);
  // 0x5a2607: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a2608:;
  // 0x5a2608: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5a260c: sub eax, 0x12c
  { uint32_t a=eax, b=0x12cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a2611: je 0x5a2629
  if ((fa==fb)) goto L_005a2629;
  // 0x5a2613: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a2614: je 0x5a2623
  if (zf) goto L_005a2623;
  // 0x5a2616: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a2617: jne 0x5a27eb
  if (!zf) goto L_005a27eb;
  // 0x5a261d: mov eax, 0xa9
  eax=(uint32_t)(0xa9u);
  // 0x5a2622: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a2623:;
  // 0x5a2623: mov eax, 0xab
  eax=(uint32_t)(0xabu);
  // 0x5a2628: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a2629:;
  // 0x5a2629: mov eax, 0xad
  eax=(uint32_t)(0xadu);
  // 0x5a262e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a262f:;
  // 0x5a262f: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5a2633: add eax, 0xfffffe70
  { uint32_t a=eax, b=0xfffffe70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a2638: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a263b: ja 0x5a27eb
  if ((fa>fb)) goto L_005a27eb;
  // 0x5a2641: jmp dword ptr [eax*4 + 0x5a2870]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5a2870u)); switch (t) { case 0x5a2648u: goto L_005a2648; case 0x5a264eu: goto L_005a264e; case 0x5a2654u: goto L_005a2654; case 0x5a265au: goto L_005a265a; case 0x5a2660u: goto L_005a2660; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005a2648:;
  // 0x5a2648: mov eax, 0xb8
  eax=(uint32_t)(0xb8u);
  // 0x5a264d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a264e:;
  // 0x5a264e: mov eax, 0xb5
  eax=(uint32_t)(0xb5u);
  // 0x5a2653: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a2654:;
  // 0x5a2654: mov eax, 0xb7
  eax=(uint32_t)(0xb7u);
  // 0x5a2659: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a265a:;
  // 0x5a265a: mov eax, 0xbe
  eax=(uint32_t)(0xbeu);
  // 0x5a265f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a2660:;
  // 0x5a2660: mov eax, 0xbc
  eax=(uint32_t)(0xbcu);
  // 0x5a2665: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a2666:;
  // 0x5a2666: cmp dword ptr [esp + 4], 0x1f4
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x1f4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a266e: jne 0x5a27eb
  if ((fa!=fb)) goto L_005a27eb;
  // 0x5a2674: mov eax, 0xc1
  eax=(uint32_t)(0xc1u);
  // 0x5a2679: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a267a:;
  // 0x5a267a: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5a267e: sub eax, 0x258
  { uint32_t a=eax, b=0x258u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a2683: je 0x5a269b
  if ((fa==fb)) goto L_005a269b;
  // 0x5a2685: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a2686: je 0x5a2695
  if (zf) goto L_005a2695;
  // 0x5a2688: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a2689: jne 0x5a27eb
  if (!zf) goto L_005a27eb;
  // 0x5a268f: mov eax, 0xe6
  eax=(uint32_t)(0xe6u);
  // 0x5a2694: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a2695:;
  // 0x5a2695: mov eax, 0xe8
  eax=(uint32_t)(0xe8u);
  // 0x5a269a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a269b:;
  // 0x5a269b: mov eax, 0xe7
  eax=(uint32_t)(0xe7u);
  // 0x5a26a0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a26a1:;
  // 0x5a26a1: cmp dword ptr [esp + 4], 0x2bc
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x2bcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a26a9: jne 0x5a27eb
  if ((fa!=fb)) goto L_005a27eb;
  // 0x5a26af: mov eax, 0xee
  eax=(uint32_t)(0xeeu);
  // 0x5a26b4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a26b5:;
  // 0x5a26b5: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5a26b9: add eax, 0xfffffc7c
  { uint32_t a=eax, b=0xfffffc7cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a26be: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a26c1: ja 0x5a27eb
  if ((fa>fb)) goto L_005a27eb;
  // 0x5a26c7: jmp dword ptr [eax*4 + 0x5a2884]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5a2884u)); switch (t) { case 0x5a26ceu: goto L_005a26ce; case 0x5a26d4u: goto L_005a26d4; case 0x5a26dau: goto L_005a26da; case 0x5a26e0u: goto L_005a26e0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005a26ce:;
  // 0x5a26ce: mov eax, 0x110
  eax=(uint32_t)(0x110u);
  // 0x5a26d3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a26d4:;
  // 0x5a26d4: mov eax, 0x112
  eax=(uint32_t)(0x112u);
  // 0x5a26d9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a26da:;
  // 0x5a26da: mov eax, 0x113
  eax=(uint32_t)(0x113u);
  // 0x5a26df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a26e0:;
  // 0x5a26e0: mov eax, 0x10f
  eax=(uint32_t)(0x10fu);
  // 0x5a26e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a26e6:;
  // 0x5a26e6: cmp dword ptr [esp + 4], 0x3e8
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x3e8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a26ee: jne 0x5a27eb
  if ((fa!=fb)) goto L_005a27eb;
  // 0x5a26f4: mov eax, 0x111
  eax=(uint32_t)(0x111u);
  // 0x5a26f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a26fa:;
  // 0x5a26fa: cmp dword ptr [esp + 4], 0x44c
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x44cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a2702: jne 0x5a27eb
  if ((fa!=fb)) goto L_005a27eb;
  // 0x5a2708: mov eax, 0x13d
  eax=(uint32_t)(0x13du);
  // 0x5a270d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a270e:;
  // 0x5a270e: cmp dword ptr [esp + 4], 0x514
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x514u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a2716: jne 0x5a27eb
  if ((fa!=fb)) goto L_005a27eb;
  // 0x5a271c: mov eax, 0x156
  eax=(uint32_t)(0x156u);
  // 0x5a2721: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a2722:;
  // 0x5a2722: cmp dword ptr [esp + 4], 0x578
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x578u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a272a: jne 0x5a27eb
  if ((fa!=fb)) goto L_005a27eb;
  // 0x5a2730: mov eax, 0x161
  eax=(uint32_t)(0x161u);
  // 0x5a2735: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a2736:;
  // 0x5a2736: cmp dword ptr [esp + 4], 0x5dc
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x5dcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a273e: jne 0x5a27eb
  if ((fa!=fb)) goto L_005a27eb;
  // 0x5a2744: mov eax, 0x18c
  eax=(uint32_t)(0x18cu);
  // 0x5a2749: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a274a:;
  // 0x5a274a: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5a274e: sub eax, 0x6a4
  { uint32_t a=eax, b=0x6a4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a2753: je 0x5a2762
  if ((fa==fb)) goto L_005a2762;
  // 0x5a2755: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a2756: jne 0x5a27eb
  if (!zf) goto L_005a27eb;
  // 0x5a275c: mov eax, 0x191
  eax=(uint32_t)(0x191u);
  // 0x5a2761: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a2762:;
  // 0x5a2762: mov eax, 0x18f
  eax=(uint32_t)(0x18fu);
  // 0x5a2767: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a2768:;
  // 0x5a2768: cmp dword ptr [esp + 4], 0x960
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x960u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a2770: jne 0x5a27eb
  if ((fa!=fb)) goto L_005a27eb;
  // 0x5a2772: mov eax, 0x1fb
  eax=(uint32_t)(0x1fbu);
  // 0x5a2777: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a2778:;
  // 0x5a2778: cmp dword ptr [esp + 4], 0x9c4
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x9c4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a2780: jne 0x5a27eb
  if ((fa!=fb)) goto L_005a27eb;
  // 0x5a2782: mov eax, 0x203
  eax=(uint32_t)(0x203u);
  // 0x5a2787: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a2788:;
  // 0x5a2788: cmp dword ptr [esp + 4], 0xaf0
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0xaf0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a2790: jne 0x5a27eb
  if ((fa!=fb)) goto L_005a27eb;
  // 0x5a2792: mov eax, 0x206
  eax=(uint32_t)(0x206u);
  // 0x5a2797: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a2798:;
  // 0x5a2798: cmp dword ptr [esp + 4], 0xb54
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0xb54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a27a0: jne 0x5a27eb
  if ((fa!=fb)) goto L_005a27eb;
  // 0x5a27a2: mov eax, 0x281
  eax=(uint32_t)(0x281u);
  // 0x5a27a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a27a8:;
  // 0x5a27a8: cmp dword ptr [esp + 4], 0xc80
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0xc80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a27b0: jne 0x5a27eb
  if ((fa!=fb)) goto L_005a27eb;
  // 0x5a27b2: mov eax, 0x2b1
  eax=(uint32_t)(0x2b1u);
  // 0x5a27b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a27b8:;
  // 0x5a27b8: cmp dword ptr [esp + 4], 0xd48
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0xd48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a27c0: jne 0x5a27eb
  if ((fa!=fb)) goto L_005a27eb;
  // 0x5a27c2: mov eax, 0x2f8
  eax=(uint32_t)(0x2f8u);
  // 0x5a27c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a27c8:;
  // 0x5a27c8: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5a27cc: sub eax, 0xed8
  { uint32_t a=eax, b=0xed8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a27d1: je 0x5a27e5
  if ((fa==fb)) goto L_005a27e5;
  // 0x5a27d3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a27d4: je 0x5a27df
  if (zf) goto L_005a27df;
  // 0x5a27d6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a27d7: jne 0x5a27eb
  if (!zf) goto L_005a27eb;
  // 0x5a27d9: mov eax, 0x339
  eax=(uint32_t)(0x339u);
  // 0x5a27de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a27df:;
  // 0x5a27df: mov eax, 0x33c
  eax=(uint32_t)(0x33cu);
  // 0x5a27e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a27e5:;
  // 0x5a27e5: mov eax, 0x33f
  eax=(uint32_t)(0x33fu);
  // 0x5a27ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a27eb:;
  // 0x5a27eb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a27ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a2910(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a2910: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5a2914: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2917: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x5a291d: cmp dword ptr [0xbcb024], 3
  { uint32_t a=R32((uint32_t)(0xbcb024u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a2924: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a2925: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a2926: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5a292a: jge 0x5a2971
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a2971;
  // 0x5a292c: fld dword ptr [edi + 0x164]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x164u))));
  // 0x5a2932: fcomp dword ptr [0x697688]
  { double v=(double)rt_f32(R32((uint32_t)(0x697688u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a2938: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a293a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a293d: jp 0x5a294a
  if (pf) goto L_005a294a;
  // 0x5a293f: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5a2945: jmp 0x5a29dd
  goto L_005a29dd;
L_005a294a:;
  // 0x5a294a: fld dword ptr [0x697684]
  y1=((double)rt_f32(R32((uint32_t)(0x697684u))));
  // 0x5a2950: fcomp dword ptr [edi + 0x164]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x164u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a2956: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a2958: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a295b: jnp 0x5a29d7
  if (!pf) goto L_005a29d7;
  // 0x5a295d: fld dword ptr [edi + 0x164]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x164u))));
  // 0x5a2963: fsub dword ptr [0x697688]
  { double v=(double)rt_f32(R32((uint32_t)(0x697688u))); y1=y1-v; }
  // 0x5a2969: fmul dword ptr [0x697680]
  { double v=(double)rt_f32(R32((uint32_t)(0x697680u))); y1=y1*v; }
  // 0x5a296f: jmp 0x5a29b1
  goto L_005a29b1;
L_005a2971:;
  // 0x5a2971: fld dword ptr [0x697688]
  y1=((double)rt_f32(R32((uint32_t)(0x697688u))));
  // 0x5a2977: fcomp dword ptr [edi + 0x164]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x164u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a297d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a297f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2982: jp 0x5a298c
  if (pf) goto L_005a298c;
  // 0x5a2984: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5a298a: jmp 0x5a29dd
  goto L_005a29dd;
L_005a298c:;
  // 0x5a298c: fld dword ptr [edi + 0x164]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x164u))));
  // 0x5a2992: fcomp dword ptr [0x69767c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69767cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a2998: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a299a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a299d: jnp 0x5a29d7
  if (!pf) goto L_005a29d7;
  // 0x5a299f: fld dword ptr [0x697688]
  y1=((double)rt_f32(R32((uint32_t)(0x697688u))));
  // 0x5a29a5: fsub dword ptr [edi + 0x164]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x164u))); y1=y1-v; }
  // 0x5a29ab: fmul dword ptr [0x697678]
  { double v=(double)rt_f32(R32((uint32_t)(0x697678u))); y1=y1*v; }
L_005a29b1:;
  // 0x5a29b1: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5a29b7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a29b9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a29bc: jp 0x5a29c8
  if (pf) goto L_005a29c8;
  // 0x5a29be: fstp st(0)
  y1=y1; (void)0;
  // 0x5a29c0: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5a29c6: jmp 0x5a29dd
  goto L_005a29dd;
L_005a29c8:;
  // 0x5a29c8: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x5a29ce: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a29d0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a29d3: jne 0x5a29dd
  if ((fr!=0)) goto L_005a29dd;
  // 0x5a29d5: fstp st(0)
  y1=y1; (void)0;
L_005a29d7:;
  // 0x5a29d7: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_005a29dd:;
  // 0x5a29dd: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5a29e3: mov ecx, dword ptr [0xbcb034]
  ecx=(uint32_t)(R32((uint32_t)(0xbcb034u)));
  // 0x5a29e9: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5a29eb: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5a29ed: sub eax, 0x25
  { uint32_t a=eax, b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a29f0: fmul dword ptr [0x694c8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c8cu))); y2=y2*v; }
  // 0x5a29f6: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x5a29fa: fstp st(0)
  y1=y1; (void)0;
  // 0x5a29fc: je 0x5a2ac5
  if ((fa==fb)) goto L_005a2ac5;
  // 0x5a2a02: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a2a03: je 0x5a2acf
  if (zf) goto L_005a2acf;
  // 0x5a2a09: sub eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a2a0c: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5a2a10: je 0x5a2a1c
  if ((fa==fb)) goto L_005a2a1c;
  // 0x5a2a12: mov eax, dword ptr [0x711a608]
  eax=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x5a2a17: test ah, 2
  { uint32_t r=((eax>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2a1a: je 0x5a2a4c
  if ((fr==0)) goto L_005a2a4c;
L_005a2a1c:;
  // 0x5a2a1c: mov eax, dword ptr [0xbcb048]
  eax=(uint32_t)(R32((uint32_t)(0xbcb048u)));
  // 0x5a2a21: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5a2a23: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5a2a25: mov eax, dword ptr [0xbcb04c]
  eax=(uint32_t)(R32((uint32_t)(0xbcb04cu)));
  // 0x5a2a2a: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5a2a2d: mov eax, dword ptr [0xbcb050]
  eax=(uint32_t)(R32((uint32_t)(0xbcb050u)));
  // 0x5a2a32: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5a2a35: mov eax, dword ptr [0xbcb054]
  eax=(uint32_t)(R32((uint32_t)(0xbcb054u)));
  // 0x5a2a3a: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5a2a3d: and dword ptr [0x711a608], 0xffffff7f
  { uint32_t r=R32((uint32_t)(0x711a608u))&0xffffff7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x711a608u),r); }
  // 0x5a2a47: jmp 0x5a2b48
  goto L_005a2b48;
L_005a2a4c:;
  // 0x5a2a4c: fld dword ptr [0xbcb048]
  y1=((double)rt_f32(R32((uint32_t)(0xbcb048u))));
  // 0x5a2a52: fadd dword ptr [edi + 0x164]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x164u))); y1=y1+v; }
  // 0x5a2a58: fld dword ptr [0xbcb04c]
  y2=((double)rt_f32(R32((uint32_t)(0xbcb04cu))));
  // 0x5a2a5e: fadd dword ptr [edi + 0x168]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x168u))); y2=y2+v; }
  // 0x5a2a64: fld dword ptr [0xbcb050]
  y3=((double)rt_f32(R32((uint32_t)(0xbcb050u))));
  // 0x5a2a6a: fadd dword ptr [edi + 0x16c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x16cu))); y3=y3+v; }
  // 0x5a2a70: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x5a2a74: fld dword ptr [0xbcb054]
  y3=((double)rt_f32(R32((uint32_t)(0xbcb054u))));
  // 0x5a2a7a: fadd dword ptr [edi + 0x170]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x170u))); y3=y3+v; }
  // 0x5a2a80: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x5a2a84: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5a2a86: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x5a2a8c: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x5a2a8e: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a2a94: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5a2a97: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5a2a9b: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a2aa1: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5a2aa4: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a2aa8: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a2aae: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5a2ab1: mov eax, dword ptr [0x711a608]
  eax=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x5a2ab6: or eax, 0x80
  { uint32_t r=eax|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a2abb: mov dword ptr [0x711a608], eax
  W32((uint32_t)(0x711a608u),eax);
  // 0x5a2ac0: jmp 0x5a2b48
  goto L_005a2b48;
L_005a2ac5:;
  // 0x5a2ac5: mov dword ptr [0xbcb028], 0
  W32((uint32_t)(0xbcb028u),0x0u);
L_005a2acf:;
  // 0x5a2acf: cmp ecx, 0x26
  { uint32_t a=ecx, b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a2ad2: mov eax, dword ptr [0xbcb048]
  eax=(uint32_t)(R32((uint32_t)(0xbcb048u)));
  // 0x5a2ad7: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5a2adb: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5a2add: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5a2adf: mov eax, dword ptr [0xbcb04c]
  eax=(uint32_t)(R32((uint32_t)(0xbcb04cu)));
  // 0x5a2ae4: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5a2ae7: mov eax, dword ptr [0xbcb050]
  eax=(uint32_t)(R32((uint32_t)(0xbcb050u)));
  // 0x5a2aec: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5a2aef: mov eax, dword ptr [0xbcb054]
  eax=(uint32_t)(R32((uint32_t)(0xbcb054u)));
  // 0x5a2af4: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5a2af7: jne 0x5a2b0c
  if ((fa!=fb)) goto L_005a2b0c;
  // 0x5a2af9: fld dword ptr [0xbcb028]
  y1=((double)rt_f32(R32((uint32_t)(0xbcb028u))));
  // 0x5a2aff: fcomp dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a2b05: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a2b07: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2b0a: jnp 0x5a2b16
  if (!pf) goto L_005a2b16;
L_005a2b0c:;
  // 0x5a2b0c: mov eax, dword ptr [0x711a608]
  eax=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x5a2b11: test ah, 2
  { uint32_t r=((eax>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2b14: je 0x5a2b22
  if ((fr==0)) goto L_005a2b22;
L_005a2b16:;
  // 0x5a2b16: mov eax, dword ptr [0x711a608]
  eax=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x5a2b1b: and eax, 0xffffff7f
  { uint32_t r=eax&0xffffff7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a2b20: jmp 0x5a2b2c
  goto L_005a2b2c;
L_005a2b22:;
  // 0x5a2b22: mov eax, dword ptr [0x711a608]
  eax=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x5a2b27: or eax, 0x80
  { uint32_t r=eax|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005a2b2c:;
  // 0x5a2b2c: mov dword ptr [0x711a608], eax
  W32((uint32_t)(0x711a608u),eax);
  // 0x5a2b31: call 0x60d8e0
  esp-=4; W32(esp,0x5a2b36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a2b36: fadd dword ptr [0xbcb028]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcb028u))); y1=y1+v; }
  // 0x5a2b3c: mov ecx, dword ptr [0xbcb034]
  ecx=(uint32_t)(R32((uint32_t)(0xbcb034u)));
  // 0x5a2b42: fstp dword ptr [0xbcb028]
  W32((uint32_t)(0xbcb028u), rt_u32f((float)y1)); (void)0;
L_005a2b48:;
  // 0x5a2b48: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5a2b4a: fcom dword ptr [0x697674]
  { double v=(double)rt_f32(R32((uint32_t)(0x697674u))); rt_fcom(c, y1, v);  }
  // 0x5a2b50: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a2b52: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2b55: jp 0x5a2b61
  if (pf) goto L_005a2b61;
  // 0x5a2b57: fstp st(0)
  y1=y1; (void)0;
  // 0x5a2b59: fld dword ptr [0x697674]
  y1=((double)rt_f32(R32((uint32_t)(0x697674u))));
  // 0x5a2b5f: jmp 0x5a2b76
  goto L_005a2b76;
L_005a2b61:;
  // 0x5a2b61: fcom dword ptr [0x697670]
  { double v=(double)rt_f32(R32((uint32_t)(0x697670u))); rt_fcom(c, y1, v);  }
  // 0x5a2b67: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a2b69: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2b6c: jne 0x5a2b76
  if ((fr!=0)) goto L_005a2b76;
  // 0x5a2b6e: fstp st(0)
  y1=y1; (void)0;
  // 0x5a2b70: fld dword ptr [0x697670]
  y1=((double)rt_f32(R32((uint32_t)(0x697670u))));
L_005a2b76:;
  // 0x5a2b76: cmp ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a2b79: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5a2b7b: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5a2b7f: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5a2b82: mov dword ptr [esi + 0xc], 0x3f800000
  W32((uint32_t)(esi+0xcu),0x3f800000u);
  // 0x5a2b89: jne 0x5a2bb7
  if ((fa!=fb)) goto L_005a2bb7;
  // 0x5a2b8b: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x5a2b8e: fcomp dword ptr [0x69766c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69766cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a2b94: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a2b96: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2b99: jp 0x5a2baa
  if (pf) goto L_005a2baa;
  // 0x5a2b9b: fld dword ptr [0x697668]
  y1=((double)rt_f32(R32((uint32_t)(0x697668u))));
  // 0x5a2ba1: fsub dword ptr [edi + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x64u))); y1=y1-v; }
  // 0x5a2ba4: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x5a2ba8: jmp 0x5a2bb4
  goto L_005a2bb4;
L_005a2baa:;
  // 0x5a2baa: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5a2bae: fsub dword ptr [0x691fb8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fb8u))); y1=y1-v; }
L_005a2bb4:;
  // 0x5a2bb4: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
L_005a2bb7:;
  // 0x5a2bb7: lea eax, [ecx - 0x17]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffe9u));
  // 0x5a2bba: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a2bbd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a2bbe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a2bbf: ja 0x5a2c19
  if ((fa>fb)) goto L_005a2c19;
  // 0x5a2bc1: movzx eax, byte ptr [eax + 0x5a2c3c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5a2c3cu)));
  // 0x5a2bc8: jmp dword ptr [eax*4 + 0x5a2c28]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5a2c28u)); switch (t) { case 0x5a2bcfu: goto L_005a2bcf; case 0x5a2bddu: goto L_005a2bdd; case 0x5a2bebu: goto L_005a2beb; case 0x5a2c02u: goto L_005a2c02; case 0x5a2c19u: goto L_005a2c19; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005a2bcf:;
  // 0x5a2bcf: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5a2bd1: call 0x4c0260
  esp-=4; W32(esp,0x5a2bd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a2bd6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2bd9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2bdc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a2bdd:;
  // 0x5a2bdd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a2bdf: call 0x4c0260
  esp-=4; W32(esp,0x5a2be4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a2be4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2be7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2bea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a2beb:;
  // 0x5a2beb: call 0x520030
  esp-=4; W32(esp,0x5a2bf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00520030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a2bf0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a2bf2: je 0x5a2c23
  if ((fr==0)) goto L_005a2c23;
  // 0x5a2bf4: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5a2bf6: call 0x4c0260
  esp-=4; W32(esp,0x5a2bfbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a2bfb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2bfe: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2c01: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a2c02:;
  // 0x5a2c02: call 0x520000
  esp-=4; W32(esp,0x5a2c07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00520000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a2c07: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a2c09: je 0x5a2c23
  if ((fr==0)) goto L_005a2c23;
  // 0x5a2c0b: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5a2c0d: call 0x4c0260
  esp-=4; W32(esp,0x5a2c12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a2c12: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2c15: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2c18: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a2c19:;
  // 0x5a2c19: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a2c1b: call 0x4c0260
  esp-=4; W32(esp,0x5a2c20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a2c20: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a2c23:;
  // 0x5a2c23: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2c26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a2c50(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a2c50: sub esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2c53: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a2c54: mov ebx, dword ptr [esp + 0x48]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5a2c58: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a2c59: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a2c5a: mov esi, dword ptr [ebx + 0x53d8]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x53d8u)));
  // 0x5a2c60: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5a2c63: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x5a2c66: fsub dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1-v; }
  // 0x5a2c69: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x5a2c6c: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5a2c70: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x5a2c74: fabs 
  y1=fabs(y1);
  // 0x5a2c76: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5a2c7a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a2c7b: fld dword ptr [ebx + 0x164]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x164u))));
  // 0x5a2c81: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x5a2c85: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5a2c89: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5a2c8d: fld dword ptr [ebx + 0x16c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x16cu))));
  // 0x5a2c93: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a2c94: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x5a2c98: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5a2c9c: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5a2ca0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a2ca1: call 0x60baf0
  esp-=4; W32(esp,0x5a2ca6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a2ca6: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5a2caa: fld dword ptr [ebx + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x60u))));
  // 0x5a2cad: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x5a2cb1: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5a2cb5: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5a2cb9: fld dword ptr [ebx + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x68u))));
  // 0x5a2cbc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a2cbd: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x5a2cc1: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5a2cc5: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5a2cc9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a2cca: call 0x60baf0
  esp-=4; W32(esp,0x5a2ccfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a2ccf: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1));
  // 0x5a2cd3: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x5a2cd7: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5a2cdb: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5a2cdf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a2ce0: call 0x60baa0
  esp-=4; W32(esp,0x5a2ce5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a2ce5: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5a2ceb: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2cee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a2cf0: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2cf3: jne 0x5a2cfc
  if ((fr!=0)) goto L_005a2cfc;
  // 0x5a2cf5: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x5a2cfa: jmp 0x5a2cfe
  goto L_005a2cfe;
L_005a2cfc:;
  // 0x5a2cfc: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005a2cfe:;
  // 0x5a2cfe: fabs 
  y1=fabs(y1);
  // 0x5a2d00: fcomp dword ptr [0x691f34]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f34u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a2d06: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a2d08: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2d0b: jne 0x5a2d17
  if ((fr!=0)) goto L_005a2d17;
  // 0x5a2d0d: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5a2d11: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5a2d15: jmp 0x5a2d46
  goto L_005a2d46;
L_005a2d17:;
  // 0x5a2d17: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5a2d1b: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x5a2d1f: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5a2d23: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y2=y2*v; }
  // 0x5a2d27: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5a2d29: fsqrt 
  y1=sqrt(y1);
  // 0x5a2d2b: fcomp dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a2d2f: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5a2d33: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a2d35: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2d38: jne 0x5a2d3f
  if ((fr!=0)) goto L_005a2d3f;
  // 0x5a2d3a: fsub dword ptr [esi + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x7cu))); y1=y1-v; }
  // 0x5a2d3d: jmp 0x5a2d42
  goto L_005a2d42;
L_005a2d3f:;
  // 0x5a2d3f: fadd dword ptr [esi + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x7cu))); y1=y1+v; }
L_005a2d42:;
  // 0x5a2d42: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
L_005a2d46:;
  // 0x5a2d46: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a2d48: call 0x46e2a0
  esp-=4; W32(esp,0x5a2d4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a2d4d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2d50: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a2d52: mov dword ptr [0xbcb030], eax
  W32((uint32_t)(0xbcb030u),eax);
  // 0x5a2d57: je 0x5a2d8f
  if ((fr==0)) goto L_005a2d8f;
  // 0x5a2d59: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5a2d5b: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x5a2d5f: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5a2d63: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5a2d67: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5a2d6a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a2d6b: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x5a2d6f: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5a2d73: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5a2d77: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a2d78: call 0x60baf0
  esp-=4; W32(esp,0x5a2d7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a2d7d: fcom dword ptr [0x69768c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69768cu))); rt_fcom(c, y1, v);  }
  // 0x5a2d83: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2d86: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a2d88: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2d8b: jp 0x5a2da5
  if (pf) goto L_005a2da5;
  // 0x5a2d8d: fstp st(0)
  y1=y1; (void)0;
L_005a2d8f:;
  // 0x5a2d8f: mov eax, dword ptr [esi + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x5a2d92: mov ecx, dword ptr [esi + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x5a2d95: mov edi, dword ptr [esp + 0x50]
  edi=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5a2d99: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x5a2d9d: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5a2da0: jmp 0x5a2e39
  goto L_005a2e39;
L_005a2da5:;
  // 0x5a2da5: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a2da9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a2daa: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5a2dac: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x5a2daf: fstp st(0)
  y1=y1; (void)0;
  // 0x5a2db1: call 0x60baa0
  esp-=4; W32(esp,0x5a2db6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a2db6: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a2db8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a2db9: je 0x5a2dfb
  if ((fr==0)) goto L_005a2dfb;
  // 0x5a2dbb: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5a2dbf: call 0x60baa0
  esp-=4; W32(esp,0x5a2dc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a2dc4: fcomp dword ptr [esp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x5cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a2dc8: mov edi, dword ptr [esp + 0x58]
  edi=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5a2dcc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2dcf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a2dd1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2dd4: jne 0x5a2dec
  if ((fr!=0)) goto L_005a2dec;
  // 0x5a2dd6: mov edx, dword ptr [esi + 0x74]
  edx=(uint32_t)(R32((uint32_t)(esi+0x74u)));
  // 0x5a2dd9: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x5a2ddc: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x5a2ddf: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x5a2de3: mov dword ptr [esi + 0x54], 0x43c80000
  W32((uint32_t)(esi+0x54u),0x43c80000u);
  // 0x5a2dea: jmp 0x5a2e40
  goto L_005a2e40;
L_005a2dec:;
  // 0x5a2dec: mov ecx, dword ptr [esi + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x5a2def: mov edx, dword ptr [esi + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x5a2df2: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x5a2df6: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x5a2df9: jmp 0x5a2e39
  goto L_005a2e39;
L_005a2dfb:;
  // 0x5a2dfb: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5a2dff: call 0x60baa0
  esp-=4; W32(esp,0x5a2e04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a2e04: fcomp dword ptr [esp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x5cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a2e08: mov edi, dword ptr [esp + 0x58]
  edi=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5a2e0c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2e0f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a2e11: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2e14: jp 0x5a2e2c
  if (pf) goto L_005a2e2c;
  // 0x5a2e16: mov eax, dword ptr [esi + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esi+0x74u)));
  // 0x5a2e19: mov ecx, dword ptr [esi + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x5a2e1c: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5a2e1f: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x5a2e23: mov dword ptr [esi + 0x54], 0x43c80000
  W32((uint32_t)(esi+0x54u),0x43c80000u);
  // 0x5a2e2a: jmp 0x5a2e40
  goto L_005a2e40;
L_005a2e2c:;
  // 0x5a2e2c: mov edx, dword ptr [esi + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x5a2e2f: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x5a2e32: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x5a2e36: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
L_005a2e39:;
  // 0x5a2e39: mov dword ptr [esi + 0x54], 0xc3bb8000
  W32((uint32_t)(esi+0x54u),0xc3bb8000u);
L_005a2e40:;
  // 0x5a2e40: mov eax, dword ptr [0x711a608]
  eax=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x5a2e45: test ah, 2
  { uint32_t r=((eax>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2e48: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a2e49: je 0x5a2e9b
  if ((fr==0)) goto L_005a2e9b;
  // 0x5a2e4b: fld dword ptr [ebx + 0x1a0]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x1a0u))));
  // 0x5a2e51: fadd dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1+v; }
  // 0x5a2e57: fsubr dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=v-y1; }
  // 0x5a2e5b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5a2e5e: call 0x60baa0
  esp-=4; W32(esp,0x5a2e63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a2e63: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2e66: fabs 
  y1=fabs(y1);
  // 0x5a2e68: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a2e6a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a2e6b: je 0x5a2e84
  if ((fr==0)) goto L_005a2e84;
  // 0x5a2e6d: fcomp dword ptr [0x691adc]
  { double v=(double)rt_f32(R32((uint32_t)(0x691adcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a2e73: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a2e75: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2e78: je 0x5a2ea9
  if ((fr==0)) goto L_005a2ea9;
  // 0x5a2e7a: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x5a2e7e: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x5a2e82: jmp 0x5a2eb1
  goto L_005a2eb1;
L_005a2e84:;
  // 0x5a2e84: fcomp dword ptr [0x690614]
  { double v=(double)rt_f32(R32((uint32_t)(0x690614u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a2e8a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a2e8c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2e8f: jp 0x5a2ea9
  if (pf) goto L_005a2ea9;
  // 0x5a2e91: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x5a2e95: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x5a2e99: jmp 0x5a2eb1
  goto L_005a2eb1;
L_005a2e9b:;
  // 0x5a2e9b: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a2e9d: je 0x5a2ea9
  if ((fr==0)) goto L_005a2ea9;
  // 0x5a2e9f: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x5a2ea3: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x5a2ea7: jmp 0x5a2eb1
  goto L_005a2eb1;
L_005a2ea9:;
  // 0x5a2ea9: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a2ead: fsub dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); y1=y1-v; }
L_005a2eb1:;
  // 0x5a2eb1: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5a2eb4: call 0x60baa0
  esp-=4; W32(esp,0x5a2eb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a2eb9: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x5a2ebd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2ec0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a2ec1: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5a2ec4: call 0x60baa0
  esp-=4; W32(esp,0x5a2ec9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a2ec9: fcom dword ptr [0x691f2c]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f2cu))); rt_fcom(c, y1, v);  }
  // 0x5a2ecf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2ed2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a2ed4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2ed7: jp 0x5a2ee3
  if (pf) goto L_005a2ee3;
  // 0x5a2ed9: fstp st(0)
  y1=y1; (void)0;
  // 0x5a2edb: fld dword ptr [0x691f2c]
  y1=((double)rt_f32(R32((uint32_t)(0x691f2cu))));
  // 0x5a2ee1: jmp 0x5a2ef8
  goto L_005a2ef8;
L_005a2ee3:;
  // 0x5a2ee3: fcom dword ptr [0x691ee4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ee4u))); rt_fcom(c, y1, v);  }
  // 0x5a2ee9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a2eeb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a2eee: jne 0x5a2ef8
  if ((fr!=0)) goto L_005a2ef8;
  // 0x5a2ef0: fstp st(0)
  y1=y1; (void)0;
  // 0x5a2ef2: fld dword ptr [0x691ee4]
  y1=((double)rt_f32(R32((uint32_t)(0x691ee4u))));
L_005a2ef8:;
  // 0x5a2ef8: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x5a2efc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a2efd: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5a2f00: call 0x60baa0
  esp-=4; W32(esp,0x5a2f05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a2f05: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5a2f09: mov esi, dword ptr [esp + 0x54]
  esi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5a2f0d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a2f0e: call 0x60bb60
  esp-=4; W32(esp,0x5a2f13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a2f13: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x5a2f17: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a2f18: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1+v; }
  // 0x5a2f1c: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x5a2f1e: call 0x60bb70
  esp-=4; W32(esp,0x5a2f23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a2f23: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x5a2f27: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2f2a: mov dword ptr [edi + 0xc], 0x3f800000
  W32((uint32_t)(edi+0xcu),0x3f800000u);
  // 0x5a2f31: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1+v; }
  // 0x5a2f35: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5a2f38: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a2f39: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a2f3a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a2f3b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a2f3c: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2f3f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a2f40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a2f40: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2f43: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5a2f47: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x5a2f4d: mov dword ptr [esp], 0
  W32((uint32_t)(esp),0x0u);
  // 0x5a2f55: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x5a2f5d: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x5a2f65: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
  // 0x5a2f6d: call 0x60c590
  esp-=4; W32(esp,0x5a2f72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a2f72: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x5a2f77: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5a2f7b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a2f7c: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5a2f80: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a2f81: mov dword ptr [esp + 0xc], 0xbf0192c0
  W32((uint32_t)(esp+0xcu),0xbf0192c0u);
  // 0x5a2f89: mov dword ptr [esp + 0x10], 0xc004ec9e
  W32((uint32_t)(esp+0x10u),0xc004ec9eu);
  // 0x5a2f91: call 0x4bdb80
  esp-=4; W32(esp,0x5a2f96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdb80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a2f96: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5a2f9a: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5a2f9e: fadd dword ptr [ecx + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x60u))); y1=y1+v; }
  // 0x5a2fa1: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5a2fa5: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x5a2fa7: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5a2fab: fadd dword ptr [ecx + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x64u))); y1=y1+v; }
  // 0x5a2fae: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5a2fb1: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5a2fb5: fadd dword ptr [ecx + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x68u))); y1=y1+v; }
  // 0x5a2fb8: mov dword ptr [eax + 0xc], 0x3f800000
  W32((uint32_t)(eax+0xcu),0x3f800000u);
  // 0x5a2fbf: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5a2fc2: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2fc5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a2fe0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a2fe0: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2fe3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a2fe4: call 0x466fd0
  esp-=4; W32(esp,0x5a2fe9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a2fe9: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5a2feb: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5a2fef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a2ff0: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5a2ff4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a2ff5: call 0x4cc540
  esp-=4; W32(esp,0x5a2ffau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a2ffa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a2ffd: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a2fff: je 0x5a31b3
  if ((fr==0)) goto L_005a31b3;
  // 0x5a3005: call 0x466fc0
  esp-=4; W32(esp,0x5a300au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a300a: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x5a300e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3014: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3016: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3019: jp 0x5a3024
  if (pf) goto L_005a3024;
  // 0x5a301b: call 0x467be0
  esp-=4; W32(esp,0x5a3020u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a3020: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
L_005a3024:;
  // 0x5a3024: cmp esi, 0xb
  { uint32_t a=esi, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a3027: je 0x5a3183
  if ((fa==fb)) goto L_005a3183;
  // 0x5a302d: cmp esi, 0x42
  { uint32_t a=esi, b=0x42u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a3030: jne 0x5a328f
  if ((fa!=fb)) goto L_005a328f;
  // 0x5a3036: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a303a: fcomp dword ptr [0x69275c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69275cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3040: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3042: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3045: jne 0x5a3058
  if ((fr!=0)) goto L_005a3058;
  // 0x5a3047: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a304b: fcomp dword ptr [0x692758]
  { double v=(double)rt_f32(R32((uint32_t)(0x692758u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3051: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3053: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3056: jnp 0x5a307a
  if (!pf) goto L_005a307a;
L_005a3058:;
  // 0x5a3058: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a305c: fcomp dword ptr [0x692754]
  { double v=(double)rt_f32(R32((uint32_t)(0x692754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3062: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3064: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3067: jne 0x5a3096
  if ((fr!=0)) goto L_005a3096;
  // 0x5a3069: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a306d: fcomp dword ptr [0x692750]
  { double v=(double)rt_f32(R32((uint32_t)(0x692750u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3073: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3075: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3078: jp 0x5a3096
  if (pf) goto L_005a3096;
L_005a307a:;
  // 0x5a307a: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5a307e: fld dword ptr [eax + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x5a3081: mov dword ptr [eax + 4], 0x45dac000
  W32((uint32_t)(eax+0x4u),0x45dac000u);
  // 0x5a3088: fsub dword ptr [0x6907ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907ecu))); y1=y1-v; }
  // 0x5a308e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a308f: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5a3092: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a3095: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a3096:;
  // 0x5a3096: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a309a: fcomp dword ptr [0x6976a0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976a0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a30a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a30a2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a30a5: jne 0x5a30b8
  if ((fr!=0)) goto L_005a30b8;
  // 0x5a30a7: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a30ab: fcomp dword ptr [0x69769c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69769cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a30b1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a30b3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a30b6: jnp 0x5a30fc
  if (!pf) goto L_005a30fc;
L_005a30b8:;
  // 0x5a30b8: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a30bc: fcomp dword ptr [0x6907e4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907e4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a30c2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a30c4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a30c7: jne 0x5a30da
  if ((fr!=0)) goto L_005a30da;
  // 0x5a30c9: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a30cd: fcomp dword ptr [0x68ec48]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec48u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a30d3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a30d5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a30d8: jnp 0x5a30fc
  if (!pf) goto L_005a30fc;
L_005a30da:;
  // 0x5a30da: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a30de: fcomp dword ptr [0x697698]
  { double v=(double)rt_f32(R32((uint32_t)(0x697698u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a30e4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a30e6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a30e9: jne 0x5a3118
  if ((fr!=0)) goto L_005a3118;
  // 0x5a30eb: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a30ef: fcomp dword ptr [0x697694]
  { double v=(double)rt_f32(R32((uint32_t)(0x697694u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a30f5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a30f7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a30fa: jp 0x5a3118
  if (pf) goto L_005a3118;
L_005a30fc:;
  // 0x5a30fc: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5a3100: fld dword ptr [eax + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x5a3103: mov dword ptr [eax + 4], 0x42c80000
  W32((uint32_t)(eax+0x4u),0x42c80000u);
  // 0x5a310a: fsub dword ptr [0x6907ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907ecu))); y1=y1-v; }
  // 0x5a3110: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a3111: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5a3114: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a3117: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a3118:;
  // 0x5a3118: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a311c: fcomp dword ptr [0x6907e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3122: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3124: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3127: jne 0x5a313a
  if ((fr!=0)) goto L_005a313a;
  // 0x5a3129: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a312d: fcomp dword ptr [0x697690]
  { double v=(double)rt_f32(R32((uint32_t)(0x697690u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3133: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3135: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3138: jnp 0x5a314b
  if (!pf) goto L_005a314b;
L_005a313a:;
  // 0x5a313a: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a313e: fcomp dword ptr [0x690888]
  { double v=(double)rt_f32(R32((uint32_t)(0x690888u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3144: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3146: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3149: jne 0x5a3167
  if ((fr!=0)) goto L_005a3167;
L_005a314b:;
  // 0x5a314b: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5a314f: fld dword ptr [eax + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x5a3152: mov dword ptr [eax + 4], 0x45642000
  W32((uint32_t)(eax+0x4u),0x45642000u);
  // 0x5a3159: fsub dword ptr [0x6907ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907ecu))); y1=y1-v; }
  // 0x5a315f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a3160: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5a3163: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a3166: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a3167:;
  // 0x5a3167: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5a316b: fld dword ptr [eax + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x5a316e: mov dword ptr [eax + 4], 0x459c4000
  W32((uint32_t)(eax+0x4u),0x459c4000u);
  // 0x5a3175: fsub dword ptr [0x6907ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907ecu))); y1=y1-v; }
  // 0x5a317b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a317c: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5a317f: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a3182: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a3183:;
  // 0x5a3183: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x5a3185: call 0x4d0650
  esp-=4; W32(esp,0x5a318au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004d0650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a318a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5a318c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a318e: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x5a3190: call 0x4d0690
  esp-=4; W32(esp,0x5a3195u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004d0690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3195: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a3197: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a3199: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x5a319b: call 0x4d0690
  esp-=4; W32(esp,0x5a31a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004d0690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a31a0: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5a31a2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5a31a4: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x5a31a6: call 0x4d0690
  esp-=4; W32(esp,0x5a31abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004d0690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a31ab: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a31ae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a31af: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a31b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a31b3:;
  // 0x5a31b3: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5a31b7: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a31ba: je 0x5a31fa
  if ((fa==fb)) goto L_005a31fa;
  // 0x5a31bc: sub eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a31bf: je 0x5a31e8
  if ((fa==fb)) goto L_005a31e8;
  // 0x5a31c1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a31c2: jne 0x5a328f
  if (!zf) goto L_005a328f;
  // 0x5a31c8: cmp dword ptr [esp + 8], 0x1e
  { uint32_t a=R32((uint32_t)(esp+0x8u)), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a31cd: jne 0x5a328f
  if ((fa!=fb)) goto L_005a328f;
  // 0x5a31d3: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5a31d7: fld dword ptr [eax + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x5a31da: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a31db: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x5a31e1: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5a31e4: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a31e7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a31e8:;
  // 0x5a31e8: fld dword ptr [0x711f20]
  y1=((double)rt_f32(R32((uint32_t)(0x711f20u))));
  // 0x5a31ee: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5a31f2: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5a31f5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a31f6: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a31f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a31fa:;
  // 0x5a31fa: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5a31fe: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a3201: je 0x5a3266
  if ((fa==fb)) goto L_005a3266;
  // 0x5a3203: cmp eax, 0x22
  { uint32_t a=eax, b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a3206: jne 0x5a328f
  if ((fa!=fb)) goto L_005a328f;
  // 0x5a320c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a320d: call 0x4d0650
  esp-=4; W32(esp,0x5a3212u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004d0650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3212: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5a3214: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a3216: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x5a3218: call 0x4d0690
  esp-=4; W32(esp,0x5a321du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004d0690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a321d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a321f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a3221: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x5a3223: call 0x4d0690
  esp-=4; W32(esp,0x5a3228u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004d0690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3228: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5a322a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5a322c: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x5a322e: call 0x4d0690
  esp-=4; W32(esp,0x5a3233u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004d0690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3233: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a3235: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5a3239: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5a323e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a323f: call 0x473600
  esp-=4; W32(esp,0x5a3244u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3244: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5a3248: fcomp dword ptr [0x691ac0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ac0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a324e: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a3251: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3253: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3256: jne 0x5a328f
  if ((fr!=0)) goto L_005a328f;
  // 0x5a3258: mov word ptr [0x7119fa4], 0
  W16((uint32_t)(0x7119fa4u),0x0u);
  // 0x5a3261: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a3262: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a3265: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a3266:;
  // 0x5a3266: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x5a3268: call 0x4d0650
  esp-=4; W32(esp,0x5a326du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004d0650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a326d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a326f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a3271: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x5a3273: call 0x4d0690
  esp-=4; W32(esp,0x5a3278u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004d0690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3278: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5a327c: mov word ptr [0x7119fa4], 0
  W16((uint32_t)(0x7119fa4u),0x0u);
  // 0x5a3285: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a3288: mov dword ptr [ecx + 4], 0x453b8000
  W32((uint32_t)(ecx+0x4u),0x453b8000u);
L_005a328f:;
  // 0x5a328f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a3290: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a3293: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a32e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a32e0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a32e3: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x5a32e5: push 0xbcb064
  { uint32_t v=0xbcb064u; esp-=4; W32(esp,v); }
  // 0x5a32ea: mov dword ptr [esp + 8], 0x3f800000
  W32((uint32_t)(esp+0x8u),0x3f800000u);
  // 0x5a32f2: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x5a32fa: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5a3302: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5a330a: call 0x60bb20
  esp-=4; W32(esp,0x5a330fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a330f: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5a3313: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5a3317: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5a331b: mov dword ptr [0xbcb064], eax
  W32((uint32_t)(0xbcb064u),eax);
  // 0x5a3320: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5a3324: mov dword ptr [0xbcb074], 0x43160000
  W32((uint32_t)(0xbcb074u),0x43160000u);
  // 0x5a332e: mov dword ptr [0xbcb078], 0x43fa0000
  W32((uint32_t)(0xbcb078u),0x43fa0000u);
  // 0x5a3338: mov dword ptr [0xbcb080], 0x3f800000
  W32((uint32_t)(0xbcb080u),0x3f800000u);
  // 0x5a3342: mov dword ptr [0xbcb07c], 0x43160000
  W32((uint32_t)(0xbcb07cu),0x43160000u);
  // 0x5a334c: mov dword ptr [0xbcb068], ecx
  W32((uint32_t)(0xbcb068u),ecx);
  // 0x5a3352: mov dword ptr [0xbcb06c], edx
  W32((uint32_t)(0xbcb06cu),edx);
  // 0x5a3358: mov dword ptr [0xbcb070], eax
  W32((uint32_t)(0xbcb070u),eax);
  // 0x5a335d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a3360: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a33a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a33a0: mov ecx, dword ptr [0xbcb064]
  ecx=(uint32_t)(R32((uint32_t)(0xbcb064u)));
  // 0x5a33a6: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5a33aa: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5a33ac: mov edx, dword ptr [0xbcb068]
  edx=(uint32_t)(R32((uint32_t)(0xbcb068u)));
  // 0x5a33b2: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5a33b5: mov ecx, dword ptr [0xbcb06c]
  ecx=(uint32_t)(R32((uint32_t)(0xbcb06cu)));
  // 0x5a33bb: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5a33be: mov edx, dword ptr [0xbcb070]
  edx=(uint32_t)(R32((uint32_t)(0xbcb070u)));
  // 0x5a33c4: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5a33c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a3420(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a3420: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5a3424: mov dword ptr [0xbcb07c], eax
  W32((uint32_t)(0xbcb07cu),eax);
  // 0x5a3429: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a3430(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a3430: fld dword ptr [0xbcb07c]
  y1=((double)rt_f32(R32((uint32_t)(0xbcb07cu))));
  // 0x5a3436: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005a3440(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a3440: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5a3444: mov dword ptr [0xbcb080], eax
  W32((uint32_t)(0xbcb080u),eax);
  // 0x5a3449: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a3470(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a3470: call 0x60d8e0
  esp-=4; W32(esp,0x5a3475u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a3475: fadd dword ptr [0xbcb084]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcb084u))); y1=y1+v; }
  // 0x5a347b: fstp dword ptr [0xbcb084]
  W32((uint32_t)(0xbcb084u), rt_u32f((float)y1)); (void)0;
  // 0x5a3481: call 0x60d8e0
  esp-=4; W32(esp,0x5a3486u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a3486: fmul dword ptr [0xbcb080]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcb080u))); y1=y1*v; }
  // 0x5a348c: fadd dword ptr [0xbcb07c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcb07cu))); y1=y1+v; }
  // 0x5a3492: fst dword ptr [0xbcb07c]
  W32((uint32_t)(0xbcb07cu), rt_u32f((float)y1));
  // 0x5a3498: fcomp dword ptr [0xbcb074]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcb074u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a349e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a34a0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a34a3: jp 0x5a34af
  if (pf) goto L_005a34af;
  // 0x5a34a5: mov eax, dword ptr [0xbcb074]
  eax=(uint32_t)(R32((uint32_t)(0xbcb074u)));
  // 0x5a34aa: mov dword ptr [0xbcb07c], eax
  W32((uint32_t)(0xbcb07cu),eax);
L_005a34af:;
  // 0x5a34af: fld dword ptr [0xbcb07c]
  y1=((double)rt_f32(R32((uint32_t)(0xbcb07cu))));
  // 0x5a34b5: fcomp dword ptr [0xbcb078]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcb078u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a34bb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a34bd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a34c0: jne 0x5a34ce
  if ((fr!=0)) goto L_005a34ce;
  // 0x5a34c2: mov ecx, dword ptr [0xbcb078]
  ecx=(uint32_t)(R32((uint32_t)(0xbcb078u)));
  // 0x5a34c8: mov dword ptr [0xbcb07c], ecx
  W32((uint32_t)(0xbcb07cu),ecx);
L_005a34ce:;
  // 0x5a34ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a34d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a34d0: call 0x5a3470
  esp-=4; W32(esp,0x5a34d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005a3470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a34d5: mov eax, dword ptr [0xbcb07c]
  eax=(uint32_t)(R32((uint32_t)(0xbcb07cu)));
  // 0x5a34da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a34db: call 0x5b1cf0
  esp-=4; W32(esp,0x5a34e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005b1cf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a34e0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5a34e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a34f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a34f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a34f1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5a34f5: cmp esi, 0x17
  { uint32_t a=esi, b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a34f8: ja 0x5a36f1
  if ((fa>fb)) goto L_005a36f1;
  // 0x5a34fe: jmp dword ptr [esi*4 + 0x5a3700]
  { uint32_t t=R32((uint32_t)(esi*4u+0x5a3700u)); switch (t) { case 0x5a3505u: goto L_005a3505; case 0x5a3513u: goto L_005a3513; case 0x5a3521u: goto L_005a3521; case 0x5a3551u: goto L_005a3551; case 0x5a357du: goto L_005a357d; case 0x5a35a9u: goto L_005a35a9; case 0x5a35e5u: goto L_005a35e5; case 0x5a35f3u: goto L_005a35f3; case 0x5a3601u: goto L_005a3601; case 0x5a360fu: goto L_005a360f; case 0x5a361du: goto L_005a361d; case 0x5a363du: goto L_005a363d; case 0x5a365du: goto L_005a365d; case 0x5a367du: goto L_005a367d; case 0x5a369du: goto L_005a369d; case 0x5a36abu: goto L_005a36ab; case 0x5a36c3u: goto L_005a36c3; case 0x5a36e3u: goto L_005a36e3; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005a3505:;
  // 0x5a3505: mov dword ptr [eax], 0x43610000
  W32((uint32_t)(eax),0x43610000u);
  // 0x5a350b: mov dword ptr [edx], 0x1818
  W32((uint32_t)(edx),0x1818u);
  // 0x5a3511: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a3512: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a3513:;
  // 0x5a3513: mov dword ptr [eax], 0x42fa0000
  W32((uint32_t)(eax),0x42fa0000u);
  // 0x5a3519: mov dword ptr [edx], 0x1818
  W32((uint32_t)(edx),0x1818u);
  // 0x5a351f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a3520: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a3521:;
  // 0x5a3521: mov dword ptr [eax], 0x42c80000
  W32((uint32_t)(eax),0x42c80000u);
  // 0x5a3527: lea eax, [ecx - 1]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x5a352a: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a352d: ja 0x5a35dd
  if ((fa>fb)) goto L_005a35dd;
  // 0x5a3533: movzx eax, byte ptr [eax + 0x5a3770]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5a3770u)));
  // 0x5a353a: jmp dword ptr [eax*4 + 0x5a3760]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5a3760u)); switch (t) { case 0x5a3541u: goto L_005a3541; case 0x5a3549u: goto L_005a3549; case 0x5a35d5u: goto L_005a35d5; case 0x5a35ddu: goto L_005a35dd; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005a3541:;
  // 0x5a3541: mov dword ptr [edx], 0x4802
  W32((uint32_t)(edx),0x4802u);
  // 0x5a3547: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a3548: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a3549:;
  // 0x5a3549: mov dword ptr [edx], 0x1420
  W32((uint32_t)(edx),0x1420u);
  // 0x5a354f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a3550: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a3551:;
  // 0x5a3551: mov dword ptr [eax], 0x42c80000
  W32((uint32_t)(eax),0x42c80000u);
  // 0x5a3557: lea eax, [ecx - 1]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x5a355a: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a355d: ja 0x5a35dd
  if ((fa>fb)) goto L_005a35dd;
  // 0x5a355f: movzx ecx, byte ptr [eax + 0x5a378c]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x5a378cu)));
  // 0x5a3566: jmp dword ptr [ecx*4 + 0x5a377c]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5a377cu)); switch (t) { case 0x5a356du: goto L_005a356d; case 0x5a3575u: goto L_005a3575; case 0x5a35d5u: goto L_005a35d5; case 0x5a35ddu: goto L_005a35dd; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005a356d:;
  // 0x5a356d: mov dword ptr [edx], 0x2014
  W32((uint32_t)(edx),0x2014u);
  // 0x5a3573: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a3574: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a3575:;
  // 0x5a3575: mov dword ptr [edx], 0x428
  W32((uint32_t)(edx),0x428u);
  // 0x5a357b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a357c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a357d:;
  // 0x5a357d: mov dword ptr [eax], 0x42960000
  W32((uint32_t)(eax),0x42960000u);
  // 0x5a3583: lea eax, [ecx - 1]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x5a3586: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a3589: ja 0x5a35dd
  if ((fa>fb)) goto L_005a35dd;
  // 0x5a358b: movzx eax, byte ptr [eax + 0x5a37a8]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5a37a8u)));
  // 0x5a3592: jmp dword ptr [eax*4 + 0x5a3798]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5a3798u)); switch (t) { case 0x5a3599u: goto L_005a3599; case 0x5a35a1u: goto L_005a35a1; case 0x5a35d5u: goto L_005a35d5; case 0x5a35ddu: goto L_005a35dd; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005a3599:;
  // 0x5a3599: mov dword ptr [edx], 0xc004
  W32((uint32_t)(edx),0xc004u);
  // 0x5a359f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a35a0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a35a1:;
  // 0x5a35a1: mov dword ptr [edx], 0x320
  W32((uint32_t)(edx),0x320u);
  // 0x5a35a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a35a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a35a9:;
  // 0x5a35a9: mov dword ptr [eax], 0x42960000
  W32((uint32_t)(eax),0x42960000u);
  // 0x5a35af: lea eax, [ecx - 1]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x5a35b2: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a35b5: ja 0x5a35dd
  if ((fa>fb)) goto L_005a35dd;
  // 0x5a35b7: movzx ecx, byte ptr [eax + 0x5a37c4]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x5a37c4u)));
  // 0x5a35be: jmp dword ptr [ecx*4 + 0x5a37b4]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5a37b4u)); switch (t) { case 0x5a35c5u: goto L_005a35c5; case 0x5a35cdu: goto L_005a35cd; case 0x5a35d5u: goto L_005a35d5; case 0x5a35ddu: goto L_005a35dd; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005a35c5:;
  // 0x5a35c5: mov dword ptr [edx], 0x2003
  W32((uint32_t)(edx),0x2003u);
  // 0x5a35cb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a35cc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a35cd:;
  // 0x5a35cd: mov dword ptr [edx], 0x4c0
  W32((uint32_t)(edx),0x4c0u);
  // 0x5a35d3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a35d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a35d5:;
  // 0x5a35d5: mov dword ptr [edx], 0xea57
  W32((uint32_t)(edx),0xea57u);
  // 0x5a35db: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a35dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a35dd:;
  // 0x5a35dd: mov dword ptr [edx], 0x57ea
  W32((uint32_t)(edx),0x57eau);
  // 0x5a35e3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a35e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a35e5:;
  // 0x5a35e5: mov dword ptr [eax], 0x43160000
  W32((uint32_t)(eax),0x43160000u);
  // 0x5a35eb: mov dword ptr [edx], 0x800
  W32((uint32_t)(edx),0x800u);
  // 0x5a35f1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a35f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a35f3:;
  // 0x5a35f3: mov dword ptr [eax], 0x43160000
  W32((uint32_t)(eax),0x43160000u);
  // 0x5a35f9: mov dword ptr [edx], 0x1000
  W32((uint32_t)(edx),0x1000u);
  // 0x5a35ff: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a3600: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a3601:;
  // 0x5a3601: mov dword ptr [eax], 0x43160000
  W32((uint32_t)(eax),0x43160000u);
  // 0x5a3607: mov dword ptr [edx], 0x10
  W32((uint32_t)(edx),0x10u);
  // 0x5a360d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a360e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a360f:;
  // 0x5a360f: mov dword ptr [eax], 0x43160000
  W32((uint32_t)(eax),0x43160000u);
  // 0x5a3615: mov dword ptr [edx], 8
  W32((uint32_t)(edx),0x8u);
  // 0x5a361b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a361c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a361d:;
  // 0x5a361d: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5a361f: sub esi, 9
  { uint32_t a=esi, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a3622: mov dword ptr [eax], 0x42c80000
  W32((uint32_t)(eax),0x42c80000u);
  // 0x5a3628: je 0x5a3637
  if ((fa==fb)) goto L_005a3637;
  // 0x5a362a: sub esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a362d: je 0x5a3637
  if ((fa==fb)) goto L_005a3637;
  // 0x5a362f: mov dword ptr [edx], 0x1700
  W32((uint32_t)(edx),0x1700u);
  // 0x5a3635: jmp 0x5a363d
  goto L_005a363d;
L_005a3637:;
  // 0x5a3637: mov dword ptr [edx], 0xe800
  W32((uint32_t)(edx),0xe800u);
L_005a363d:;
  // 0x5a363d: sub ecx, 9
  { uint32_t a=ecx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a3640: mov dword ptr [eax], 0x42c80000
  W32((uint32_t)(eax),0x42c80000u);
  // 0x5a3646: je 0x5a3655
  if ((fa==fb)) goto L_005a3655;
  // 0x5a3648: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a364b: je 0x5a3655
  if ((fa==fb)) goto L_005a3655;
  // 0x5a364d: mov dword ptr [edx], 0xe8
  W32((uint32_t)(edx),0xe8u);
  // 0x5a3653: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a3654: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a3655:;
  // 0x5a3655: mov dword ptr [edx], 0x17
  W32((uint32_t)(edx),0x17u);
  // 0x5a365b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a365c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a365d:;
  // 0x5a365d: sub ecx, 9
  { uint32_t a=ecx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a3660: mov dword ptr [eax], 0x42960000
  W32((uint32_t)(eax),0x42960000u);
  // 0x5a3666: je 0x5a3675
  if ((fa==fb)) goto L_005a3675;
  // 0x5a3668: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a366b: je 0x5a3675
  if ((fa==fb)) goto L_005a3675;
  // 0x5a366d: mov dword ptr [edx], 0x600
  W32((uint32_t)(edx),0x600u);
  // 0x5a3673: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a3674: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a3675:;
  // 0x5a3675: mov dword ptr [edx], 0x6000
  W32((uint32_t)(edx),0x6000u);
  // 0x5a367b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a367c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a367d:;
  // 0x5a367d: sub ecx, 9
  { uint32_t a=ecx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a3680: mov dword ptr [eax], 0x42960000
  W32((uint32_t)(eax),0x42960000u);
  // 0x5a3686: je 0x5a3695
  if ((fa==fb)) goto L_005a3695;
  // 0x5a3688: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a368b: je 0x5a3695
  if ((fa==fb)) goto L_005a3695;
  // 0x5a368d: mov dword ptr [edx], 0x60
  W32((uint32_t)(edx),0x60u);
  // 0x5a3693: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a3694: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a3695:;
  // 0x5a3695: mov dword ptr [edx], 6
  W32((uint32_t)(edx),0x6u);
  // 0x5a369b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a369c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a369d:;
  // 0x5a369d: mov dword ptr [eax], 0x42480000
  W32((uint32_t)(eax),0x42480000u);
  // 0x5a36a3: mov dword ptr [edx], 0x1818
  W32((uint32_t)(edx),0x1818u);
  // 0x5a36a9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a36aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a36ab:;
  // 0x5a36ab: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a36ae: mov dword ptr [eax], 0x42480000
  W32((uint32_t)(eax),0x42480000u);
  // 0x5a36b4: jl 0x5a36e9
  if (((int32_t)fa<(int32_t)fb)) goto L_005a36e9;
  // 0x5a36b6: cmp ecx, 0xb
  { uint32_t a=ecx, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a36b9: jg 0x5a36e9
  if (((int32_t)fa>(int32_t)fb)) goto L_005a36e9;
  // 0x5a36bb: mov dword ptr [edx], 0xaa0
  W32((uint32_t)(edx),0xaa0u);
  // 0x5a36c1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a36c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a36c3:;
  // 0x5a36c3: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a36c6: mov dword ptr [eax], 0x42480000
  W32((uint32_t)(eax),0x42480000u);
  // 0x5a36cc: jl 0x5a36db
  if (((int32_t)fa<(int32_t)fb)) goto L_005a36db;
  // 0x5a36ce: cmp ecx, 0xb
  { uint32_t a=ecx, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a36d1: jg 0x5a36db
  if (((int32_t)fa>(int32_t)fb)) goto L_005a36db;
  // 0x5a36d3: mov dword ptr [edx], 0x550
  W32((uint32_t)(edx),0x550u);
  // 0x5a36d9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a36da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a36db:;
  // 0x5a36db: mov dword ptr [edx], 0x5555
  W32((uint32_t)(edx),0x5555u);
  // 0x5a36e1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a36e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a36e3:;
  // 0x5a36e3: mov dword ptr [eax], 0x42960000
  W32((uint32_t)(eax),0x42960000u);
L_005a36e9:;
  // 0x5a36e9: mov dword ptr [edx], 0xaaaa
  W32((uint32_t)(edx),0xaaaau);
  // 0x5a36ef: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a36f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a36f1:;
  // 0x5a36f1: mov dword ptr [eax], 0x42480000
  W32((uint32_t)(eax),0x42480000u);
  // 0x5a36f7: mov dword ptr [edx], 0xffff
  W32((uint32_t)(edx),0xffffu);
  // 0x5a36fd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a36fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a37d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a37d0: cmp ecx, 0x16
  { uint32_t a=ecx, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a37d3: mov dword ptr [esi], 0xffff
  W32((uint32_t)(esi),0xffffu);
  // 0x5a37d9: mov dword ptr [eax], 0x42960000
  W32((uint32_t)(eax),0x42960000u);
  // 0x5a37df: ja 0x5a38cd
  if ((fa>fb)) goto L_005a38cd;
  // 0x5a37e5: movzx ecx, byte ptr [ecx + 0x5a38fc]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x5a38fcu)));
  // 0x5a37ec: jmp dword ptr [ecx*4 + 0x5a38d0]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5a38d0u)); switch (t) { case 0x5a37f3u: goto L_005a37f3; case 0x5a3806u: goto L_005a3806; case 0x5a3819u: goto L_005a3819; case 0x5a382cu: goto L_005a382c; case 0x5a383fu: goto L_005a383f; case 0x5a3852u: goto L_005a3852; case 0x5a3865u: goto L_005a3865; case 0x5a3876u: goto L_005a3876; case 0x5a3889u: goto L_005a3889; case 0x5a38a8u: goto L_005a38a8; case 0x5a38bbu: goto L_005a38bb; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005a37f3:;
  // 0x5a37f3: mov dword ptr [eax], 0x43af0000
  W32((uint32_t)(eax),0x43af0000u);
  // 0x5a37f9: call 0x60b3b0
  esp-=4; W32(esp,0x5a37feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a37fe: and eax, 0x3ffc
  { uint32_t r=eax&0x3ffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a3803: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a3805: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a3806:;
  // 0x5a3806: mov dword ptr [eax], 0x43bb8000
  W32((uint32_t)(eax),0x43bb8000u);
  // 0x5a380c: call 0x60b3b0
  esp-=4; W32(esp,0x5a3811u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a3811: and eax, 0x3c3c
  { uint32_t r=eax&0x3c3cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a3816: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a3818: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a3819:;
  // 0x5a3819: mov dword ptr [eax], 0x437a0000
  W32((uint32_t)(eax),0x437a0000u);
  // 0x5a381f: call 0x60b3b0
  esp-=4; W32(esp,0x5a3824u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a3824: and eax, 0x3e7c
  { uint32_t r=eax&0x3e7cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a3829: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a382b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a382c:;
  // 0x5a382c: mov dword ptr [eax], 0x432f0000
  W32((uint32_t)(eax),0x432f0000u);
  // 0x5a3832: call 0x60b3b0
  esp-=4; W32(esp,0x5a3837u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a3837: and eax, 0x5555
  { uint32_t r=eax&0x5555u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a383c: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a383e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a383f:;
  // 0x5a383f: mov dword ptr [eax], 0x43070000
  W32((uint32_t)(eax),0x43070000u);
  // 0x5a3845: call 0x60b3b0
  esp-=4; W32(esp,0x5a384au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a384a: and eax, 0x3e7c
  { uint32_t r=eax&0x3e7cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a384f: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a3851: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a3852:;
  // 0x5a3852: mov dword ptr [eax], 0x42c80000
  W32((uint32_t)(eax),0x42c80000u);
  // 0x5a3858: call 0x60b3b0
  esp-=4; W32(esp,0x5a385du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a385d: and eax, 0x1c00
  { uint32_t r=eax&0x1c00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a3862: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a3864: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a3865:;
  // 0x5a3865: mov dword ptr [eax], 0x42c80000
  W32((uint32_t)(eax),0x42c80000u);
  // 0x5a386b: call 0x60b3b0
  esp-=4; W32(esp,0x5a3870u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a3870: and eax, 0x38
  { uint32_t r=eax&0x38u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a3873: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a3875: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a3876:;
  // 0x5a3876: mov dword ptr [eax], 0x42c80000
  W32((uint32_t)(eax),0x42c80000u);
  // 0x5a387c: call 0x60b3b0
  esp-=4; W32(esp,0x5a3881u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a3881: and eax, 0x7e7e
  { uint32_t r=eax&0x7e7eu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a3886: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a3888: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a3889:;
  // 0x5a3889: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a388a: mov dword ptr [eax], 0x43160000
  W32((uint32_t)(eax),0x43160000u);
  // 0x5a3890: call 0x60b3b0
  esp-=4; W32(esp,0x5a3895u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a3895: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5a3897: call 0x60b3b0
  esp-=4; W32(esp,0x5a389cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a389c: and edi, eax
  { uint32_t r=edi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a389e: and edi, 0x3c3c
  { uint32_t r=edi&0x3c3cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a38a4: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5a38a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a38a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a38a8:;
  // 0x5a38a8: mov dword ptr [eax], 0x42fa0000
  W32((uint32_t)(eax),0x42fa0000u);
  // 0x5a38ae: call 0x60b3b0
  esp-=4; W32(esp,0x5a38b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a38b3: and eax, 0xbcbc
  { uint32_t r=eax&0xbcbcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a38b8: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a38ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a38bb:;
  // 0x5a38bb: mov dword ptr [eax], 0x42960000
  W32((uint32_t)(eax),0x42960000u);
  // 0x5a38c1: call 0x60b3b0
  esp-=4; W32(esp,0x5a38c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a38c6: and eax, 0x366c
  { uint32_t r=eax&0x366cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a38cb: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
L_005a38cd:;
  // 0x5a38cd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a3920(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a3920: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a3921: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x5a3924: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3928: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a392a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a392d: jne 0x5a393d
  if ((fr!=0)) goto L_005a393d;
  // 0x5a392f: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5a3932: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3936: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3938: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a393b: je 0x5a3959
  if ((fr==0)) goto L_005a3959;
L_005a393d:;
  // 0x5a393d: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x5a3940: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3944: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3946: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3949: jp 0x5a395d
  if (pf) goto L_005a395d;
  // 0x5a394b: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5a394e: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3952: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3954: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3957: jp 0x5a395d
  if (pf) goto L_005a395d;
L_005a3959:;
  // 0x5a3959: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a395b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5a395c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a395d:;
  // 0x5a395d: mov dword ptr [edi + 0xc], 0x3f800000
  W32((uint32_t)(edi+0xcu),0x3f800000u);
  // 0x5a3964: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x5a3967: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x5a396a: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5a396c: call 0x662c40
  esp-=4; W32(esp,0x5a3971u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a3971: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5a3972: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a3974: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a3976: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x5a397a: fild dword ptr [esp]
  y2=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x5a397e: fcomp qword ptr [0x6976a8]
  { double v=rt_f64(R64((uint32_t)(0x6976a8u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5a3984: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a3986: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3989: jp 0x5a39b6
  if (pf) goto L_005a39b6;
  // 0x5a398b: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5a398f: fstp st(0)
  y1=y1; (void)0;
  // 0x5a3991: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5a3993: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5a3995: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x5a3998: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a399d: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x5a39a3: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x5a39a5: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x5a39a8: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x5a39ab: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x5a39b1: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5a39b4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5a39b5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a39b6:;
  // 0x5a39b6: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5a39ba: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5a39be: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x5a39c1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a39c6: fdivrp st(1)
  y1=y2/y1; (void)0;
  // 0x5a39c8: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5a39ce: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5a39d0: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5a39d2: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y3=y3*v; }
  // 0x5a39d4: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5a39d6: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y4=y4*v; }
  // 0x5a39d8: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5a39db: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5a39dd: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y3)); (void)0;
  // 0x5a39df: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2*v; }
  // 0x5a39e2: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5a39e4: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y2=y2*v; }
  // 0x5a39e7: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5a39e9: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5a39ec: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5a39ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a39f0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a39f0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a39f3: call 0x60d8e0
  esp-=4; W32(esp,0x5a39f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a39f8: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a39fe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3a00: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3a03: jp 0x5a3a0d
  if (pf) goto L_005a3a0d;
  // 0x5a3a05: fld dword ptr [0x68eac0]
  y1=((double)rt_f32(R32((uint32_t)(0x68eac0u))));
  // 0x5a3a0b: jmp 0x5a3a12
  goto L_005a3a12;
L_005a3a0d:;
  // 0x5a3a0d: call 0x60d8e0
  esp-=4; W32(esp,0x5a3a12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
L_005a3a12:;
  // 0x5a3a12: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5a3a18: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5a3a1b: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x5a3a1d: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5a3a1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a3a20: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a3a21: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5a3a25: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a3a26: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5a3a2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a3a2b: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x5a3a2f: fstp st(0)
  y1=y1; (void)0;
  // 0x5a3a31: call 0x5b4960
  esp-=4; W32(esp,0x5a3a36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b4960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3a36: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5a3a3a: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5a3a3e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a3a3f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a3a40: call 0x60baf0
  esp-=4; W32(esp,0x5a3a45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a3a45: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5a3a49: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5a3a4b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a3a4e: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x5a3a50: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5a3a58: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=y1*v; }
  // 0x5a3a5c: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5a3a60: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5a3a63: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x5a3a66: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=y1*v; }
  // 0x5a3a6a: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5a3a6e: call 0x60b3b0
  esp-=4; W32(esp,0x5a3a73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3a73: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a3a76: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a3a79: ja 0x5a3b12
  if ((fa>fb)) goto L_005a3b12;
  // 0x5a3a7f: jmp dword ptr [eax*4 + 0x5a3b18]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5a3b18u)); switch (t) { case 0x5a3a86u: goto L_005a3a86; case 0x5a3ad2u: goto L_005a3ad2; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005a3a86:;
  // 0x5a3a86: push 0x43000000
  { uint32_t v=0x43000000u; esp-=4; W32(esp,v); }
  // 0x5a3a8b: push 0x3f99999a
  { uint32_t v=0x3f99999au; esp-=4; W32(esp,v); }
  // 0x5a3a90: push 0x42820000
  { uint32_t v=0x42820000u; esp-=4; W32(esp,v); }
  // 0x5a3a95: push 0x40278d36
  { uint32_t v=0x40278d36u; esp-=4; W32(esp,v); }
  // 0x5a3a9a: call 0x60bc10
  esp-=4; W32(esp,0x5a3a9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a3a9f: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5a3aa5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a3aa6: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5a3aaa: fmul dword ptr [0x6976b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976b0u))); y1=y1*v; }
  // 0x5a3ab0: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5a3ab4: fsub dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y2=y2-v; }
  // 0x5a3aba: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5a3abc: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5a3abf: push 0x42fa0000
  { uint32_t v=0x42fa0000u; esp-=4; W32(esp,v); }
  // 0x5a3ac4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a3ac5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a3ac6: call 0x5af160
  esp-=4; W32(esp,0x5a3acbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005af160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3acb: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a3ace: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a3ad1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a3ad2:;
  // 0x5a3ad2: push 0x428c0000
  { uint32_t v=0x428c0000u; esp-=4; W32(esp,v); }
  // 0x5a3ad7: push 0x3f333333
  { uint32_t v=0x3f333333u; esp-=4; W32(esp,v); }
  // 0x5a3adc: push 0x42820000
  { uint32_t v=0x42820000u; esp-=4; W32(esp,v); }
  // 0x5a3ae1: push 0x3ff5be0c
  { uint32_t v=0x3ff5be0cu; esp-=4; W32(esp,v); }
  // 0x5a3ae6: call 0x60bc10
  esp-=4; W32(esp,0x5a3aebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a3aeb: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5a3af1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a3af2: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5a3af6: fmul dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1*v; }
  // 0x5a3afc: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x5a3b00: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5a3b03: push 0x42fa0000
  { uint32_t v=0x42fa0000u; esp-=4; W32(esp,v); }
  // 0x5a3b08: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a3b09: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a3b0a: call 0x5af160
  esp-=4; W32(esp,0x5a3b0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005af160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3b0f: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a3b12:;
  // 0x5a3b12: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a3b15: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a3ce0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a3ce0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a3ce1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5a3ce3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5a3ce6: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a3ce9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a3cea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a3ceb: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5a3ced: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5a3cef: call 0x60d8e0
  esp-=4; W32(esp,0x5a3cf4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a3cf4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3cfa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3cfc: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3cff: jp 0x5a3d09
  if (pf) goto L_005a3d09;
  // 0x5a3d01: fld dword ptr [0x68eac0]
  y1=((double)rt_f32(R32((uint32_t)(0x68eac0u))));
  // 0x5a3d07: jmp 0x5a3d0e
  goto L_005a3d0e;
L_005a3d09:;
  // 0x5a3d09: call 0x60d8e0
  esp-=4; W32(esp,0x5a3d0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
L_005a3d0e:;
  // 0x5a3d0e: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5a3d14: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5a3d17: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x5a3d19: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5a3d1b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a3d1c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a3d1d: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5a3d21: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a3d22: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x5a3d2a: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x5a3d2e: fstp st(0)
  y1=y1; (void)0;
  // 0x5a3d30: call 0x4e9bd0
  esp-=4; W32(esp,0x5a3d35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a3d35: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5a3d39: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5a3d3d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a3d40: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a3d42: je 0x5a3f77
  if ((fr==0)) goto L_005a3f77;
  // 0x5a3d48: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5a3d4a: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x5a3d4c: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5a3d4f: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x5a3d52: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5a3d55: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x5a3d58: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5a3d5a: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x5a3d5c: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5a3d5e: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5a3d60: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5a3d62: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5a3d64: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x5a3d66: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5a3d68: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x5a3d6a: fsqrt 
  y3=sqrt(y3);
  // 0x5a3d6c: fstp st(2)
  y1=y3; (void)0;
  // 0x5a3d6e: fstp st(0)
  y2=y2; (void)0;
  // 0x5a3d70: fcomp dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3d76: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3d78: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3d7b: je 0x5a3f77
  if ((fr==0)) goto L_005a3f77;
  // 0x5a3d81: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5a3d84: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3d88: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3d8a: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3d8d: jne 0x5a3daf
  if ((fr!=0)) goto L_005a3daf;
  // 0x5a3d8f: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x5a3d92: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3d96: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3d98: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3d9b: jp 0x5a3daf
  if (pf) goto L_005a3daf;
  // 0x5a3d9d: mov dword ptr [esp + 0x20], 0x442f0000
  W32((uint32_t)(esp+0x20u),0x442f0000u);
  // 0x5a3da5: mov dword ptr [esp + 0x24], 0x3f800000
  W32((uint32_t)(esp+0x24u),0x3f800000u);
  // 0x5a3dad: jmp 0x5a3de3
  goto L_005a3de3;
L_005a3daf:;
  // 0x5a3daf: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5a3db2: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3db6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3db8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3dbb: jp 0x5a3f77
  if (pf) goto L_005a3f77;
  // 0x5a3dc1: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x5a3dc4: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3dc8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3dca: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3dcd: jne 0x5a3f77
  if ((fr!=0)) goto L_005a3f77;
  // 0x5a3dd3: mov dword ptr [esp + 0x20], 0xc42f0000
  W32((uint32_t)(esp+0x20u),0xc42f0000u);
  // 0x5a3ddb: mov dword ptr [esp + 0x24], 0x3f000000
  W32((uint32_t)(esp+0x24u),0x3f000000u);
L_005a3de3:;
  // 0x5a3de3: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5a3de7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a3de8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a3de9: call 0x678050
  esp-=4; W32(esp,0x5a3deeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3dee: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5a3df0: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x5a3df2: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5a3df6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a3df9: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x5a3dfd: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a3e03: mov dword ptr [esp + 0x4c], 0x3f800000
  W32((uint32_t)(esp+0x4cu),0x3f800000u);
  // 0x5a3e0b: mov dword ptr [esp + 0x3c], 0x3f800000
  W32((uint32_t)(esp+0x3cu),0x3f800000u);
  // 0x5a3e13: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5a3e17: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5a3e1a: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x5a3e1d: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5a3e21: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5a3e24: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x5a3e27: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a3e2d: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5a3e31: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5a3e35: call 0x662c40
  esp-=4; W32(esp,0x5a3e3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3e3a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5a3e3b: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a3e3d: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a3e3f: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5a3e43: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5a3e47: fcomp dword ptr [0x68f02c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f02cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3e4d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3e4f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3e52: jp 0x5a3eb4
  if (pf) goto L_005a3eb4;
  // 0x5a3e54: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5a3e58: call 0x662c40
  esp-=4; W32(esp,0x5a3e5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3e5d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5a3e5e: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a3e60: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a3e62: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5a3e66: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5a3e6a: fcomp dword ptr [0x68f02c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f02cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3e70: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3e72: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3e75: jp 0x5a3eb4
  if (pf) goto L_005a3eb4;
  // 0x5a3e77: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5a3e7b: call 0x662c40
  esp-=4; W32(esp,0x5a3e80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3e80: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5a3e81: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a3e83: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a3e85: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5a3e89: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5a3e8d: fcomp dword ptr [0x68f02c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f02cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a3e93: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a3e95: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a3e98: jp 0x5a3eb4
  if (pf) goto L_005a3eb4;
  // 0x5a3e9a: mov dword ptr [esp + 0x38], 0
  W32((uint32_t)(esp+0x38u),0x0u);
  // 0x5a3ea2: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x5a3eaa: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x5a3eb2: jmp 0x5a3ecb
  goto L_005a3ecb;
L_005a3eb4:;
  // 0x5a3eb4: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5a3eb8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a3eb9: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5a3ebd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a3ebe: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5a3ec2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a3ec3: call 0x6780d0
  esp-=4; W32(esp,0x5a3ec8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3ec8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a3ecb:;
  // 0x5a3ecb: cmp dword ptr [ebp + 8], 0x213
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x213u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a3ed2: mov dword ptr [esp + 0x14], 0xffff
  W32((uint32_t)(esp+0x14u),0xffffu);
  // 0x5a3eda: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5a3ede: je 0x5a3f0d
  if ((fa==fb)) goto L_005a3f0d;
  // 0x5a3ee0: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5a3ee3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a3ee4: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5a3ee6: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5a3eea: call 0x5a34f0
  esp-=4; W32(esp,0x5a3eefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a34f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3eef: push 0xffff
  { uint32_t v=0xffffu; esp-=4; W32(esp,v); }
  // 0x5a3ef4: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5a3ef8: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5a3efd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a3efe: call 0x473630
  esp-=4; W32(esp,0x5a3f03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3f03: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5a3f07: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5a3f0b: jmp 0x5a3f36
  goto L_005a3f36;
L_005a3f0d:;
  // 0x5a3f0d: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5a3f10: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a3f11: lea esi, [esp + 0x18]
  esi=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5a3f15: call 0x5a37d0
  esp-=4; W32(esp,0x5a3f1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a37d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3f1a: push 0xffff
  { uint32_t v=0xffffu; esp-=4; W32(esp,v); }
  // 0x5a3f1f: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5a3f23: push 0x213
  { uint32_t v=0x213u; esp-=4; W32(esp,v); }
  // 0x5a3f28: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a3f29: call 0x473630
  esp-=4; W32(esp,0x5a3f2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3f2e: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5a3f32: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
L_005a3f36:;
  // 0x5a3f36: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a3f39: call 0x60b3b0
  esp-=4; W32(esp,0x5a3f3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3f3e: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5a3f42: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5a3f46: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x5a3f4a: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5a3f4e: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5a3f52: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a3f54: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a3f55: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a3f56: push 0x3e99999a
  { uint32_t v=0x3e99999au; esp-=4; W32(esp,v); }
  // 0x5a3f5b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a3f5c: push 0x44548000
  { uint32_t v=0x44548000u; esp-=4; W32(esp,v); }
  // 0x5a3f61: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5a3f65: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a3f66: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a3f67: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x5a3f6b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5a3f6e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a3f6f: call 0x5b1250
  esp-=4; W32(esp,0x5a3f74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b1250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a3f74: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a3f77:;
  // 0x5a3f77: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a3f78: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a3f79: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5a3f7b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a3f7c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a3fb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a3fb0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a3fb1: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5a3fb5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a3fb7: mov byte ptr [esp], 0
  W8((uint32_t)(esp),0x0u);
  // 0x5a3fbc: je 0x5a3fc3
  if ((fr==0)) goto L_005a3fc3;
  // 0x5a3fbe: mov byte ptr [esp], 0x58
  W8((uint32_t)(esp),0x58u);
L_005a3fc3:;
  // 0x5a3fc3: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5a3fc7: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x5a3fcb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a3fcc: mov ebx, dword ptr [edx + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x28u)));
  // 0x5a3fcf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a3fd0: mov esi, dword ptr [edx + 0x24]
  esi=(uint32_t)(R32((uint32_t)(edx+0x24u)));
  // 0x5a3fd3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a3fd4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a3fd5: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5a3fd7: lea eax, [edx + 0x14]
  eax=(uint32_t)((uint32_t)(edx+0x14u));
  // 0x5a3fda: lea ecx, [edx + 4]
  ecx=(uint32_t)((uint32_t)(edx+0x4u));
  // 0x5a3fdd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a3fde: call 0x5a3ce0
  esp-=4; W32(esp,0x5a3fe3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005a3ce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a3fe3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a3fe6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a3fe7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a3fe8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5a3fe9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a3ff0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a3ff0: sub esp, 0x8c
  { uint32_t a=esp, b=0x8cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a3ff6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a3ff7: mov ebp, dword ptr [esp + 0x94]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x5a3ffe: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5a4001: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x5a4004: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a4005: lea edi, [ebp + 4]
  edi=(uint32_t)((uint32_t)(ebp+0x4u));
  // 0x5a4008: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a4009: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a400a: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5a400e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a400f: call 0x4e9bd0
  esp-=4; W32(esp,0x5a4014u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a4014: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5a4018: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5a401c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a401f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a4021: je 0x5a440c
  if ((fr==0)) goto L_005a440c;
  // 0x5a4027: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x5a402a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a402b: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a402f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a4030: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5a4032: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5a4034: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a4036: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4039: jne 0x5a4042
  if ((fr!=0)) goto L_005a4042;
  // 0x5a403b: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x5a4040: jmp 0x5a4044
  goto L_005a4044;
L_005a4042:;
  // 0x5a4042: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005a4044:;
  // 0x5a4044: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x5a4047: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a404b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a404d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4050: jne 0x5a4059
  if ((fr!=0)) goto L_005a4059;
  // 0x5a4052: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a4057: jmp 0x5a405b
  goto L_005a405b;
L_005a4059:;
  // 0x5a4059: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005a405b:;
  // 0x5a405b: xor ecx, eax
  { uint32_t r=ecx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5a405d: je 0x5a4064
  if ((fr==0)) goto L_005a4064;
  // 0x5a405f: mov edx, 1
  edx=(uint32_t)(0x1u);
L_005a4064:;
  // 0x5a4064: fld dword ptr [ebp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  // 0x5a4067: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a406b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a406d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4070: jne 0x5a4079
  if ((fr!=0)) goto L_005a4079;
  // 0x5a4072: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x5a4077: jmp 0x5a407b
  goto L_005a407b;
L_005a4079:;
  // 0x5a4079: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005a407b:;
  // 0x5a407b: fld dword ptr [ebp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x38u))));
  // 0x5a407e: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a4082: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a4084: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4087: jne 0x5a4090
  if ((fr!=0)) goto L_005a4090;
  // 0x5a4089: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a408e: jmp 0x5a4092
  goto L_005a4092;
L_005a4090:;
  // 0x5a4090: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005a4092:;
  // 0x5a4092: xor ecx, eax
  { uint32_t r=ecx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5a4094: je 0x5a409b
  if ((fr==0)) goto L_005a409b;
  // 0x5a4096: mov esi, 1
  esi=(uint32_t)(0x1u);
L_005a409b:;
  // 0x5a409b: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a409d: je 0x5a42d7
  if ((fr==0)) goto L_005a42d7;
  // 0x5a40a3: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a40a5: je 0x5a42d7
  if ((fr==0)) goto L_005a42d7;
  // 0x5a40ab: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5a40af: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x5a40b1: lea esi, [ebp + 0x14]
  esi=(uint32_t)((uint32_t)(ebp+0x14u));
  // 0x5a40b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a40b5: lea edi, [esp + 0x2c]
  edi=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5a40b9: call 0x5a3920
  esp-=4; W32(esp,0x5a40beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a3920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a40be: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5a40c2: lea esi, [ebp + 0x34]
  esi=(uint32_t)((uint32_t)(ebp+0x34u));
  // 0x5a40c5: lea ebx, [ebp + 0x24]
  ebx=(uint32_t)((uint32_t)(ebp+0x24u));
  // 0x5a40c8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a40c9: lea edi, [esp + 0x40]
  edi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5a40cd: call 0x5a3920
  esp-=4; W32(esp,0x5a40d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a3920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a40d2: push 0x4c
  { uint32_t v=0x4cu; esp-=4; W32(esp,v); }
  // 0x5a40d4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a40d5: lea edi, [esp + 0x48]
  edi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5a40d9: lea esi, [esp + 0x38]
  esi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5a40dd: call 0x5a39f0
  esp-=4; W32(esp,0x5a40e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a39f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a40e2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a40e5: call 0x60d8e0
  esp-=4; W32(esp,0x5a40eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a40ea: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a40f0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a40f2: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a40f5: jnp 0x5a440a
  if (!pf) goto L_005a440a;
  // 0x5a40fb: call 0x60b3b0
  esp-=4; W32(esp,0x5a4100u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a4100: mov ecx, dword ptr [0xbcb088]
  ecx=(uint32_t)(R32((uint32_t)(0xbcb088u)));
  // 0x5a4106: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a4109: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a410b: mov dword ptr [0xbcb088], ecx
  W32((uint32_t)(0xbcb088u),ecx);
  // 0x5a4111: call 0x60d8e0
  esp-=4; W32(esp,0x5a4116u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a4116: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x5a411c: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5a4120: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x5a4123: fadd dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1+v; }
  // 0x5a4126: fld dword ptr [ebp + 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x5a4129: fadd dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y2=y2+v; }
  // 0x5a412c: fld dword ptr [ebp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x5a412f: fadd dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y3=y3+v; }
  // 0x5a4132: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x5a4136: fld dword ptr [ebp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x5a4139: fadd dword ptr [ebp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x20u))); y3=y3+v; }
  // 0x5a413c: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x5a4140: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5a4142: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2-v; }
  // 0x5a4144: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5a4148: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x5a414b: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5a414f: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y2=y2-v; }
  // 0x5a4152: fld dword ptr [esp + 0x20]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5a4156: fsub dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y3=y3-v; }
  // 0x5a4159: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x5a415d: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a4161: fsub dword ptr [ebp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x34u))); y3=y3-v; }
  // 0x5a4164: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x5a4168: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5a416a: fsub dword ptr [ebp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x38u))); y2=y2-v; }
  // 0x5a416d: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x5a4171: fsub dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); y1=y1-v; }
  // 0x5a4174: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5a4178: fsub dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); y2=y2-v; }
  // 0x5a417b: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a417f: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y3=y3*v; }
  // 0x5a4185: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x5a4189: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5a418d: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y3=y3*v; }
  // 0x5a4193: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x5a4197: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5a4199: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y2=y2*v; }
  // 0x5a419f: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x5a41a3: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x5a41a9: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5a41ad: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5a41b1: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5a41b5: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a41b9: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x5a41bd: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5a41bf: fsqrt 
  y1=sqrt(y1);
  // 0x5a41c1: fcomp dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a41c5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a41c7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a41ca: jne 0x5a440a
  if ((fr!=0)) goto L_005a440a;
  // 0x5a41d0: call 0x60d8e0
  esp-=4; W32(esp,0x5a41d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a41d5: fmul dword ptr [0x68eb24]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb24u))); y1=y1*v; }
  // 0x5a41db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a41dc: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5a41e0: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5a41e4: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5a41e8: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5a41ee: fdiv dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1/v; }
  // 0x5a41f2: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5a41f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a41f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a41f7: call 0x6780d0
  esp-=4; W32(esp,0x5a41fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a41fc: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5a4200: fcomp dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a4204: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a4207: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a4209: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a420c: jne 0x5a4216
  if ((fr!=0)) goto L_005a4216;
  // 0x5a420e: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5a4212: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
L_005a4216:;
  // 0x5a4216: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5a421a: fchs 
  y1=-y1;
  // 0x5a421c: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5a4220: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x5a4222: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a4224: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4227: jp 0x5a422f
  if (pf) goto L_005a422f;
  // 0x5a4229: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5a422d: jmp 0x5a4231
  goto L_005a4231;
L_005a422f:;
  // 0x5a422f: fstp st(0)
  y1=y1; (void)0;
L_005a4231:;
  // 0x5a4231: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5a4235: mov edx, dword ptr [ebp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x44u)));
  // 0x5a4238: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x5a423c: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5a423f: mov ebx, dword ptr [ebp + 0x4c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x5a4242: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a4244: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5a4248: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a4249: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5a424d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a424e: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1+v; }
  // 0x5a4252: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5a4256: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5a425a: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5a425e: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5a4262: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1+v; }
  // 0x5a4266: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5a426a: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5a426e: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x5a4272: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5a4276: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5a427a: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x5a427e: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5a4282: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5a4286: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x5a428a: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x5a428e: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5a4292: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x5a4296: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5a429a: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5a429e: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x5a42a2: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x5a42a6: call 0x5a3ce0
  esp-=4; W32(esp,0x5a42abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a3ce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a42ab: lea ecx, [esp + 0x68]
  ecx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5a42af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a42b0: call 0x43add0
  esp-=4; W32(esp,0x5a42b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a42b5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a42b8: lea edx, [esp + 0x5c]
  edx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x5a42bc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a42bd: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5a42c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a42c2: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5a42c6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a42c7: call 0x62ade0
  esp-=4; W32(esp,0x5a42ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a42cc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a42cd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a42ce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a42cf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a42d0: add esp, 0x8c
  { uint32_t a=esp, b=0x8cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a42d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a42d7:;
  // 0x5a42d7: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x5a42da: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5a42dc: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a42e0: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5a42e2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a42e4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a42e7: jne 0x5a42f0
  if ((fr!=0)) goto L_005a42f0;
  // 0x5a42e9: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x5a42ee: jmp 0x5a42f2
  goto L_005a42f2;
L_005a42f0:;
  // 0x5a42f0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005a42f2:;
  // 0x5a42f2: fld dword ptr [ebp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  // 0x5a42f5: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a42f9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a42fb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a42fe: jne 0x5a4307
  if ((fr!=0)) goto L_005a4307;
  // 0x5a4300: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a4305: jmp 0x5a4309
  goto L_005a4309;
L_005a4307:;
  // 0x5a4307: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005a4309:;
  // 0x5a4309: xor ecx, eax
  { uint32_t r=ecx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5a430b: je 0x5a4312
  if ((fr==0)) goto L_005a4312;
  // 0x5a430d: mov edx, 1
  edx=(uint32_t)(0x1u);
L_005a4312:;
  // 0x5a4312: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x5a4315: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a4319: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a431b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a431e: jne 0x5a4327
  if ((fr!=0)) goto L_005a4327;
  // 0x5a4320: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x5a4325: jmp 0x5a4329
  goto L_005a4329;
L_005a4327:;
  // 0x5a4327: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005a4329:;
  // 0x5a4329: fld dword ptr [ebp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x38u))));
  // 0x5a432c: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a4330: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a4332: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4335: jne 0x5a433e
  if ((fr!=0)) goto L_005a433e;
  // 0x5a4337: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a433c: jmp 0x5a4340
  goto L_005a4340;
L_005a433e:;
  // 0x5a433e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005a4340:;
  // 0x5a4340: xor ecx, eax
  { uint32_t r=ecx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5a4342: je 0x5a4349
  if ((fr==0)) goto L_005a4349;
  // 0x5a4344: mov esi, 1
  esi=(uint32_t)(0x1u);
L_005a4349:;
  // 0x5a4349: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a434b: je 0x5a43eb
  if ((fr==0)) goto L_005a43eb;
  // 0x5a4351: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a4353: je 0x5a43d1
  if ((fr==0)) goto L_005a43d1;
  // 0x5a4355: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x5a4358: mov edx, dword ptr [ebp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x44u)));
  // 0x5a435b: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x5a435d: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5a4360: mov ebx, dword ptr [ebp + 0x4c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x5a4363: push 0x43
  { uint32_t v=0x43u; esp-=4; W32(esp,v); }
  // 0x5a4365: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a436b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a436c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a436d: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5a4371: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5a4375: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x5a4378: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5a437c: fadd dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1+v; }
  // 0x5a437f: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a4385: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x5a4389: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x5a438c: fadd dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1+v; }
  // 0x5a438f: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a4395: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5a4399: fld dword ptr [ebp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x34u))));
  // 0x5a439c: fadd dword ptr [ebp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x24u))); y1=y1+v; }
  // 0x5a439f: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a43a5: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5a43a9: fld dword ptr [ebp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x38u))));
  // 0x5a43ac: fadd dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1+v; }
  // 0x5a43af: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a43b5: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5a43b9: fld dword ptr [ebp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x5a43bc: fadd dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); y1=y1+v; }
  // 0x5a43bf: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a43c5: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5a43c9: call 0x5a3ce0
  esp-=4; W32(esp,0x5a43ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a3ce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a43ce: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a43d1:;
  // 0x5a43d1: mov ecx, dword ptr [ebp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x44u)));
  // 0x5a43d4: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5a43d7: mov ebx, dword ptr [ebp + 0x4c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x5a43da: push 0x31
  { uint32_t v=0x31u; esp-=4; W32(esp,v); }
  // 0x5a43dc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a43dd: lea eax, [ebp + 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0x24u));
  // 0x5a43e0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a43e1: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5a43e3: call 0x5a3ce0
  esp-=4; W32(esp,0x5a43e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a3ce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a43e8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a43eb:;
  // 0x5a43eb: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a43ed: je 0x5a440a
  if ((fr==0)) goto L_005a440a;
  // 0x5a43ef: mov edx, dword ptr [ebp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x5a43f2: mov ebx, dword ptr [ebp + 0x4c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x5a43f5: push 0x32
  { uint32_t v=0x32u; esp-=4; W32(esp,v); }
  // 0x5a43f7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a43f8: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5a43fb: lea eax, [ebp + 0x34]
  eax=(uint32_t)((uint32_t)(ebp+0x34u));
  // 0x5a43fe: lea ecx, [ebp + 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0x14u));
  // 0x5a4401: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a4402: call 0x5a3ce0
  esp-=4; W32(esp,0x5a4407u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a3ce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a4407: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a440a:;
  // 0x5a440a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a440b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005a440c:;
  // 0x5a440c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a440d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a440e: add esp, 0x8c
  { uint32_t a=esp, b=0x8cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a4414: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a4520(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a4520: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a4523: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a4524: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5a4526: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a4528: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
  // 0x5a452d: lea edi, [esp + 8]
  edi=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5a4531: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5a4535: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5a4537: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5a453b: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a453e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a453f: je 0x5a455f
  if ((fa==fb)) goto L_005a455f;
  // 0x5a4541: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a4544: je 0x5a455f
  if ((fa==fb)) goto L_005a455f;
  // 0x5a4546: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a4549: je 0x5a455f
  if ((fa==fb)) goto L_005a455f;
  // 0x5a454b: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a454e: je 0x5a455f
  if ((fa==fb)) goto L_005a455f;
  // 0x5a4550: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a4553: je 0x5a455f
  if ((fa==fb)) goto L_005a455f;
  // 0x5a4555: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a4558: je 0x5a455f
  if ((fa==fb)) goto L_005a455f;
  // 0x5a455a: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a455d: jne 0x5a4584
  if ((fa!=fb)) goto L_005a4584;
L_005a455f:;
  // 0x5a455f: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5a4563: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5a4567: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a4568: mov dword ptr [esp + 8], 0x18
  W32((uint32_t)(esp+0x8u),0x18u);
  // 0x5a4570: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5a4574: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5a4578: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x5a457c: call 0x4e9960
  esp-=4; W32(esp,0x5a4581u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4581: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a4584:;
  // 0x5a4584: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a4587: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a4590(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a4590: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a4593: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a4595: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5a4597: mov dword ptr [esp], edx
  W32((uint32_t)(esp),edx);
  // 0x5a459b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a459c: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
  // 0x5a45a1: lea edi, [esp + 8]
  edi=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5a45a5: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5a45a7: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5a45ab: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5a45ad: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5a45b1: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5a45b5: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x5a45b9: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5a45bc: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5a45c0: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5a45c3: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5a45c7: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5a45ca: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5a45ce: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5a45d2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5a45d4: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5a45d8: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5a45db: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x5a45df: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5a45e2: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x5a45e6: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5a45e9: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5a45ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a45ee: mov dword ptr [esp + 0xc], 0x18
  W32((uint32_t)(esp+0xcu),0x18u);
  // 0x5a45f6: mov dword ptr [esp + 0x40], 0x1000
  W32((uint32_t)(esp+0x40u),0x1000u);
  // 0x5a45fe: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x5a4602: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x5a4606: call 0x4e9960
  esp-=4; W32(esp,0x5a460bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a460b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a460e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a460f: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a4612: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a47d0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a47d0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a47d1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5a47d3: sub esp, 0x90
  { uint32_t a=esp, b=0x90u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a47d9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a47da: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5a47dd: cmp dword ptr [esi + 0x38], 0x1000
  { uint32_t a=R32((uint32_t)(esi+0x38u)), b=0x1000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a47e4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a47e5: je 0x5a480a
  if ((fa==fb)) goto L_005a480a;
  // 0x5a47e7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a47e9: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x5a47ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a47ed: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x5a47f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a47f1: call 0x4954e0
  esp-=4; W32(esp,0x5a47f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004954e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a47f6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a47f8: lea edx, [ebp - 0x30]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x5a47fb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a47fc: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x5a47ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a4800: call 0x4954e0
  esp-=4; W32(esp,0x5a4805u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004954e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a4805: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a4808: jmp 0x5a4876
  goto L_005a4876;
L_005a480a:;
  // 0x5a480a: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x5a480d: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5a480f: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5a4812: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
  // 0x5a4815: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5a4818: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x5a481b: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5a481e: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
  // 0x5a4821: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x5a4824: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5a4826: mov dword ptr [ebp - 0x20], edx
  W32((uint32_t)(ebp+0xffffffe0u),edx);
  // 0x5a4829: fld dword ptr [ebp - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x5a482c: fsub dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1-v; }
  // 0x5a482f: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x5a4832: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5a4835: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5a4838: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y1)); (void)0;
  // 0x5a483b: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x5a483e: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x5a4841: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5a4844: fsub dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1-v; }
  // 0x5a4847: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x5a484a: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x5a484d: lea ecx, [ebp - 0x30]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x5a4850: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x5a4853: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a4854: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x5a4857: lea edx, [ebp - 0x30]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x5a485a: fsub dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1-v; }
  // 0x5a485d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a485e: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x5a4861: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x5a4864: fsub dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1-v; }
  // 0x5a4867: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x5a486a: call 0x62a5f0
  esp-=4; W32(esp,0x5a486fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a486f: mov dword ptr [esi + 0x38], 1
  W32((uint32_t)(esi+0x38u),0x1u);
L_005a4876:;
  // 0x5a4876: mov esi, dword ptr [esi + 0x38]
  esi=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x5a4879: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x5a487c: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a487f: ja 0x5a497f
  if ((fa>fb)) goto L_005a497f;
  // 0x5a4885: movzx eax, byte ptr [eax + 0x5a4b08]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5a4b08u)));
  // 0x5a488c: jmp dword ptr [eax*4 + 0x5a4afc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5a4afcu)); switch (t) { case 0x5a4893u: goto L_005a4893; case 0x5a48f7u: goto L_005a48f7; case 0x5a497fu: goto L_005a497f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005a4893:;
  // 0x5a4893: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x5a4896: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y1=y1*v; }
  // 0x5a489c: fld dword ptr [ebp - 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x5a489f: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y2=y2*v; }
  // 0x5a48a5: fld dword ptr [ebp - 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x5a48a8: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y3=y3*v; }
  // 0x5a48ae: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x5a48b1: fld dword ptr [ebp - 4]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x5a48b4: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y3=y3*v; }
  // 0x5a48ba: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x5a48bd: fld dword ptr [ebp - 0x20]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x5a48c0: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y3=y3*v; }
  // 0x5a48c6: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y3)); (void)0;
  // 0x5a48c9: fld dword ptr [ebp - 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x5a48cc: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y3=y3*v; }
  // 0x5a48d2: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y3)); (void)0;
  // 0x5a48d5: fld dword ptr [ebp - 0x18]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x5a48d8: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y3=y3*v; }
  // 0x5a48de: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y3)); (void)0;
  // 0x5a48e1: fld dword ptr [ebp - 0x14]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x5a48e4: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y3=y3*v; }
  // 0x5a48ea: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y3)); (void)0;
  // 0x5a48ed: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5a48ef: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y2=y2+v; }
  // 0x5a48f2: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y2)); (void)0;
  // 0x5a48f5: jmp 0x5a494d
  goto L_005a494d;
L_005a48f7:;
  // 0x5a48f7: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x5a48fa: fsub dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y1=y1-v; }
  // 0x5a48fd: fld dword ptr [ebp - 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x5a4900: fsub dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y2=y2-v; }
  // 0x5a4903: fld dword ptr [ebp - 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x5a4906: fsub dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y3=y3-v; }
  // 0x5a4909: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y3)); (void)0;
  // 0x5a490c: fld dword ptr [ebp - 4]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x5a490f: fsub dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y3=y3-v; }
  // 0x5a4912: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y3)); (void)0;
  // 0x5a4915: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5a4917: fmul dword ptr [0x6976bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976bcu))); y2=y2*v; }
  // 0x5a491d: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y2)); (void)0;
  // 0x5a4920: fmul dword ptr [0x6976bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976bcu))); y1=y1*v; }
  // 0x5a4926: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x5a4929: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x5a492c: fmul dword ptr [0x6976bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976bcu))); y1=y1*v; }
  // 0x5a4932: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x5a4935: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x5a4938: fmul dword ptr [0x6976bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976bcu))); y1=y1*v; }
  // 0x5a493e: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x5a4941: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x5a4944: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y1=y1+v; }
  // 0x5a4947: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x5a494a: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
L_005a494d:;
  // 0x5a494d: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y1=y1+v; }
  // 0x5a4950: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x5a4953: lea ecx, [ebx + 8]
  ecx=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x5a4956: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5a4958: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x5a495b: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5a495e: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x5a4961: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5a4964: fadd dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y1=y1+v; }
  // 0x5a4967: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x5a496a: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x5a496d: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x5a4970: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5a4973: fadd dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y1=y1+v; }
  // 0x5a4976: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5a4979: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5a497c: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
L_005a497f:;
  // 0x5a497f: lea ecx, [ebp - 0x30]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x5a4982: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a4983: lea edx, [ebp - 0x40]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x5a4986: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a4987: call 0x4be270
  esp-=4; W32(esp,0x5a498cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a498c: fstp st(0)
  y1=y1; (void)0;
  // 0x5a498e: mov ecx, dword ptr [ebp - 0x40]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x5a4991: mov edx, dword ptr [ebp - 0x3c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x5a4994: lea eax, [ebx + 0x28]
  eax=(uint32_t)((uint32_t)(ebx+0x28u));
  // 0x5a4997: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5a4999: mov ecx, dword ptr [ebp - 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x5a499c: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5a499f: mov edx, dword ptr [ebp - 0x34]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x5a49a2: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5a49a5: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5a49a8: call 0x60bc10
  esp-=4; W32(esp,0x5a49adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a49ad: fsub dword ptr [0x6976b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976b8u))); y1=y1-v; }
  // 0x5a49b3: mov dword ptr [ebx + 0x3c], 0
  W32((uint32_t)(ebx+0x3cu),0x0u);
  // 0x5a49ba: fstp dword ptr [ebx + 0x38]
  W32((uint32_t)(ebx+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5a49bd: call 0x60bc10
  esp-=4; W32(esp,0x5a49c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a49c2: fadd dword ptr [0x6976b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976b4u))); y1=y1+v; }
  // 0x5a49c8: mov dword ptr [ebx + 0x44], 0x3f800000
  W32((uint32_t)(ebx+0x44u),0x3f800000u);
  // 0x5a49cf: fstp dword ptr [ebx + 0x40]
  W32((uint32_t)(ebx+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x5a49d2: call 0x60bc10
  esp-=4; W32(esp,0x5a49d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a49d7: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5a49dd: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x5a49e3: fmul dword ptr [0x68ef14]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef14u))); y1=y1*v; }
  // 0x5a49e9: fadd dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1+v; }
  // 0x5a49ef: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y1)); (void)0;
  // 0x5a49f2: call 0x60bc10
  esp-=4; W32(esp,0x5a49f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a49f7: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5a49fd: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x5a4a03: fmul dword ptr [0x68ef14]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef14u))); y1=y1*v; }
  // 0x5a4a09: fsub dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1-v; }
  // 0x5a4a0f: fstp dword ptr [ebp - 0x4c]
  W32((uint32_t)(ebp+0xffffffb4u), rt_u32f((float)y1)); (void)0;
  // 0x5a4a12: call 0x60bc10
  esp-=4; W32(esp,0x5a4a17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a4a17: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5a4a1d: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5a4a22: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5a4a27: lea edi, [ebp - 0x90]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff70u));
  // 0x5a4a2d: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x5a4a33: lea eax, [ebp - 0x90]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff70u));
  // 0x5a4a39: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5a4a3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a4a3c: fmul dword ptr [0x68ef14]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef14u))); y1=y1*v; }
  // 0x5a4a42: lea ecx, [ebp - 0x40]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x5a4a45: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a4a46: mov dword ptr [ebp - 0x44], 0x3f800000
  W32((uint32_t)(ebp+0xffffffbcu),0x3f800000u);
  // 0x5a4a4d: fsub dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1-v; }
  // 0x5a4a53: fstp dword ptr [ebp - 0x48]
  W32((uint32_t)(ebp+0xffffffb8u), rt_u32f((float)y1)); (void)0;
  // 0x5a4a56: call 0x4bdc60
  esp-=4; W32(esp,0x5a4a5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a4a5b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a4a5e: lea edx, [ebp - 0x90]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff70u));
  // 0x5a4a64: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a4a65: lea eax, [ebp - 0x50]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x5a4a68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a4a69: lea ecx, [ebx + 0x18]
  ecx=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x5a4a6c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a4a6d: call 0x62ade0
  esp-=4; W32(esp,0x5a4a72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a4a72: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5a4a75: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5a4a7a: mov dword ptr [ebx + 0x4c], 0x40000000
  W32((uint32_t)(ebx+0x4cu),0x40000000u);
  // 0x5a4a81: mov dword ptr [ebx + 0x50], edi
  W32((uint32_t)(ebx+0x50u),edi);
  // 0x5a4a84: mov edx, dword ptr [esi + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x5a4a87: mov dword ptr [ebx + 0x48], edx
  W32((uint32_t)(ebx+0x48u),edx);
  // 0x5a4a8a: call 0x464950
  esp-=4; W32(esp,0x5a4a8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a4a8f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5a4a91: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a4a94: mov dword ptr [ebx + 0x58], ecx
  W32((uint32_t)(ebx+0x58u),ecx);
  // 0x5a4a97: mov dword ptr [ebx + 0x5c], ecx
  W32((uint32_t)(ebx+0x5cu),ecx);
  // 0x5a4a9a: mov dword ptr [ebx + 0x60], ecx
  W32((uint32_t)(ebx+0x60u),ecx);
  // 0x5a4a9d: mov dword ptr [ebx + 0x64], ecx
  W32((uint32_t)(ebx+0x64u),ecx);
  // 0x5a4aa0: je 0x5a4ae3
  if ((fa==fb)) goto L_005a4ae3;
  // 0x5a4aa2: cmp eax, 0xcd
  { uint32_t a=eax, b=0xcdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a4aa7: jne 0x5a4ab8
  if ((fa!=fb)) goto L_005a4ab8;
  // 0x5a4aa9: mov eax, dword ptr [0x715d0b8]
  eax=(uint32_t)(R32((uint32_t)(0x715d0b8u)));
  // 0x5a4aae: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4ab1: jne 0x5a4ac8
  if ((fr!=0)) goto L_005a4ac8;
  // 0x5a4ab3: test ah, 0x10
  { uint32_t r=((eax>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4ab6: je 0x5a4ac8
  if ((fr==0)) goto L_005a4ac8;
L_005a4ab8:;
  // 0x5a4ab8: mov dword ptr [ebx + 0x54], ecx
  W32((uint32_t)(ebx+0x54u),ecx);
  // 0x5a4abb: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x5a4abe: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a4abf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a4ac0: mov dword ptr [esi + 0x3c], eax
  W32((uint32_t)(esi+0x3cu),eax);
  // 0x5a4ac3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a4ac4: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5a4ac6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a4ac7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a4ac8:;
  // 0x5a4ac8: mov dword ptr [ebx + 0x54], 3
  W32((uint32_t)(ebx+0x54u),0x3u);
  // 0x5a4acf: mov dword ptr [ebx + 0x60], 0x476fd800
  W32((uint32_t)(ebx+0x60u),0x476fd800u);
  // 0x5a4ad6: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x5a4ad9: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a4ada: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a4adb: mov dword ptr [esi + 0x3c], eax
  W32((uint32_t)(esi+0x3cu),eax);
  // 0x5a4ade: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a4adf: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5a4ae1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a4ae2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a4ae3:;
  // 0x5a4ae3: mov dword ptr [ebx + 0x54], edi
  W32((uint32_t)(ebx+0x54u),edi);
  // 0x5a4ae6: mov dword ptr [ebx + 0x58], 0xc76e4800
  W32((uint32_t)(ebx+0x58u),0xc76e4800u);
  // 0x5a4aed: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x5a4af0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a4af1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a4af2: mov dword ptr [esi + 0x3c], eax
  W32((uint32_t)(esi+0x3cu),eax);
  // 0x5a4af5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a4af6: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5a4af8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a4af9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
