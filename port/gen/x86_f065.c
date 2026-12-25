#include "x86rt.h"
#include "x86_funcs.h"

void F_004c2730(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c2730: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2733: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c2734: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c2735: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4c2739: fld dword ptr [ebp + 0x1a0]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1a0u))));
  // 0x4c273f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c2740: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
  // 0x4c2746: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c2747: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c2748: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4c274c: fld dword ptr [ebp + 0x148]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x148u))));
  // 0x4c2752: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x4c2756: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c2759: call 0x60baa0
  esp-=4; W32(esp,0x4c275eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c275e: fst dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1));
  // 0x4c2762: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2765: fld dword ptr [ebp + 0x19c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x19cu))));
  // 0x4c276b: fabs 
  y2=fabs(y2);
  // 0x4c276d: fcomp dword ptr [0x691ee4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ee4u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c2773: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c2775: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2778: jne 0x4c27a2
  if ((fr!=0)) goto L_004c27a2;
  // 0x4c277a: fcom dword ptr [0x691f28]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f28u))); rt_fcom(c, y1, v);  }
  // 0x4c2780: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c2782: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2785: jp 0x4c278b
  if (pf) goto L_004c278b;
  // 0x4c2787: fstp st(0)
  y1=y1; (void)0;
  // 0x4c2789: jmp 0x4c27b7
  goto L_004c27b7;
L_004c278b:;
  // 0x4c278b: fcomp dword ptr [0x691f24]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f24u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2791: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2793: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2796: jne 0x4c27bf
  if ((fr!=0)) goto L_004c27bf;
  // 0x4c2798: mov dword ptr [esp + 0x38], 0x3e567750
  W32((uint32_t)(esp+0x38u),0x3e567750u);
  // 0x4c27a0: jmp 0x4c27bf
  goto L_004c27bf;
L_004c27a2:;
  // 0x4c27a2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c27a8: mov dword ptr [esp + 0x38], 0x3e567750
  W32((uint32_t)(esp+0x38u),0x3e567750u);
  // 0x4c27b0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c27b2: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c27b5: je 0x4c27bf
  if ((fr==0)) goto L_004c27bf;
L_004c27b7:;
  // 0x4c27b7: mov dword ptr [esp + 0x38], 0xbe567750
  W32((uint32_t)(esp+0x38u),0xbe567750u);
L_004c27bf:;
  // 0x4c27bf: call 0x60cc90
  esp-=4; W32(esp,0x4c27c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c27c4: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c27c6: jne 0x4c27cf
  if ((fa!=fb)) goto L_004c27cf;
  // 0x4c27c8: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c27cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c27cd: jmp 0x4c27db
  goto L_004c27db;
L_004c27cf:;
  // 0x4c27cf: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4c27d3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c27d4: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x4c27d8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_004c27db:;
  // 0x4c27db: call 0x60baa0
  esp-=4; W32(esp,0x4c27e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c27e0: fstp dword ptr [ebp + 0x148]
  W32((uint32_t)(ebp+0x148u), rt_u32f((float)y1)); (void)0;
  // 0x4c27e6: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4c27ea: mov edx, dword ptr [ebp + 0x148]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x148u)));
  // 0x4c27f0: fld dword ptr [ecx*4 + 0x691e64]
  y1=((double)rt_f32(R32((uint32_t)(ecx*4u+0x691e64u))));
  // 0x4c27f7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c27fa: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4c27fe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c27ff: lea edi, [ebp + 0x164]
  edi=(uint32_t)((uint32_t)(ebp+0x164u));
  // 0x4c2805: call 0x60bb60
  esp-=4; W32(esp,0x4c280au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c280a: fmul dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1*v; }
  // 0x4c280e: mov esi, dword ptr [esp + 0x38]
  esi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4c2812: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x4c2814: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4c2816: mov eax, dword ptr [ebp + 0x148]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x148u)));
  // 0x4c281c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c281d: call 0x60bb70
  esp-=4; W32(esp,0x4c2822u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2822: fmul dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1*v; }
  // 0x4c2826: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2829: fadd dword ptr [ebp + 0x16c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x16cu))); y1=y1+v; }
  // 0x4c282f: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c2832: mov eax, dword ptr [ebp + 0x53d8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x53d8u)));
  // 0x4c2838: mov ecx, dword ptr [eax + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x6cu)));
  // 0x4c283b: sub ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4c283e: je 0x4c284e
  if ((fa==fb)) goto L_004c284e;
  // 0x4c2840: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c2841: jne 0x4c285a
  if (!zf) goto L_004c285a;
  // 0x4c2843: mov ecx, dword ptr [ebp + 0x88]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x88u)));
  // 0x4c2849: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x4c284c: jmp 0x4c285a
  goto L_004c285a;
L_004c284e:;
  // 0x4c284e: fld dword ptr [eax + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x70u))));
  // 0x4c2851: fadd dword ptr [ebp + 0x88]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x88u))); y1=y1+v; }
  // 0x4c2857: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
L_004c285a:;
  // 0x4c285a: mov dword ptr [esi + 0xc], 0x3f800000
  W32((uint32_t)(esi+0xcu),0x3f800000u);
  // 0x4c2861: mov eax, dword ptr [ebp + 0x5534]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5534u)));
  // 0x4c2867: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c2869: je 0x4c287c
  if ((fr==0)) goto L_004c287c;
  // 0x4c286b: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4c286e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c286f: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4c2871: call 0x4bf490
  esp-=4; W32(esp,0x4c2876u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bf490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2876: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c2879: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c287c:;
  // 0x4c287c: fld dword ptr [ebp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x64u))));
  // 0x4c287f: fsub dword ptr [ebp + 0x168]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x168u))); y1=y1-v; }
  // 0x4c2885: fabs 
  y1=fabs(y1);
  // 0x4c2887: fsub dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); y1=y1-v; }
  // 0x4c288d: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4c2893: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c2895: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2898: jne 0x4c28a0
  if ((fr!=0)) goto L_004c28a0;
  // 0x4c289a: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4c289e: jmp 0x4c28aa
  goto L_004c28aa;
L_004c28a0:;
  // 0x4c28a0: fstp st(0)
  y1=y1; (void)0;
  // 0x4c28a2: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
L_004c28aa:;
  // 0x4c28aa: mov eax, dword ptr [ebp + 0x53d8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x53d8u)));
  // 0x4c28b0: fld dword ptr [eax + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x3cu))));
  // 0x4c28b3: mov ecx, dword ptr [eax + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x4c28b6: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4c28b9: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4c28bd: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2));
  // 0x4c28c1: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4c28c3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c28c5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c28c8: jnp 0x4c28e5
  if (!pf) goto L_004c28e5;
  // 0x4c28ca: fstp st(0)
  y1=y1; (void)0;
  // 0x4c28cc: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4c28d0: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c28d4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c28d6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c28d9: jne 0x4c28e1
  if ((fr!=0)) goto L_004c28e1;
  // 0x4c28db: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c28df: jmp 0x4c28e5
  goto L_004c28e5;
L_004c28e1:;
  // 0x4c28e1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
L_004c28e5:;
  // 0x4c28e5: lea eax, [ebp + 0x5420]
  eax=(uint32_t)((uint32_t)(ebp+0x5420u));
  // 0x4c28eb: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c28ee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c28ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c28f0: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4c28f4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c28f5: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4c28f9: call 0x5a1500
  esp-=4; W32(esp,0x4c28feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c28fe: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4c2902: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4c2906: lea esi, [ebp + 0x53f0]
  esi=(uint32_t)((uint32_t)(ebp+0x53f0u));
  // 0x4c290c: lea edi, [esp + 0x1c]
  edi=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4c2910: lea ebx, [esp + 0x20]
  ebx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4c2914: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4c2918: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4c291c: call 0x4bf520
  esp-=4; W32(esp,0x4c2921u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bf520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c2921: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4c2925: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4c2929: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4c292d: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4c2931: lea eax, [ebp + 0x5460]
  eax=(uint32_t)((uint32_t)(ebp+0x5460u));
  // 0x4c2937: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c2938: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x4c293c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c293d: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4c2941: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c2942: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x4c294a: mov dword ptr [esp + 0x44], 0x3f800000
  W32((uint32_t)(esp+0x44u),0x3f800000u);
  // 0x4c2952: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4c2956: call 0x5a1540
  esp-=4; W32(esp,0x4c295bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c295b: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x4c295f: fsub dword ptr [ebp + 0x16c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x16cu))); y1=y1-v; }
  // 0x4c2965: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4c2969: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c296c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c296f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c2970: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4c2974: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c2975: fsub dword ptr [ebp + 0x164]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x164u))); y1=y1-v; }
  // 0x4c297b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c297e: call 0x4be3c0
  esp-=4; W32(esp,0x4c2983u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be3c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2983: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4c2987: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4c298b: fld dword ptr [eax*4 + 0x691e74]
  y1=((double)rt_f32(R32((uint32_t)(eax*4u+0x691e74u))));
  // 0x4c2992: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2995: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4c2999: fld dword ptr [eax*4 + 0x691e84]
  y1=((double)rt_f32(R32((uint32_t)(eax*4u+0x691e84u))));
  // 0x4c29a0: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4c29a4: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c29a8: fcomp dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c29ac: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c29ae: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c29b1: jne 0x4c29bd
  if ((fr!=0)) goto L_004c29bd;
  // 0x4c29b3: mov dword ptr [esp + 0x3c], 0x43480000
  W32((uint32_t)(esp+0x3cu),0x43480000u);
  // 0x4c29bb: jmp 0x4c29fc
  goto L_004c29fc;
L_004c29bd:;
  // 0x4c29bd: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c29c1: fcomp dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c29c5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c29c7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c29ca: jne 0x4c29f4
  if ((fr!=0)) goto L_004c29f4;
  // 0x4c29cc: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c29d0: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1-v; }
  // 0x4c29d4: fld dword ptr [0x68f10c]
  y2=((double)rt_f32(R32((uint32_t)(0x68f10cu))));
  // 0x4c29da: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y2=y2-v; }
  // 0x4c29de: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x4c29e0: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4c29e4: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y2=y2-v; }
  // 0x4c29e8: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x4c29ea: fadd dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1+v; }
  // 0x4c29ee: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4c29f2: jmp 0x4c29fc
  goto L_004c29fc;
L_004c29f4:;
  // 0x4c29f4: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4c29f8: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
L_004c29fc:;
  // 0x4c29fc: mov edx, dword ptr [ebp + 0x148]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x148u)));
  // 0x4c2a02: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c2a03: call 0x60bb60
  esp-=4; W32(esp,0x4c2a08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2a08: fmul dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1*v; }
  // 0x4c2a0c: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4c2a10: fadd dword ptr [ebp + 0x164]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x164u))); y1=y1+v; }
  // 0x4c2a16: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c2a18: mov eax, dword ptr [ebp + 0x148]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x148u)));
  // 0x4c2a1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c2a1f: call 0x60bb70
  esp-=4; W32(esp,0x4c2a24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2a24: fmul dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y1=y1*v; }
  // 0x4c2a28: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4c2a2c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c2a2d: fadd dword ptr [ebp + 0x16c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x16cu))); y1=y1+v; }
  // 0x4c2a33: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c2a34: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4c2a38: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c2a39: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c2a3c: call 0x5a1500
  esp-=4; W32(esp,0x4c2a41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c2a41: lea edi, [esp + 0x3c]
  edi=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4c2a45: lea ebx, [esp + 0x34]
  ebx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4c2a49: call 0x4bf520
  esp-=4; W32(esp,0x4c2a4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bf520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c2a4e: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4c2a52: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4c2a56: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c2a57: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c2a58: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4c2a5c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c2a5d: call 0x5a1540
  esp-=4; W32(esp,0x4c2a62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c2a62: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4c2a66: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4c2a6a: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4c2a6e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2a71: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c2a72: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c2a73: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c2a74: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4c2a76: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4c2a79: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c2a7a: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2a7d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c2a80(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c2a80: sub esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2a83: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c2a84: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c2a85: mov esi, dword ptr [edi + 0x53d8]
  esi=(uint32_t)(R32((uint32_t)(edi+0x53d8u)));
  // 0x4c2a8b: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x4c2a8e: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x4c2a91: fsub dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1-v; }
  // 0x4c2a94: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x4c2a97: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4c2a9b: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x4c2a9f: fabs 
  y1=fabs(y1);
  // 0x4c2aa1: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4c2aa5: fld dword ptr [edi + 0x164]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x164u))));
  // 0x4c2aab: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x4c2aaf: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4c2ab3: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c2ab7: fld dword ptr [edi + 0x16c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x16cu))));
  // 0x4c2abd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c2abe: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x4c2ac2: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4c2ac6: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4c2aca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c2acb: call 0x60baf0
  esp-=4; W32(esp,0x4c2ad0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2ad0: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c2ad4: fld dword ptr [edi + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x60u))));
  // 0x4c2ad7: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x4c2adb: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4c2adf: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4c2ae3: fld dword ptr [edi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x68u))));
  // 0x4c2ae6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c2ae7: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1-v; }
  // 0x4c2aeb: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4c2aef: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4c2af3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c2af4: call 0x60baf0
  esp-=4; W32(esp,0x4c2af9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2af9: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x4c2afd: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x4c2b01: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2b04: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c2b07: call 0x60baa0
  esp-=4; W32(esp,0x4c2b0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2b0c: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4c2b12: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2b15: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c2b17: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2b1a: jne 0x4c2b23
  if ((fr!=0)) goto L_004c2b23;
  // 0x4c2b1c: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x4c2b21: jmp 0x4c2b25
  goto L_004c2b25;
L_004c2b23:;
  // 0x4c2b23: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_004c2b25:;
  // 0x4c2b25: fabs 
  y1=fabs(y1);
  // 0x4c2b27: fcomp dword ptr [0x691f34]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f34u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2b2d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2b2f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2b32: jne 0x4c2b3e
  if ((fr!=0)) goto L_004c2b3e;
  // 0x4c2b34: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4c2b38: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4c2b3c: jmp 0x4c2b6d
  goto L_004c2b6d;
L_004c2b3e:;
  // 0x4c2b3e: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4c2b42: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x4c2b46: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4c2b4a: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x4c2b4e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4c2b50: fsqrt 
  y1=sqrt(y1);
  // 0x4c2b52: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2b56: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c2b5a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c2b5c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2b5f: jne 0x4c2b66
  if ((fr!=0)) goto L_004c2b66;
  // 0x4c2b61: fsub dword ptr [esi + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x7cu))); y1=y1-v; }
  // 0x4c2b64: jmp 0x4c2b69
  goto L_004c2b69;
L_004c2b66:;
  // 0x4c2b66: fadd dword ptr [esi + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x7cu))); y1=y1+v; }
L_004c2b69:;
  // 0x4c2b69: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
L_004c2b6d:;
  // 0x4c2b6d: mov eax, dword ptr [0x711a608]
  eax=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x4c2b72: test ah, 2
  { uint32_t r=((eax>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2b75: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c2b76: je 0x4c2bc6
  if ((fr==0)) goto L_004c2bc6;
  // 0x4c2b78: fld dword ptr [edi + 0x1a0]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x1a0u))));
  // 0x4c2b7e: fadd dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1+v; }
  // 0x4c2b84: fsubr dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=v-y1; }
  // 0x4c2b88: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c2b8b: call 0x60baa0
  esp-=4; W32(esp,0x4c2b90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2b90: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2b93: fabs 
  y1=fabs(y1);
  // 0x4c2b95: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c2b97: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c2b98: je 0x4c2bb0
  if ((fr==0)) goto L_004c2bb0;
  // 0x4c2b9a: fcomp dword ptr [0x691adc]
  { double v=(double)rt_f32(R32((uint32_t)(0x691adcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2ba0: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c2ba4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c2ba6: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2ba9: je 0x4c2bd3
  if ((fr==0)) goto L_004c2bd3;
  // 0x4c2bab: fadd dword ptr [esi + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x78u))); y1=y1+v; }
  // 0x4c2bae: jmp 0x4c2bd6
  goto L_004c2bd6;
L_004c2bb0:;
  // 0x4c2bb0: fcomp dword ptr [0x690614]
  { double v=(double)rt_f32(R32((uint32_t)(0x690614u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2bb6: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c2bba: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c2bbc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2bbf: jp 0x4c2bd3
  if (pf) goto L_004c2bd3;
  // 0x4c2bc1: fadd dword ptr [esi + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x78u))); y1=y1+v; }
  // 0x4c2bc4: jmp 0x4c2bd6
  goto L_004c2bd6;
L_004c2bc6:;
  // 0x4c2bc6: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c2bc8: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c2bcc: je 0x4c2bd3
  if ((fr==0)) goto L_004c2bd3;
  // 0x4c2bce: fadd dword ptr [esi + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x78u))); y1=y1+v; }
  // 0x4c2bd1: jmp 0x4c2bd6
  goto L_004c2bd6;
L_004c2bd3:;
  // 0x4c2bd3: fsub dword ptr [esi + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x78u))); y1=y1-v; }
L_004c2bd6:;
  // 0x4c2bd6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c2bd9: call 0x60baa0
  esp-=4; W32(esp,0x4c2bdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2bde: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2be1: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c2be5: call 0x60c590
  esp-=4; W32(esp,0x4c2beau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c2bea: cmp al, 0x21
  { uint32_t a=(eax&0xffu), b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c2bec: jne 0x4c2c31
  if ((fa!=fb)) goto L_004c2c31;
  // 0x4c2bee: call 0x464950
  esp-=4; W32(esp,0x4c2bf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c2bf3: cmp eax, 0xd3
  { uint32_t a=eax, b=0xd3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c2bf8: jne 0x4c2c31
  if ((fa!=fb)) goto L_004c2c31;
  // 0x4c2bfa: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c2bfe: fcom dword ptr [esi + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x70u))); rt_fcom(c, y1, v);  }
  // 0x4c2c01: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c2c03: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2c06: jne 0x4c2c35
  if ((fr!=0)) goto L_004c2c35;
  // 0x4c2c08: fcom dword ptr [esi + 0x74]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x74u))); rt_fcom(c, y1, v);  }
  // 0x4c2c0b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c2c0d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2c10: jp 0x4c2c35
  if (pf) goto L_004c2c35;
  // 0x4c2c12: fstp st(0)
  y1=y1; (void)0;
  // 0x4c2c14: fld dword ptr [edi + 0x164]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x164u))));
  // 0x4c2c1a: fcomp dword ptr [0x691f30]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f30u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2c20: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2c22: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2c25: jne 0x4c2c2c
  if ((fr!=0)) goto L_004c2c2c;
  // 0x4c2c27: fld dword ptr [esi + 0x74]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x74u))));
  // 0x4c2c2a: jmp 0x4c2c35
  goto L_004c2c35;
L_004c2c2c:;
  // 0x4c2c2c: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x4c2c2f: jmp 0x4c2c35
  goto L_004c2c35;
L_004c2c31:;
  // 0x4c2c31: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
L_004c2c35:;
  // 0x4c2c35: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x4c2c39: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c2c3a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c2c3d: call 0x60baa0
  esp-=4; W32(esp,0x4c2c42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2c42: fcom dword ptr [0x691f2c]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f2cu))); rt_fcom(c, y1, v);  }
  // 0x4c2c48: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2c4b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c2c4d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2c50: jp 0x4c2c5c
  if (pf) goto L_004c2c5c;
  // 0x4c2c52: fstp st(0)
  y1=y1; (void)0;
  // 0x4c2c54: fld dword ptr [0x691f2c]
  y1=((double)rt_f32(R32((uint32_t)(0x691f2cu))));
  // 0x4c2c5a: jmp 0x4c2c71
  goto L_004c2c71;
L_004c2c5c:;
  // 0x4c2c5c: fcom dword ptr [0x691ee4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ee4u))); rt_fcom(c, y1, v);  }
  // 0x4c2c62: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c2c64: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2c67: jne 0x4c2c71
  if ((fr!=0)) goto L_004c2c71;
  // 0x4c2c69: fstp st(0)
  y1=y1; (void)0;
  // 0x4c2c6b: fld dword ptr [0x691ee4]
  y1=((double)rt_f32(R32((uint32_t)(0x691ee4u))));
L_004c2c71:;
  // 0x4c2c71: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
  // 0x4c2c75: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c2c76: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c2c79: call 0x60baa0
  esp-=4; W32(esp,0x4c2c7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2c7e: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4c2c82: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4c2c86: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c2c87: call 0x60bb60
  esp-=4; W32(esp,0x4c2c8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2c8c: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4c2c90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c2c91: fadd dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1+v; }
  // 0x4c2c95: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x4c2c97: mov ecx, dword ptr [edi + 0x88]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x88u)));
  // 0x4c2c9d: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x4c2ca0: call 0x60bb70
  esp-=4; W32(esp,0x4c2ca5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2ca5: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4c2ca9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2cac: mov dword ptr [ebx + 0xc], 0x3f800000
  W32((uint32_t)(ebx+0xcu),0x3f800000u);
  // 0x4c2cb3: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x4c2cb7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c2cb8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c2cb9: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c2cbc: mov eax, dword ptr [edi + 0x5534]
  eax=(uint32_t)(R32((uint32_t)(edi+0x5534u)));
  // 0x4c2cc2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c2cc4: je 0x4c2cd7
  if ((fr==0)) goto L_004c2cd7;
  // 0x4c2cc6: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4c2cc9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c2cca: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4c2ccc: call 0x4bf490
  esp-=4; W32(esp,0x4c2cd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bf490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2cd1: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c2cd4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c2cd7:;
  // 0x4c2cd7: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2cda: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c2ce0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c2ce0: sub esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2ce3: add eax, 0x164
  { uint32_t a=eax, b=0x164u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c2ce8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c2ce9: mov esi, dword ptr [eax + 0x5274]
  esi=(uint32_t)(R32((uint32_t)(eax+0x5274u)));
  // 0x4c2cef: mov ecx, dword ptr [esi + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4c2cf2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4c2cf4: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x4c2cf8: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c2cfb: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4c2cff: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4c2d03: fadd dword ptr [esi + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x78u))); y1=y1+v; }
  // 0x4c2d06: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x4c2d0e: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x4c2d16: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x4c2d1e: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4c2d22: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x4c2d2a: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x4c2d2d: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4c2d31: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4c2d34: fchs 
  y1=-y1;
  // 0x4c2d36: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4c2d39: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4c2d3d: fld dword ptr [esi + 0x74]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x74u))));
  // 0x4c2d40: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c2d41: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
  // 0x4c2d47: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4c2d4b: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4c2d4f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c2d52: call 0x60baa0
  esp-=4; W32(esp,0x4c2d57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2d57: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4c2d5b: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4c2d5f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c2d60: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4c2d64: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c2d65: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4c2d69: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c2d6a: call 0x4bdb80
  esp-=4; W32(esp,0x4c2d6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdb80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c2d6f: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4c2d73: fadd dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1+v; }
  // 0x4c2d77: mov dword ptr [edi + 0xc], 0x3f800000
  W32((uint32_t)(edi+0xcu),0x3f800000u);
  // 0x4c2d7e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2d81: fst dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1));
  // 0x4c2d83: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4c2d87: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2+v; }
  // 0x4c2d8b: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4c2d8e: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4c2d92: fadd dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y2=y2+v; }
  // 0x4c2d96: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2));
  // 0x4c2d9a: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4c2d9d: mov edx, dword ptr [esi + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x4c2da0: mov ecx, dword ptr [esi + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x4c2da3: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4c2da7: fcom dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v);  }
  // 0x4c2dab: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x4c2daf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c2db1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2db4: jp 0x4c2dbe
  if (pf) goto L_004c2dbe;
  // 0x4c2db6: fstp st(0)
  y1=y1; (void)0;
  // 0x4c2db8: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c2dbc: jmp 0x4c2dcf
  goto L_004c2dcf;
L_004c2dbe:;
  // 0x4c2dbe: fcom dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v);  }
  // 0x4c2dc2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c2dc4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2dc7: jne 0x4c2dcf
  if ((fr!=0)) goto L_004c2dcf;
  // 0x4c2dc9: fstp st(0)
  y1=y1; (void)0;
  // 0x4c2dcb: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
L_004c2dcf:;
  // 0x4c2dcf: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c2dd1: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x4c2dd4: fld dword ptr [esi + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x34u))));
  // 0x4c2dd7: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4c2ddb: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c2ddf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c2de0: fst dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2));
  // 0x4c2de4: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4c2de6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c2de8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2deb: jp 0x4c2df4
  if (pf) goto L_004c2df4;
  // 0x4c2ded: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c2df0: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2df3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c2df4:;
  // 0x4c2df4: fstp st(0)
  y1=y1; (void)0;
  // 0x4c2df6: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c2dfa: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2dfe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2e00: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2e03: jne 0x4c2e10
  if ((fr!=0)) goto L_004c2e10;
  // 0x4c2e05: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c2e09: mov dword ptr [edi + 8], ecx
  W32((uint32_t)(edi+0x8u),ecx);
  // 0x4c2e0c: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2e0f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c2e10:;
  // 0x4c2e10: mov edx, dword ptr [esp]
  edx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x4c2e14: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x4c2e17: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2e1a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c2e20(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c2e20: mov ecx, dword ptr [0x711a608]
  ecx=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x4c2e26: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4c2e28: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2e2b: and eax, 0x1c
  { uint32_t r=eax&0x1cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c2e2e: cmp al, 0x1c
  { uint32_t a=(eax&0xffu), b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c2e30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c2e31: mov esi, dword ptr [edi + 0x53d8]
  esi=(uint32_t)(R32((uint32_t)(edi+0x53d8u)));
  // 0x4c2e37: jne 0x4c2e43
  if ((fa!=fb)) goto L_004c2e43;
  // 0x4c2e39: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c2e3e: jmp 0x4c2f62
  goto L_004c2f62;
L_004c2e43:;
  // 0x4c2e43: test ch, 2
  { uint32_t r=((ecx>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2e46: je 0x4c2f60
  if ((fr==0)) goto L_004c2f60;
  // 0x4c2e4c: mov eax, dword ptr [esi + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x4c2e4f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c2e52: je 0x4c2ef6
  if ((fa==fb)) goto L_004c2ef6;
  // 0x4c2e58: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c2e59: jne 0x4c2ef6
  if (!zf) goto L_004c2ef6;
  // 0x4c2e5f: fld dword ptr [edi + 0x164]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x164u))));
  // 0x4c2e65: fcomp dword ptr [edi + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x60u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2e68: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2e6a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2e6d: jp 0x4c2ea8
  if (pf) goto L_004c2ea8;
  // 0x4c2e6f: fld dword ptr [edi + 0x1a0]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x1a0u))));
  // 0x4c2e75: fcomp dword ptr [0x690628]
  { double v=(double)rt_f32(R32((uint32_t)(0x690628u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2e7b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2e7d: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2e80: jne 0x4c2ea8
  if ((fr!=0)) goto L_004c2ea8;
  // 0x4c2e82: fld dword ptr [edi + 0x1a0]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x1a0u))));
  // 0x4c2e88: fcomp dword ptr [0x690620]
  { double v=(double)rt_f32(R32((uint32_t)(0x690620u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2e8e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2e90: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2e93: jp 0x4c2ea8
  if (pf) goto L_004c2ea8;
  // 0x4c2e95: or ecx, 0x1c
  { uint32_t r=ecx|0x1cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c2e98: mov dword ptr [0x711a608], ecx
  W32((uint32_t)(0x711a608u),ecx);
  // 0x4c2e9e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c2ea3: jmp 0x4c2f62
  goto L_004c2f62;
L_004c2ea8:;
  // 0x4c2ea8: fld dword ptr [edi + 0x164]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x164u))));
  // 0x4c2eae: fcomp dword ptr [edi + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x60u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2eb1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2eb3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2eb6: jne 0x4c2f60
  if ((fr!=0)) goto L_004c2f60;
  // 0x4c2ebc: fld dword ptr [edi + 0x1a0]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x1a0u))));
  // 0x4c2ec2: fcomp dword ptr [0x691f38]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f38u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2ec8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2eca: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2ecd: jp 0x4c2f60
  if (pf) goto L_004c2f60;
  // 0x4c2ed3: fld dword ptr [edi + 0x1a0]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x1a0u))));
  // 0x4c2ed9: fcomp dword ptr [0x691b58]
  { double v=(double)rt_f32(R32((uint32_t)(0x691b58u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2edf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2ee1: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2ee4: jne 0x4c2f60
  if ((fr!=0)) goto L_004c2f60;
  // 0x4c2ee6: or ecx, 0x1c
  { uint32_t r=ecx|0x1cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c2ee9: mov dword ptr [0x711a608], ecx
  W32((uint32_t)(0x711a608u),ecx);
  // 0x4c2eef: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c2ef4: jmp 0x4c2f62
  goto L_004c2f62;
L_004c2ef6:;
  // 0x4c2ef6: fld dword ptr [edi + 0x16c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x16cu))));
  // 0x4c2efc: fcomp dword ptr [edi + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x68u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2eff: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2f01: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2f04: jp 0x4c2f2b
  if (pf) goto L_004c2f2b;
  // 0x4c2f06: fld dword ptr [edi + 0x1a0]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x1a0u))));
  // 0x4c2f0c: fabs 
  y1=fabs(y1);
  // 0x4c2f0e: fcomp dword ptr [0x690628]
  { double v=(double)rt_f32(R32((uint32_t)(0x690628u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2f14: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2f16: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2f19: jp 0x4c2f2b
  if (pf) goto L_004c2f2b;
  // 0x4c2f1b: or ecx, 0x1c
  { uint32_t r=ecx|0x1cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c2f1e: mov dword ptr [0x711a608], ecx
  W32((uint32_t)(0x711a608u),ecx);
  // 0x4c2f24: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c2f29: jmp 0x4c2f62
  goto L_004c2f62;
L_004c2f2b:;
  // 0x4c2f2b: fld dword ptr [edi + 0x16c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x16cu))));
  // 0x4c2f31: fcomp dword ptr [edi + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x68u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2f34: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2f36: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2f39: jne 0x4c2f60
  if ((fr!=0)) goto L_004c2f60;
  // 0x4c2f3b: fld dword ptr [edi + 0x1a0]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x1a0u))));
  // 0x4c2f41: fabs 
  y1=fabs(y1);
  // 0x4c2f43: fcomp dword ptr [0x690620]
  { double v=(double)rt_f32(R32((uint32_t)(0x690620u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2f49: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2f4b: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2f4e: jne 0x4c2f60
  if ((fr!=0)) goto L_004c2f60;
  // 0x4c2f50: or ecx, 0x1c
  { uint32_t r=ecx|0x1cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c2f53: mov dword ptr [0x711a608], ecx
  W32((uint32_t)(0x711a608u),ecx);
  // 0x4c2f59: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c2f5e: jmp 0x4c2f62
  goto L_004c2f62;
L_004c2f60:;
  // 0x4c2f60: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004c2f62:;
  // 0x4c2f62: mov ecx, dword ptr [esi + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x4c2f65: sub ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4c2f68: je 0x4c3037
  if ((fa==fb)) goto L_004c3037;
  // 0x4c2f6e: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c2f6f: jne 0x4c3037
  if (!zf) goto L_004c3037;
  // 0x4c2f75: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c2f77: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x4c2f7a: mov dword ptr [ebx + 8], ecx
  W32((uint32_t)(ebx+0x8u),ecx);
  // 0x4c2f7d: mov dword ptr [ebx + 0xc], 0x3f800000
  W32((uint32_t)(ebx+0xcu),0x3f800000u);
  // 0x4c2f84: je 0x4c2ffa
  if ((fr==0)) goto L_004c2ffa;
  // 0x4c2f86: fld dword ptr [edi + 0x1a0]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x1a0u))));
  // 0x4c2f8c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2f92: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2f94: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2f97: jnp 0x4c300a
  if (!pf) goto L_004c300a;
L_004c2f99:;
  // 0x4c2f99: mov ecx, dword ptr [esi + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x4c2f9c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c2f9d: call 0x60bb70
  esp-=4; W32(esp,0x4c2fa2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2fa2: fmul dword ptr [esi + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x7cu))); y1=y1*v; }
  // 0x4c2fa5: fsubr dword ptr [edi + 0x164]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x164u))); y1=v-y1; }
  // 0x4c2fab: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x4c2fad: mov edx, dword ptr [esi + 0x78]
  edx=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x4c2fb0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c2fb1: call 0x60bb60
  esp-=4; W32(esp,0x4c2fb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2fb6: fmul dword ptr [esi + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x7cu))); y1=y1*v; }
L_004c2fb9:;
  // 0x4c2fb9: fadd dword ptr [edi + 0x178]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x178u))); y1=y1+v; }
  // 0x4c2fbf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2fc2: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c2fc5: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x4c2fc8: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x4c2fcb: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x4c2fcf: fld dword ptr [ebx]
  y2=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4c2fd1: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2));
  // 0x4c2fd5: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4c2fd7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c2fd9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2fdc: jnp 0x4c3030
  if (!pf) goto L_004c3030;
  // 0x4c2fde: fstp st(0)
  y1=y1; (void)0;
  // 0x4c2fe0: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c2fe4: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2fe8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2fea: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2fed: jne 0x4c302c
  if ((fr!=0)) goto L_004c302c;
  // 0x4c2fef: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c2ff3: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x4c2ff5: jmp 0x4c3100
  goto L_004c3100;
L_004c2ffa:;
  // 0x4c2ffa: fld dword ptr [edi + 0x164]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x164u))));
  // 0x4c3000: fcomp dword ptr [edi + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x60u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c3003: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c3005: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c3008: jp 0x4c2f99
  if (pf) goto L_004c2f99;
L_004c300a:;
  // 0x4c300a: mov edx, dword ptr [esi + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x4c300d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c300e: call 0x60bb70
  esp-=4; W32(esp,0x4c3013u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3013: fmul dword ptr [esi + 0x74]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x74u))); y1=y1*v; }
  // 0x4c3016: fadd dword ptr [edi + 0x164]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x164u))); y1=y1+v; }
  // 0x4c301c: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x4c301e: mov eax, dword ptr [esi + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x4c3021: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3022: call 0x60bb60
  esp-=4; W32(esp,0x4c3027u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3027: fmul dword ptr [esi + 0x74]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x74u))); y1=y1*v; }
  // 0x4c302a: jmp 0x4c2fb9
  goto L_004c2fb9;
L_004c302c:;
  // 0x4c302c: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
L_004c3030:;
  // 0x4c3030: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x4c3032: jmp 0x4c3100
  goto L_004c3100;
L_004c3037:;
  // 0x4c3037: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c3039: mov ecx, dword ptr [esi + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x4c303c: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x4c303e: mov dword ptr [ebx + 0xc], 0x3f800000
  W32((uint32_t)(ebx+0xcu),0x3f800000u);
  // 0x4c3045: je 0x4c3068
  if ((fr==0)) goto L_004c3068;
  // 0x4c3047: fld dword ptr [edi + 0x1a0]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x1a0u))));
  // 0x4c304d: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c3053: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c3055: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c3058: je 0x4c3078
  if ((fr==0)) goto L_004c3078;
  // 0x4c305a: fld dword ptr [edi + 0x1a0]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x1a0u))));
  // 0x4c3060: fcomp dword ptr [0x691038]
  { double v=(double)rt_f32(R32((uint32_t)(0x691038u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c3066: jmp 0x4c3071
  goto L_004c3071;
L_004c3068:;
  // 0x4c3068: fld dword ptr [edi + 0x16c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x16cu))));
  // 0x4c306e: fcomp dword ptr [edi + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x68u))); rt_fcom(c, y1, v); (void)0; }
L_004c3071:;
  // 0x4c3071: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c3073: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c3076: jp 0x4c309b
  if (pf) goto L_004c309b;
L_004c3078:;
  // 0x4c3078: mov edx, dword ptr [esi + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x4c307b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c307c: call 0x60bb70
  esp-=4; W32(esp,0x4c3081u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3081: fmul dword ptr [esi + 0x74]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x74u))); y1=y1*v; }
  // 0x4c3084: fadd dword ptr [edi + 0x16c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x16cu))); y1=y1+v; }
  // 0x4c308a: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c308d: mov eax, dword ptr [esi + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x4c3090: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3091: call 0x60bb60
  esp-=4; W32(esp,0x4c3096u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3096: fmul dword ptr [esi + 0x74]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x74u))); y1=y1*v; }
  // 0x4c3099: jmp 0x4c30bc
  goto L_004c30bc;
L_004c309b:;
  // 0x4c309b: mov ecx, dword ptr [esi + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x4c309e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c309f: call 0x60bb70
  esp-=4; W32(esp,0x4c30a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c30a4: fmul dword ptr [esi + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x7cu))); y1=y1*v; }
  // 0x4c30a7: fsubr dword ptr [edi + 0x16c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x16cu))); y1=v-y1; }
  // 0x4c30ad: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c30b0: mov edx, dword ptr [esi + 0x78]
  edx=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x4c30b3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c30b4: call 0x60bb60
  esp-=4; W32(esp,0x4c30b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c30b9: fmul dword ptr [esi + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x7cu))); y1=y1*v; }
L_004c30bc:;
  // 0x4c30bc: fadd dword ptr [edi + 0x178]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x178u))); y1=y1+v; }
  // 0x4c30c2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c30c5: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c30c8: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x4c30cb: fld dword ptr [esi + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x34u))));
  // 0x4c30ce: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4c30d2: fld dword ptr [ebx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4c30d5: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2));
  // 0x4c30d9: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4c30db: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c30dd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c30e0: jnp 0x4c30fd
  if (!pf) goto L_004c30fd;
  // 0x4c30e2: fstp st(0)
  y1=y1; (void)0;
  // 0x4c30e4: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c30e8: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c30ec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c30ee: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c30f1: jne 0x4c30f9
  if ((fr!=0)) goto L_004c30f9;
  // 0x4c30f3: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c30f7: jmp 0x4c30fd
  goto L_004c30fd;
L_004c30f9:;
  // 0x4c30f9: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
L_004c30fd:;
  // 0x4c30fd: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
L_004c3100:;
  // 0x4c3100: fld dword ptr [esi + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x3cu))));
  // 0x4c3103: mov ecx, dword ptr [esi + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x4c3106: fld dword ptr [ebx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4c3109: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x4c310d: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2));
  // 0x4c3111: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c3112: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4c3114: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c3116: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c3119: jp 0x4c3122
  if (pf) goto L_004c3122;
  // 0x4c311b: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c311e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3121: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c3122:;
  // 0x4c3122: fstp st(0)
  y1=y1; (void)0;
  // 0x4c3124: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c3128: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c312c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c312e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c3131: jne 0x4c313e
  if ((fr!=0)) goto L_004c313e;
  // 0x4c3133: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c3137: mov dword ptr [ebx + 4], edx
  W32((uint32_t)(ebx+0x4u),edx);
  // 0x4c313a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c313d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c313e:;
  // 0x4c313e: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x4c3142: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x4c3145: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3148: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c3150(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c3150: sub esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3153: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4c3157: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4c3159: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c315a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c315b: mov ebp, dword ptr [esp + 0x5c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4c315f: fadd dword ptr [ebp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x50u))); y1=y1+v; }
  // 0x4c3162: mov ecx, dword ptr [ebp + 0x1a0]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1a0u)));
  // 0x4c3168: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c3169: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c316a: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4c316e: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4c3172: fld dword ptr [ebp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x58u))));
  // 0x4c3175: lea esi, [ebp + 0x164]
  esi=(uint32_t)((uint32_t)(ebp+0x164u));
  // 0x4c317b: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x4c317e: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4c3182: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3183: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3184: lea ebx, [ebp + 0x84]
  ebx=(uint32_t)((uint32_t)(ebp+0x84u));
  // 0x4c318a: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4c318e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c318f: lea edi, [esp + 0x38]
  edi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4c3193: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x4c319b: mov dword ptr [esp + 0x44], 0x3f800000
  W32((uint32_t)(esp+0x44u),0x3f800000u);
  // 0x4c31a3: call 0x4bfa70
  esp-=4; W32(esp,0x4c31a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bfa70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c31a8: fst dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1));
  // 0x4c31ac: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c31b2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c31b5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c31b7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c31ba: jne 0x4c3400
  if ((fr!=0)) goto L_004c3400;
  // 0x4c31c0: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4c31c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c31c5: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4c31c9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c31ca: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x4c31d2: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x4c31da: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x4c31e2: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x4c31ea: call 0x60bb80
  esp-=4; W32(esp,0x4c31efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c31ef: mov eax, dword ptr [ebp + 0x53d8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x53d8u)));
  // 0x4c31f5: mov cl, byte ptr [eax + 0x44]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x44u)))&0xffu);
  // 0x4c31f8: lea ebx, [ebp + 0x53d8]
  ebx=(uint32_t)((uint32_t)(ebp+0x53d8u));
  // 0x4c31fe: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3201: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c3203: jns 0x4c323f
  if ((!((fr>>7)&1u))) goto L_004c323f;
  // 0x4c3205: mov eax, dword ptr [eax + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x4c3208: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c320a: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4c320e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c320f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3210: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4c3214: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c3216: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3217: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x4c3219: call 0x4c12d0
  esp-=4; W32(esp,0x4c321eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c12d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c321e: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4c3222: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3225: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c3227: jne 0x4c3232
  if ((fr!=0)) goto L_004c3232;
  // 0x4c3229: fstp st(0)
  y1=y1; (void)0;
  // 0x4c322b: mov esi, 0x6cfaf0
  esi=(uint32_t)(0x6cfaf0u);
  // 0x4c3230: jmp 0x4c3241
  goto L_004c3241;
L_004c3232:;
  // 0x4c3232: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c3238: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c323a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c323d: jne 0x4c3241
  if ((fr!=0)) goto L_004c3241;
L_004c323f:;
  // 0x4c323f: mov esi, ebx
  esi=(uint32_t)(ebx);
L_004c3241:;
  // 0x4c3241: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4c3245: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4c3249: fmul dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y1=y1*v; }
  // 0x4c324d: mov dword ptr [esp + 0x58], edx
  W32((uint32_t)(esp+0x58u),edx);
  // 0x4c3251: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4c3255: fmul dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y2=y2*v; }
  // 0x4c3259: fld dword ptr [esp + 0x24]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4c325d: fmul dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y3=y3*v; }
  // 0x4c3261: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y3)); (void)0;
  // 0x4c3265: fld dword ptr [esp + 0x2c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4c3269: fadd st(2)
  { double v=y1; y3=y3+v; }
  // 0x4c326b: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y3)); (void)0;
  // 0x4c326f: fadd dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y2=y2+v; }
  // 0x4c3273: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x4c3277: fstp st(0)
  y1=y1; (void)0;
  // 0x4c3279: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4c327d: fadd dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y1=y1+v; }
  // 0x4c3281: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4c3285: call 0x5a1330
  esp-=4; W32(esp,0x4c328au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c328a: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4c328c: fadd dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y2=y2+v; }
  // 0x4c328f: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x4c3293: fld dword ptr [esi + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x4c3296: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x4c3298: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x4c329c: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4c329e: fadd dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y2=y2+v; }
  // 0x4c32a1: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x4c32a5: fld dword ptr [esi + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4c32a8: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x4c32aa: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x4c32ae: fstp st(0)
  y1=y1; (void)0;
  // 0x4c32b0: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4c32b4: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c32b8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c32ba: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c32bd: jne 0x4c32d5
  if ((fr!=0)) goto L_004c32d5;
  // 0x4c32bf: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c32c3: fadd dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y1=y1+v; }
  // 0x4c32c7: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4c32cd: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x4c32d1: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
L_004c32d5:;
  // 0x4c32d5: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4c32d9: fcomp dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c32dd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c32df: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c32e2: jne 0x4c32fa
  if ((fr!=0)) goto L_004c32fa;
  // 0x4c32e4: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4c32e8: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x4c32ec: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4c32f2: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x4c32f6: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
L_004c32fa:;
  // 0x4c32fa: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4c32fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c32ff: lea ecx, [esi + 0x48]
  ecx=(uint32_t)((uint32_t)(esi+0x48u));
  // 0x4c3302: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3303: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4c3307: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c3308: call 0x5a1500
  esp-=4; W32(esp,0x4c330du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c330d: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4c3311: fcomp dword ptr [esp + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x70u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c3315: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3318: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c331a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c331d: jp 0x4c3329
  if (pf) goto L_004c3329;
  // 0x4c331f: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4c3323: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x4c3327: jmp 0x4c3340
  goto L_004c3340;
L_004c3329:;
  // 0x4c3329: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4c332d: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c3331: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c3333: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c3336: jne 0x4c3340
  if ((fr!=0)) goto L_004c3340;
  // 0x4c3338: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c333c: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
L_004c3340:;
  // 0x4c3340: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4c3344: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c3348: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c334a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c334d: jp 0x4c3359
  if (pf) goto L_004c3359;
  // 0x4c334f: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c3353: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x4c3357: jmp 0x4c3370
  goto L_004c3370;
L_004c3359:;
  // 0x4c3359: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4c335d: fcomp dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c3361: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c3363: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c3366: jne 0x4c3370
  if ((fr!=0)) goto L_004c3370;
  // 0x4c3368: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4c336c: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
L_004c3370:;
  // 0x4c3370: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4c3374: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3375: add esi, 0x88
  { uint32_t a=esi, b=0x88u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4c337b: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x4c337f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c3380: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c3381: call 0x5a1540
  esp-=4; W32(esp,0x4c3386u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3386: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4c338a: fsub dword ptr [ebp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x50u))); y1=y1-v; }
  // 0x4c338d: mov esi, dword ptr [esp + 0x6c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4c3391: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3394: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4c3396: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x4c339a: fsub dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); y1=y1-v; }
  // 0x4c339d: fst dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1));
  // 0x4c33a0: fld dword ptr [esi]
  y2=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4c33a2: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4c33a4: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4c33a6: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4c33a8: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4c33aa: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4c33ac: fsqrt 
  y3=sqrt(y3);
  // 0x4c33ae: fstp st(2)
  y1=y3; (void)0;
  // 0x4c33b0: fstp st(0)
  y2=y2; (void)0;
  // 0x4c33b2: fcomp dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c33b6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c33b8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c33bb: jne 0x4c3400
  if ((fr!=0)) goto L_004c3400;
  // 0x4c33bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c33be: call 0x60bae0
  esp-=4; W32(esp,0x4c33c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c33c3: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4c33c7: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4c33cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c33cc: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4c33d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c33d1: call 0x60bb80
  esp-=4; W32(esp,0x4c33d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c33d6: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4c33da: fmul dword ptr [esp + 0x74]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x74u))); y1=y1*v; }
  // 0x4c33de: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4c33e2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c33e5: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x4c33e8: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4c33ea: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4c33ee: fmul dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y1=y1*v; }
  // 0x4c33f2: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c33f5: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4c33f9: fmul dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y1=y1*v; }
  // 0x4c33fd: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
L_004c3400:;
  // 0x4c3400: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c3401: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c3402: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c3403: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c3404: add esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3407: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c3410(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c3410: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3413: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c3414: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4c3416: fld dword ptr [esi + 0x9c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x9cu))));
  // 0x4c341c: mov ecx, dword ptr [esi + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xa8u)));
  // 0x4c3422: fsub dword ptr [esi + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x60u))); y1=y1-v; }
  // 0x4c3425: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4c3429: test byte ptr [esi + 8], 2
  { uint32_t r=R8((uint32_t)(esi+0x8u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c342d: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4c3431: fld dword ptr [esi + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xa0u))));
  // 0x4c3437: fsub dword ptr [esi + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x64u))); y1=y1-v; }
  // 0x4c343a: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4c343e: fld dword ptr [esi + 0xa4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xa4u))));
  // 0x4c3444: fsub dword ptr [esi + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x68u))); y1=y1-v; }
  // 0x4c3447: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4c344b: jne 0x4c365a
  if ((fr!=0)) goto L_004c365a;
  // 0x4c3451: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c3454: ja 0x4c365a
  if ((fa>fb)) goto L_004c365a;
  // 0x4c345a: movzx edx, byte ptr [eax + 0x4c3678]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4c3678u)));
  // 0x4c3461: jmp dword ptr [edx*4 + 0x4c366c]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4c366cu)); switch (t) { case 0x4c3468u: goto L_004c3468; case 0x4c365au: goto L_004c365a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c3468:;
  // 0x4c3468: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4c346c: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c346f: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x4c3473: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4c3477: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2*v; }
  // 0x4c347b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4c347d: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4c3481: fchs 
  y2=-y2;
  // 0x4c3483: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4c3487: fsqrt 
  y1=sqrt(y1);
  // 0x4c3489: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c348c: call 0x60baf0
  esp-=4; W32(esp,0x4c3491u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3491: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c3495: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4c3499: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c349a: call 0x60bae0
  esp-=4; W32(esp,0x4c349fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c349f: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c34a3: mov eax, dword ptr [esi + 0x53d8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x53d8u)));
  // 0x4c34a9: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c34ad: mov ecx, dword ptr [eax + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x4c34b0: mov edx, dword ptr [eax + 0x74]
  edx=(uint32_t)(R32((uint32_t)(eax+0x74u)));
  // 0x4c34b3: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4c34b7: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x4c34bb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c34be: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4c34c2: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c34c5: call 0x60baa0
  esp-=4; W32(esp,0x4c34cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c34ca: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c34ce: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c34d2: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x4c34d6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c34d9: call 0x60baa0
  esp-=4; W32(esp,0x4c34deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c34de: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c34e2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c34e5: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c34eb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c34ed: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c34f0: jne 0x4c350b
  if ((fr!=0)) goto L_004c350b;
  // 0x4c34f2: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4c34f8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c34fa: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c34fd: jp 0x4c350b
  if (pf) goto L_004c350b;
  // 0x4c34ff: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c3503: fstp st(0)
  y1=y1; (void)0;
  // 0x4c3505: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x4c3509: jmp 0x4c3534
  goto L_004c3534;
L_004c350b:;
  // 0x4c350b: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c350f: fabs 
  y2=fabs(y2);
  // 0x4c3511: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4c3513: fabs 
  y2=fabs(y2);
  // 0x4c3515: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4c3517: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4c3519: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4c351b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c351d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c3520: jne 0x4c352c
  if ((fr!=0)) goto L_004c352c;
  // 0x4c3522: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c3526: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x4c352a: jmp 0x4c3534
  goto L_004c3534;
L_004c352c:;
  // 0x4c352c: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c3530: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
L_004c3534:;
  // 0x4c3534: test byte ptr [esi + 8], 8
  { uint32_t r=R8((uint32_t)(esi+0x8u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c3538: jne 0x4c35c8
  if ((fr!=0)) goto L_004c35c8;
  // 0x4c353e: mov eax, dword ptr [esi + 0x194]
  eax=(uint32_t)(R32((uint32_t)(esi+0x194u)));
  // 0x4c3544: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3545: call 0x4c0650
  esp-=4; W32(esp,0x4c354au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c354a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c3550: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3553: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c3555: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c3558: jnp 0x4c35be
  if (!pf) goto L_004c35be;
  // 0x4c355a: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c355e: fabs 
  y1=fabs(y1);
  // 0x4c3560: fcomp dword ptr [0x691aec]
  { double v=(double)rt_f32(R32((uint32_t)(0x691aecu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c3566: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c3568: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c356b: jp 0x4c35be
  if (pf) goto L_004c35be;
  // 0x4c356d: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c3571: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3572: fsub dword ptr [esi + 0x12c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x12cu))); y1=y1-v; }
  // 0x4c3578: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c357b: call 0x60baa0
  esp-=4; W32(esp,0x4c3580u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3580: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3583: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c3587: call 0x60d8e0
  esp-=4; W32(esp,0x4c358cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c358c: fmul dword ptr [0x691adc]
  { double v=(double)rt_f32(R32((uint32_t)(0x691adcu))); y1=y1*v; }
  // 0x4c3592: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c3596: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4c359a: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c359e: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4c35a2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c35a3: fchs 
  y1=-y1;
  // 0x4c35a5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c35a6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c35a9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c35aa: call 0x4be5b0
  esp-=4; W32(esp,0x4c35afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c35af: fadd dword ptr [esi + 0x12c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x12cu))); y1=y1+v; }
  // 0x4c35b5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c35b8: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c35bc: jmp 0x4c35c8
  goto L_004c35c8;
L_004c35be:;
  // 0x4c35be: mov eax, dword ptr [esi + 0x12c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x12cu)));
  // 0x4c35c4: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
L_004c35c8:;
  // 0x4c35c8: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c35cc: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c35d0: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c35d6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c35d8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c35db: jp 0x4c35e9
  if (pf) goto L_004c35e9;
  // 0x4c35dd: fstp st(0)
  y1=y1; (void)0;
  // 0x4c35df: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c35e3: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
L_004c35e9:;
  // 0x4c35e9: fmul dword ptr [0x691ed8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed8u))); y1=y1*v; }
  // 0x4c35ef: push 0x3fc90fdb
  { uint32_t v=0x3fc90fdbu; esp-=4; W32(esp,v); }
  // 0x4c35f4: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4c35f6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c35f7: push 0x1921
  { uint32_t v=0x1921u; esp-=4; W32(esp,v); }
  // 0x4c35fc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c35fd: call 0x662c40
  esp-=4; W32(esp,0x4c3602u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3602: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3603: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4c3605: push 0x6cf9d4
  { uint32_t v=0x6cf9d4u; esp-=4; W32(esp,v); }
  // 0x4c360a: call 0x4bdbd0
  esp-=4; W32(esp,0x4c360fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdbd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c360f: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4c3613: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x4c3617: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c361a: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y1=y1*v; }
  // 0x4c3620: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c3623: call 0x4be5b0
  esp-=4; W32(esp,0x4c3628u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3628: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4c362c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c3632: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3635: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c3637: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c363a: jp 0x4c3642
  if (pf) goto L_004c3642;
  // 0x4c363c: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
L_004c3642:;
  // 0x4c3642: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c3646: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c3648: mov dword ptr [edi + 8], esi
  W32((uint32_t)(edi+0x8u),esi);
  // 0x4c364b: mov dword ptr [edi + 0xc], 0x3f800000
  W32((uint32_t)(edi+0xcu),0x3f800000u);
  // 0x4c3652: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x4c3655: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c3656: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3659: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c365a:;
  // 0x4c365a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4c365c: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x4c365e: mov dword ptr [edi + 4], esi
  W32((uint32_t)(edi+0x4u),esi);
  // 0x4c3661: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x4c3664: mov dword ptr [edi + 8], esi
  W32((uint32_t)(edi+0x8u),esi);
  // 0x4c3667: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c3668: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c366b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c3690(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c3690: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3693: fld dword ptr [esi + 0x9c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x9cu))));
  // 0x4c3699: mov eax, dword ptr [esi + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xa8u)));
  // 0x4c369f: fsub dword ptr [esi + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x60u))); y1=y1-v; }
  // 0x4c36a2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c36a3: lea edx, [esp + 4]
  edx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4c36a7: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4c36ab: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c36af: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c36b0: fld dword ptr [esi + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xa0u))));
  // 0x4c36b6: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4c36ba: fsub dword ptr [esi + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x64u))); y1=y1-v; }
  // 0x4c36bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c36be: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c36c2: fld dword ptr [esi + 0xa4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xa4u))));
  // 0x4c36c8: fsub dword ptr [esi + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x68u))); y1=y1-v; }
  // 0x4c36cb: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4c36cf: call 0x62a89d
  esp-=4; W32(esp,0x4c36d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c36d4: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x4c36d8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c36d9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c36da: mov dword ptr [esp + 0x14], 0x3f800000
  W32((uint32_t)(esp+0x14u),0x3f800000u);
  // 0x4c36e2: call 0x4be270
  esp-=4; W32(esp,0x4c36e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c36e7: fstp st(0)
  y1=y1; (void)0;
  // 0x4c36e9: mov edx, dword ptr [esi + 0xb0]
  edx=(uint32_t)(R32((uint32_t)(esi+0xb0u)));
  // 0x4c36ef: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x4c36f2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c36f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c3700(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c3700: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3703: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4c3705: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4c3708: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4c370a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c370b: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4c370f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3710: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c3714: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4c3718: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4c371b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c371c: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x4c371f: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4c3723: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4c3727: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4c372b: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x4c372e: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c3732: call 0x62a89d
  esp-=4; W32(esp,0x4c3737u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3737: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c373b: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x4c373f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3740: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3741: mov dword ptr [esp + 0x14], 0x3f800000
  W32((uint32_t)(esp+0x14u),0x3f800000u);
  // 0x4c3749: call 0x4be270
  esp-=4; W32(esp,0x4c374eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c374e: fstp st(0)
  y1=y1; (void)0;
  // 0x4c3750: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4c3752: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4c3755: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4c3757: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c375a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c375b: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4c375f: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c3763: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3764: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4c3767: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4c376b: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x4c376e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c376f: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4c3773: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4c3777: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4c377b: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x4c377e: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c3782: call 0x62a89d
  esp-=4; W32(esp,0x4c3787u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3787: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4c378b: lea edx, [esp]
  edx=(uint32_t)((uint32_t)(esp));
  // 0x4c378f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c3790: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3791: mov dword ptr [esp + 0x14], 0x3f800000
  W32((uint32_t)(esp+0x14u),0x3f800000u);
  // 0x4c3799: call 0x4be270
  esp-=4; W32(esp,0x4c379eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c379e: fstp st(0)
  y1=y1; (void)0;
  // 0x4c37a0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c37a3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c37b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c37b0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c37b1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4c37b3: sub esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c37b9: mov eax, dword ptr [0x711a634]
  eax=(uint32_t)(R32((uint32_t)(0x711a634u)));
  // 0x4c37be: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c37bf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c37c0: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c37c5: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4c37ca: lea edi, [ebp - 0x80]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff80u));
  // 0x4c37cd: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c37cf: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c37d4: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4c37d9: lea edi, [ebp - 0x40]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x4c37dc: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c37de: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4c37e0: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c37e2: je 0x4c3841
  if ((fa==fb)) goto L_004c3841;
  // 0x4c37e4: call 0x60d8e0
  esp-=4; W32(esp,0x4c37e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c37e9: fmul dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1*v; }
  // 0x4c37ef: push 0x3f860a92
  { uint32_t v=0x3f860a92u; esp-=4; W32(esp,v); }
  // 0x4c37f4: push 0x3fea9280
  { uint32_t v=0x3fea9280u; esp-=4; W32(esp,v); }
  // 0x4c37f9: fadd dword ptr [0x711fb94]
  { double v=(double)rt_f32(R32((uint32_t)(0x711fb94u))); y1=y1+v; }
  // 0x4c37ff: push 0x3b2b92a7
  { uint32_t v=0x3b2b92a7u; esp-=4; W32(esp,v); }
  // 0x4c3804: fstp dword ptr [0x711fb94]
  W32((uint32_t)(0x711fb94u), rt_u32f((float)y1)); (void)0;
  // 0x4c380a: call 0x4c0270
  esp-=4; W32(esp,0x4c380fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c380f: fimul dword ptr [0x711a634]
  { double v=(double)(int32_t)R32((uint32_t)(0x711a634u)); y1=y1*v; }
  // 0x4c3815: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4c3818: push 0xbf860a92
  { uint32_t v=0xbf860a92u; esp-=4; W32(esp,v); }
  // 0x4c381d: push 0x3f060a92
  { uint32_t v=0x3f060a92u; esp-=4; W32(esp,v); }
  // 0x4c3822: push 0x3ad67750
  { uint32_t v=0x3ad67750u; esp-=4; W32(esp,v); }
  // 0x4c3827: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4c3829: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4c382b: call 0x4c0270
  esp-=4; W32(esp,0x4c3830u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3830: fimul dword ptr [0x711a634]
  { double v=(double)(int32_t)R32((uint32_t)(0x711a634u)); y1=y1*v; }
  // 0x4c3836: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3839: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x4c383c: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c383f: jmp 0x4c3844
  goto L_004c3844;
L_004c3841:;
  // 0x4c3841: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
L_004c3844:;
  // 0x4c3844: lea eax, [ebp - 0x80]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff80u));
  // 0x4c3847: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3848: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c3849: call 0x4bdc60
  esp-=4; W32(esp,0x4c384eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c384e: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4c3851: lea ecx, [ebp - 0x40]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x4c3854: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3855: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c3856: call 0x4bdc60
  esp-=4; W32(esp,0x4c385bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c385b: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4c385e: lea eax, [ebp - 0x40]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x4c3861: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3862: lea ecx, [ebp - 0x80]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff80u));
  // 0x4c3865: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3866: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c3867: call 0x60bc80
  esp-=4; W32(esp,0x4c386cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c386c: mov dword ptr [esi + 0x30], edi
  W32((uint32_t)(esi+0x30u),edi);
  // 0x4c386f: mov dword ptr [esi + 0x34], edi
  W32((uint32_t)(esi+0x34u),edi);
  // 0x4c3872: mov dword ptr [esi + 0x38], edi
  W32((uint32_t)(esi+0x38u),edi);
  // 0x4c3875: mov dword ptr [esi + 0x3c], 0x3f800000
  W32((uint32_t)(esi+0x3cu),0x3f800000u);
  // 0x4c387c: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4c387e: mov dword ptr [esi + 0x30], edx
  W32((uint32_t)(esi+0x30u),edx);
  // 0x4c3881: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4c3884: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4c3887: mov dword ptr [esi + 0x34], eax
  W32((uint32_t)(esi+0x34u),eax);
  // 0x4c388a: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4c388d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c388e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c388f: mov dword ptr [esi + 0x38], ecx
  W32((uint32_t)(esi+0x38u),ecx);
  // 0x4c3892: call 0x4be2e0
  esp-=4; W32(esp,0x4c3897u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3897: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c389a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c389b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c389c: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4c389e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c389f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c38a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c38a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c38a1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4c38a3: sub esp, 0x90
  { uint32_t a=esp, b=0x90u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c38a9: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c38ac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c38ad: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4c38af: je 0x4c38c7
  if ((fa==fb)) goto L_004c38c7;
  // 0x4c38b1: add ebx, 0xc8
  { uint32_t a=ebx, b=0xc8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4c38b7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c38b8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c38ba: call 0x4718b0
  esp-=4; W32(esp,0x4c38bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004718b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c38bf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c38c2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c38c3: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4c38c5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c38c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c38c7:;
  // 0x4c38c7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c38c8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c38c9: call 0x60d8e0
  esp-=4; W32(esp,0x4c38ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c38ce: fadd dword ptr [0x711fb94]
  { double v=(double)rt_f32(R32((uint32_t)(0x711fb94u))); y1=y1+v; }
  // 0x4c38d4: push 0x3fb2b8c3
  { uint32_t v=0x3fb2b8c3u; esp-=4; W32(esp,v); }
  // 0x4c38d9: push 0x401c61aa
  { uint32_t v=0x401c61aau; esp-=4; W32(esp,v); }
  // 0x4c38de: push 0x3b64c389
  { uint32_t v=0x3b64c389u; esp-=4; W32(esp,v); }
  // 0x4c38e3: fstp dword ptr [0x711fb94]
  W32((uint32_t)(0x711fb94u), rt_u32f((float)y1)); (void)0;
  // 0x4c38e9: call 0x4c0270
  esp-=4; W32(esp,0x4c38eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c38ee: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x4c38f1: push 0xbfb2b8c3
  { uint32_t v=0xbfb2b8c3u; esp-=4; W32(esp,v); }
  // 0x4c38f6: push 0x3f32b8c3
  { uint32_t v=0x3f32b8c3u; esp-=4; W32(esp,v); }
  // 0x4c38fb: push 0x3b0efa35
  { uint32_t v=0x3b0efa35u; esp-=4; W32(esp,v); }
  // 0x4c3900: call 0x4c0270
  esp-=4; W32(esp,0x4c3905u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3905: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x4c3908: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c390d: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4c3912: lea edi, [ebp - 0x50]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x4c3915: lea eax, [ebp - 0x50]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x4c3918: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c391a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c391b: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4c391e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c391f: mov dword ptr [ebp - 8], 0
  W32((uint32_t)(ebp+0xfffffff8u),0x0u);
  // 0x4c3926: mov dword ptr [ebp - 4], 0x3f800000
  W32((uint32_t)(ebp+0xfffffffcu),0x3f800000u);
  // 0x4c392d: call 0x4bdc60
  esp-=4; W32(esp,0x4c3932u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3932: push 0x40490fdb
  { uint32_t v=0x40490fdbu; esp-=4; W32(esp,v); }
  // 0x4c3937: push 0xbeb2b8c3
  { uint32_t v=0xbeb2b8c3u; esp-=4; W32(esp,v); }
  // 0x4c393c: push 0x3b83126f
  { uint32_t v=0x3b83126fu; esp-=4; W32(esp,v); }
  // 0x4c3941: call 0x4c0270
  esp-=4; W32(esp,0x4c3946u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3946: fadd dword ptr [ebp - 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))); y1=y1+v; }
  // 0x4c3949: push 0xbfb2b8c3
  { uint32_t v=0xbfb2b8c3u; esp-=4; W32(esp,v); }
  // 0x4c394e: push 0xc0060a92
  { uint32_t v=0xc0060a92u; esp-=4; W32(esp,v); }
  // 0x4c3953: push 0x3b83126f
  { uint32_t v=0x3b83126fu; esp-=4; W32(esp,v); }
  // 0x4c3958: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y1)); (void)0;
  // 0x4c395b: call 0x4c0270
  esp-=4; W32(esp,0x4c3960u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3960: fadd dword ptr [ebp - 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))); y1=y1+v; }
  // 0x4c3963: push 0x3fb2b8c3
  { uint32_t v=0x3fb2b8c3u; esp-=4; W32(esp,v); }
  // 0x4c3968: push 0xc0060a92
  { uint32_t v=0xc0060a92u; esp-=4; W32(esp,v); }
  // 0x4c396d: push 0x3b83126f
  { uint32_t v=0x3b83126fu; esp-=4; W32(esp,v); }
  // 0x4c3972: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y1)); (void)0;
  // 0x4c3975: call 0x4c0270
  esp-=4; W32(esp,0x4c397au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c397a: fadd dword ptr [ebp - 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))); y1=y1+v; }
  // 0x4c397d: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3980: push 0x401c61aa
  { uint32_t v=0x401c61aau; esp-=4; W32(esp,v); }
  // 0x4c3985: push 0x401c61aa
  { uint32_t v=0x401c61aau; esp-=4; W32(esp,v); }
  // 0x4c398a: push 0x3b83126f
  { uint32_t v=0x3b83126fu; esp-=4; W32(esp,v); }
  // 0x4c398f: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y1)); (void)0;
  // 0x4c3992: call 0x4c0270
  esp-=4; W32(esp,0x4c3997u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3997: fadd dword ptr [ebp - 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))); y1=y1+v; }
  // 0x4c399a: push 0x3f32b8c3
  { uint32_t v=0x3f32b8c3u; esp-=4; W32(esp,v); }
  // 0x4c399f: push 0x40490fdb
  { uint32_t v=0x40490fdbu; esp-=4; W32(esp,v); }
  // 0x4c39a4: push 0x3b83126f
  { uint32_t v=0x3b83126fu; esp-=4; W32(esp,v); }
  // 0x4c39a9: fstp dword ptr [ebp - 0x4c]
  W32((uint32_t)(ebp+0xffffffb4u), rt_u32f((float)y1)); (void)0;
  // 0x4c39ac: call 0x4c0270
  esp-=4; W32(esp,0x4c39b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c39b1: fadd dword ptr [ebp - 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))); y1=y1+v; }
  // 0x4c39b4: push 0xc011361e
  { uint32_t v=0xc011361eu; esp-=4; W32(esp,v); }
  // 0x4c39b9: push 0xbf9c61aa
  { uint32_t v=0xbf9c61aau; esp-=4; W32(esp,v); }
  // 0x4c39be: push 0x3b83126f
  { uint32_t v=0x3b83126fu; esp-=4; W32(esp,v); }
  // 0x4c39c3: fstp dword ptr [ebp - 0x3c]
  W32((uint32_t)(ebp+0xffffffc4u), rt_u32f((float)y1)); (void)0;
  // 0x4c39c6: call 0x4c0270
  esp-=4; W32(esp,0x4c39cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c39cb: fadd dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y1=y1+v; }
  // 0x4c39ce: lea edx, [ebp - 0x50]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x4c39d1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c39d2: lea eax, [ebx + 0xc8]
  eax=(uint32_t)((uint32_t)(ebx+0xc8u));
  // 0x4c39d8: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x4c39db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c39dc: lea ecx, [ebp - 0x90]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff70u));
  // 0x4c39e2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c39e3: call 0x60bc80
  esp-=4; W32(esp,0x4c39e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c39e8: add ebx, 0xf8
  { uint32_t a=ebx, b=0xf8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4c39ee: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4c39f0: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4c39f3: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4c39f6: mov dword ptr [ebp - 0x60], edx
  W32((uint32_t)(ebp+0xffffffa0u),edx);
  // 0x4c39f9: lea edx, [ebp - 0x90]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff70u));
  // 0x4c39ff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c3a00: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c3a02: mov dword ptr [ebp - 0x5c], eax
  W32((uint32_t)(ebp+0xffffffa4u),eax);
  // 0x4c3a05: mov dword ptr [ebp - 0x58], ecx
  W32((uint32_t)(ebp+0xffffffa8u),ecx);
  // 0x4c3a08: call 0x4718b0
  esp-=4; W32(esp,0x4c3a0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004718b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3a0d: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3a10: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c3a11: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c3a12: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c3a13: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4c3a15: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c3a16: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c3a20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c3a20: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c3a21: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4c3a23: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3a26: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4c3a29: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4c3a2c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c3a2d: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4c3a30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c3a31: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c3a32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3a33: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3a34: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c3a35: call 0x4beae0
  esp-=4; W32(esp,0x4c3a3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004beae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3a3a: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c3a3f: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4c3a44: lea edi, [ebp - 0x60]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x4c3a47: lea edx, [ebp - 0x60]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x4c3a4a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c3a4c: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4c3a4f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c3a50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c3a51: call 0x4bdc60
  esp-=4; W32(esp,0x4c3a56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3a56: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3a59: lea eax, [ebp - 0x60]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x4c3a5c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3a5d: lea ecx, [ebp - 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x4c3a60: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3a61: lea edx, [ebp - 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4c3a64: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c3a65: mov dword ptr [ebp - 0x20], 0
  W32((uint32_t)(ebp+0xffffffe0u),0x0u);
  // 0x4c3a6c: mov dword ptr [ebp - 0x1c], 0
  W32((uint32_t)(ebp+0xffffffe4u),0x0u);
  // 0x4c3a73: mov dword ptr [ebp - 0x14], 0
  W32((uint32_t)(ebp+0xffffffecu),0x0u);
  // 0x4c3a7a: mov dword ptr [ebp - 0x18], 0x3f800000
  W32((uint32_t)(ebp+0xffffffe8u),0x3f800000u);
  // 0x4c3a81: call 0x62a89d
  esp-=4; W32(esp,0x4c3a86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3a86: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x4c3a89: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4c3a8c: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x4c3a8e: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4c3a91: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4c3a94: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3a95: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x4c3a98: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3a99: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4c3a9c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c3a9d: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x4c3aa0: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4c3aa3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3aa4: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x4c3aa7: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4c3aaa: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1+v; }
  // 0x4c3aad: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x4c3ab0: fld dword ptr [ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x4c3ab3: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4c3ab9: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x4c3abc: call 0x4bea00
  esp-=4; W32(esp,0x4c3ac1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bea00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3ac1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3ac4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c3ac5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c3ac6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c3ac7: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4c3ac9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c3aca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c3ad0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c3ad0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c3ad1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4c3ad3: sub esp, 0xf8
  { uint32_t a=esp, b=0xf8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3ad9: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4c3adc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c3add: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3ade: call 0x4a0f20
  esp-=4; W32(esp,0x4c3ae3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0f20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3ae3: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4c3ae6: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4c3ae9: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4c3aeb: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x4c3aed: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3af0: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x4c3af3: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4c3af6: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x4c3af9: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x4c3afc: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4c3aff: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x4c3b02: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x4c3b05: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x4c3b08: fsub dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=y1-v; }
  // 0x4c3b0b: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x4c3b0e: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x4c3b11: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1*v; }
  // 0x4c3b14: fld dword ptr [ebp - 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4c3b17: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y2=y2*v; }
  // 0x4c3b1a: fld dword ptr [ebp - 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4c3b1d: fmul dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y3=y3*v; }
  // 0x4c3b20: fst dword ptr [ebp - 0xb0]
  W32((uint32_t)(ebp+0xffffff50u), rt_u32f((float)y3));
  // 0x4c3b26: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x4c3b28: fadd st(2)
  { double v=y1; y3=y3+v; }
  // 0x4c3b2a: fsqrt 
  y3=sqrt(y3);
  // 0x4c3b2c: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y3)); (void)0;
  // 0x4c3b2f: fstp st(0)
  y2=y2; (void)0;
  // 0x4c3b31: fld dword ptr [ebp - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x4c3b34: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c3b3a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c3b3c: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c3b3f: jnp 0x4c3dc2
  if (!pf) goto L_004c3dc2;
  // 0x4c3b45: fld dword ptr [ebp - 0xb0]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff50u))));
  // 0x4c3b4b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c3b4c: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x4c3b4e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c3b4f: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c3b54: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4c3b59: fsqrt 
  y2=sqrt(y2);
  // 0x4c3b5b: lea edi, [ebp - 0xa8]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff58u));
  // 0x4c3b61: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c3b63: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c3b68: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4c3b6d: lea edi, [ebp - 0xf8]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff08u));
  // 0x4c3b73: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c3b75: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y2)); (void)0;
  // 0x4c3b78: fstp st(0)
  y1=y1; (void)0;
  // 0x4c3b7a: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x4c3b7d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c3b83: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c3b85: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c3b88: jnp 0x4c3bd7
  if (!pf) goto L_004c3bd7;
  // 0x4c3b8a: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c3b8f: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4c3b94: lea edi, [ebp - 0x68]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff98u));
  // 0x4c3b97: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c3b99: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4c3b9c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c3b9d: call 0x60bb70
  esp-=4; W32(esp,0x4c3ba2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3ba2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c3ba3: fstp dword ptr [ebp - 0x68]
  W32((uint32_t)(ebp+0xffffff98u), rt_u32f((float)y1)); (void)0;
  // 0x4c3ba6: call 0x60bb60
  esp-=4; W32(esp,0x4c3babu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3bab: mov ecx, dword ptr [ebp - 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffff98u)));
  // 0x4c3bae: fst dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y1));
  // 0x4c3bb1: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4c3bb7: lea edx, [ebp - 0x68]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff98u));
  // 0x4c3bba: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c3bbb: lea eax, [ebp - 0xa8]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff58u));
  // 0x4c3bc1: mov dword ptr [ebp - 0x54], ecx
  W32((uint32_t)(ebp+0xffffffacu),ecx);
  // 0x4c3bc4: fstp dword ptr [ebp - 0x64]
  W32((uint32_t)(ebp+0xffffff9cu), rt_u32f((float)y1)); (void)0;
  // 0x4c3bc7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3bc8: lea ecx, [ebp - 0xf8]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff08u));
  // 0x4c3bce: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3bcf: call 0x60bc80
  esp-=4; W32(esp,0x4c3bd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3bd4: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c3bd7:;
  // 0x4c3bd7: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4c3bdd: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c3be2: fdiv dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y1=y1/v; }
  // 0x4c3be5: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4c3bea: lea edi, [ebp - 0xa8]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff58u));
  // 0x4c3bf0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c3bf2: lea edx, [ebp - 0xa8]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff58u));
  // 0x4c3bf8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c3bf9: lea eax, [ebp - 0xf8]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff08u));
  // 0x4c3bff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3c00: lea ecx, [ebp - 0x68]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff98u));
  // 0x4c3c03: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3c04: fld dword ptr [ebp - 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x4c3c07: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4c3c09: fst dword ptr [ebp - 0x94]
  W32((uint32_t)(ebp+0xffffff6cu), rt_u32f((float)y2));
  // 0x4c3c0f: fstp dword ptr [ebp - 0x80]
  W32((uint32_t)(ebp+0xffffff80u), rt_u32f((float)y2)); (void)0;
  // 0x4c3c12: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1*v; }
  // 0x4c3c15: fst dword ptr [ebp - 0x90]
  W32((uint32_t)(ebp+0xffffff70u), rt_u32f((float)y1));
  // 0x4c3c1b: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4c3c21: fstp dword ptr [ebp - 0x84]
  W32((uint32_t)(ebp+0xffffff7cu), rt_u32f((float)y1)); (void)0;
  // 0x4c3c27: call 0x60bc80
  esp-=4; W32(esp,0x4c3c2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3c2c: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x4c3c2f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3c32: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c3c38: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c3c3a: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c3c3d: jnp 0x4c3ca9
  if (!pf) goto L_004c3ca9;
  // 0x4c3c3f: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4c3c45: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c3c4a: fdiv dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y1=y1/v; }
  // 0x4c3c4d: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4c3c52: lea edi, [ebp - 0xa8]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff58u));
  // 0x4c3c58: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c3c5a: lea edx, [ebp - 0xa8]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff58u));
  // 0x4c3c60: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c3c61: lea eax, [ebp - 0x68]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff98u));
  // 0x4c3c64: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3c65: lea ecx, [ebp - 0xf8]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff08u));
  // 0x4c3c6b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3c6c: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4c3c6f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4c3c71: fst dword ptr [ebp - 0xa8]
  W32((uint32_t)(ebp+0xffffff58u), rt_u32f((float)y2));
  // 0x4c3c77: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4c3c79: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y2=y2*v; }
  // 0x4c3c7c: fst dword ptr [ebp - 0xa0]
  W32((uint32_t)(ebp+0xffffff60u), rt_u32f((float)y2));
  // 0x4c3c82: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y2=y2*v; }
  // 0x4c3c88: fstp dword ptr [ebp - 0x88]
  W32((uint32_t)(ebp+0xffffff78u), rt_u32f((float)y2)); (void)0;
  // 0x4c3c8e: fstp dword ptr [ebp - 0x80]
  W32((uint32_t)(ebp+0xffffff80u), rt_u32f((float)y1)); (void)0;
  // 0x4c3c91: call 0x60bc80
  esp-=4; W32(esp,0x4c3c96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3c96: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c3c9b: lea esi, [ebp - 0xf8]
  esi=(uint32_t)((uint32_t)(ebp+0xffffff08u));
  // 0x4c3ca1: lea edi, [ebp - 0x68]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff98u));
  // 0x4c3ca4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3ca7: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
L_004c3ca9:;
  // 0x4c3ca9: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4c3cab: lea edx, [ebp - 0x68]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff98u));
  // 0x4c3cae: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4c3cb4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c3cb5: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4c3cb8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3cb9: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x4c3cbc: lea ecx, [ebp - 0x38]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x4c3cbf: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4c3cc2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3cc3: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4c3cc9: mov dword ptr [ebp - 4], 0x3f800000
  W32((uint32_t)(ebp+0xfffffffcu),0x3f800000u);
  // 0x4c3cd0: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x4c3cd3: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4c3cd6: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4c3cdc: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x4c3cdf: call 0x62a89d
  esp-=4; W32(esp,0x4c3ce4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3ce4: lea edx, [ebp - 0x68]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff98u));
  // 0x4c3ce7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c3ce8: mov dword ptr [ebp - 0x2c], 0x3f800000
  W32((uint32_t)(ebp+0xffffffd4u),0x3f800000u);
  // 0x4c3cef: call 0x4a04a0
  esp-=4; W32(esp,0x4c3cf4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a04a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3cf4: call 0x4a06c0
  esp-=4; W32(esp,0x4c3cf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a06c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3cf9: lea eax, [ebp - 0x68]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff98u));
  // 0x4c3cfc: lea ebx, [ebp - 0x68]
  ebx=(uint32_t)((uint32_t)(ebp+0xffffff98u));
  // 0x4c3cff: call 0x4bec40
  esp-=4; W32(esp,0x4c3d04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bec40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3d04: lea eax, [ebp - 0x68]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff98u));
  // 0x4c3d07: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3d08: lea ecx, [ebp - 0x28]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x4c3d0b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3d0c: call 0x4be2e0
  esp-=4; W32(esp,0x4c3d11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3d11: mov edx, dword ptr [0x712c754]
  edx=(uint32_t)(R32((uint32_t)(0x712c754u)));
  // 0x4c3d17: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4c3d1a: push 0x89e860
  { uint32_t v=0x89e860u; esp-=4; W32(esp,v); }
  // 0x4c3d1f: lea ebx, [ebp - 0x28]
  ebx=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x4c3d22: mov edi, 0x89e850
  edi=(uint32_t)(0x89e850u);
  // 0x4c3d27: mov dword ptr [0x712c758], edx
  W32((uint32_t)(0x712c758u),edx);
  // 0x4c3d2d: call 0x4c0890
  esp-=4; W32(esp,0x4c3d32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0890(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3d32: mov dword ptr [0x712c754], eax
  W32((uint32_t)(0x712c754u),eax);
  // 0x4c3d37: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4c3d39: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4c3d3b: mov dword ptr [0x89e850], ecx
  W32((uint32_t)(0x89e850u),ecx);
  // 0x4c3d41: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c3d44: mov dword ptr [0x89e854], edx
  W32((uint32_t)(0x89e854u),edx);
  // 0x4c3d4a: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4c3d4d: mov dword ptr [0x89e858], ecx
  W32((uint32_t)(0x89e858u),ecx);
  // 0x4c3d53: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4c3d56: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x4c3d59: mov ecx, dword ptr [ebp - 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x4c3d5c: mov dword ptr [0x89e860], eax
  W32((uint32_t)(0x89e860u),eax);
  // 0x4c3d61: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x4c3d64: mov dword ptr [0x89e85c], edx
  W32((uint32_t)(0x89e85cu),edx);
  // 0x4c3d6a: mov edx, dword ptr [ebp - 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x4c3d6d: mov dword ptr [0x89e86c], eax
  W32((uint32_t)(0x89e86cu),eax);
  // 0x4c3d72: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4c3d75: mov dword ptr [0x89e85c], 0x3f800000
  W32((uint32_t)(0x89e85cu),0x3f800000u);
  // 0x4c3d7f: mov dword ptr [0x89e864], ecx
  W32((uint32_t)(0x89e864u),ecx);
  // 0x4c3d85: mov dword ptr [0x89e868], edx
  W32((uint32_t)(0x89e868u),edx);
  // 0x4c3d8b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4c3d8d: mov dword ptr [0x711a69c], ecx
  W32((uint32_t)(0x711a69cu),ecx);
  // 0x4c3d93: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c3d96: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3d99: mov dword ptr [0x711a6a0], edx
  W32((uint32_t)(0x711a6a0u),edx);
  // 0x4c3d9f: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4c3da2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c3da3: mov dword ptr [0x711a6a4], ecx
  W32((uint32_t)(0x711a6a4u),ecx);
  // 0x4c3da9: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4c3dac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c3dad: mov dword ptr [0x711a6a8], edx
  W32((uint32_t)(0x711a6a8u),edx);
  // 0x4c3db3: mov dword ptr [0x711a6a8], 0x3f800000
  W32((uint32_t)(0x711a6a8u),0x3f800000u);
  // 0x4c3dbd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c3dbe: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4c3dc0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c3dc1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c3dc2:;
  // 0x4c3dc2: fstp st(0)
  y1=y1; (void)0;
  // 0x4c3dc4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c3dc5: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4c3dc7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c3dc8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c3dd0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c3dd0: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4c3dd4: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3dd7: fptan 
  y1=tan(y1); y2=(1.0); c->fsw&=~FSW_C2;
  // 0x4c3dd9: fstp st(0)
  y2=y2; (void)0;
  // 0x4c3ddb: fdivr qword ptr [0x691f40]
  { double v=rt_f64(R64((uint32_t)(0x691f40u))); y1=v/y1; }
  // 0x4c3de1: fld dword ptr [esp + 0x58]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4c3de5: fptan 
  y2=tan(y2); y3=(1.0); c->fsw&=~FSW_C2;
  // 0x4c3de7: fstp st(0)
  y3=y3; (void)0;
  // 0x4c3de9: fdivr qword ptr [0x691f40]
  { double v=rt_f64(R64((uint32_t)(0x691f40u))); y2=v/y2; }
  // 0x4c3def: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4c3df1: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4c3df3: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4c3df5: fabs 
  y1=fabs(y1);
  // 0x4c3df7: fcomp dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c3dfd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c3dff: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c3e02: jne 0x4c3e0a
  if ((fr!=0)) goto L_004c3e0a;
  // 0x4c3e04: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c3e06: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3e09: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c3e0a:;
  // 0x4c3e0a: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4c3e0e: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4c3e10: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c3e11: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c3e12: mov esi, dword ptr [esp + 0x50]
  esi=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4c3e16: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c3e17: mov edi, dword ptr [esp + 0x50]
  edi=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4c3e1b: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4c3e1d: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4c3e21: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c3e22: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c3e26: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4c3e29: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x4c3e2c: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4c3e30: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4c3e33: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4c3e36: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x4c3e39: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4c3e3d: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4c3e41: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4c3e44: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4c3e48: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x4c3e4c: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4c3e4e: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4c3e50: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4c3e54: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4c3e57: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x4c3e5a: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4c3e5e: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4c3e61: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4c3e65: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x4c3e68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3e69: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4c3e6d: call 0x4be270
  esp-=4; W32(esp,0x4c3e72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3e72: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4c3e76: fstp st(0)
  y1=y1; (void)0;
  // 0x4c3e78: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3e79: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4c3e7d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c3e7e: call 0x4be270
  esp-=4; W32(esp,0x4c3e83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3e83: fstp st(0)
  y1=y1; (void)0;
  // 0x4c3e85: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4c3e89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3e8a: lea ebx, [esp + 0x50]
  ebx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x4c3e8e: call 0x4c0890
  esp-=4; W32(esp,0x4c3e93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0890(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3e93: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3e96: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c3e97: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c3e98: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c3e99: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3e9c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c3ea0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c3ea0: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3ea3: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4c3ea7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c3ea8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3ea9: call 0x472fe0
  esp-=4; W32(esp,0x4c3eaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3eae: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4c3eb2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3eb3: call 0x473000
  esp-=4; W32(esp,0x4c3eb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3eb8: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4c3ebc: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c3ec0: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4c3ec4: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4c3ec8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c3eca: mov dword ptr [0xba99dc], edx
  W32((uint32_t)(0xba99dcu),edx);
  // 0x4c3ed0: mov dword ptr [0x711a76c], edx
  W32((uint32_t)(0x711a76cu),edx);
  // 0x4c3ed6: mov edx, dword ptr [0x711a604]
  edx=(uint32_t)(R32((uint32_t)(0x711a604u)));
  // 0x4c3edc: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4c3ee1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c3ee2: push 0x711a600
  { uint32_t v=0x711a600u; esp-=4; W32(esp,v); }
  // 0x4c3ee7: mov dword ptr [0xba99d4], eax
  W32((uint32_t)(0xba99d4u),eax);
  // 0x4c3eec: mov dword ptr [0xba99d8], ecx
  W32((uint32_t)(0xba99d8u),ecx);
  // 0x4c3ef2: mov dword ptr [0xba99e0], esi
  W32((uint32_t)(0xba99e0u),esi);
  // 0x4c3ef8: mov dword ptr [0x711a764], eax
  W32((uint32_t)(0x711a764u),eax);
  // 0x4c3efd: mov dword ptr [0x711a768], ecx
  W32((uint32_t)(0x711a768u),ecx);
  // 0x4c3f03: mov dword ptr [0x711a770], esi
  W32((uint32_t)(0x711a770u),esi);
  // 0x4c3f09: call 0x4c0d10
  esp-=4; W32(esp,0x4c3f0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c3f0e: mov eax, dword ptr [0x711f9d8]
  eax=(uint32_t)(R32((uint32_t)(0x711f9d8u)));
  // 0x4c3f13: mov ecx, dword ptr [eax + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x6cu)));
  // 0x4c3f16: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3f19: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c3f1c: jne 0x4c3fbe
  if ((fa!=fb)) goto L_004c3fbe;
  // 0x4c3f22: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x4c3f25: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c3f29: mov edx, dword ptr [eax + 0x24]
  edx=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x4c3f2c: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x4c3f30: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x4c3f34: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x4c3f38: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4c3f3c: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4c3f40: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4c3f44: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3f45: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1-v; }
  // 0x4c3f49: fst dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1));
  // 0x4c3f4d: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4c3f51: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x4c3f55: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3f56: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4c3f5a: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x4c3f5e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4c3f60: fsqrt 
  y1=sqrt(y1);
  // 0x4c3f62: fsub dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1-v; }
  // 0x4c3f68: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4c3f6c: call 0x60baf0
  esp-=4; W32(esp,0x4c3f71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3f71: fsub dword ptr [0x691ef8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ef8u))); y1=y1-v; }
  // 0x4c3f77: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c3f7a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c3f7d: call 0x60baa0
  esp-=4; W32(esp,0x4c3f82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3f82: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4c3f86: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4c3f8a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c3f8b: call 0x60bb60
  esp-=4; W32(esp,0x4c3f90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3f90: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x4c3f94: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c3f95: fadd dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1+v; }
  // 0x4c3f99: fstp dword ptr [0xba99c4]
  W32((uint32_t)(0xba99c4u), rt_u32f((float)y1)); (void)0;
  // 0x4c3f9f: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4c3fa3: fsub dword ptr [0x691f10]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f10u))); y1=y1-v; }
  // 0x4c3fa9: fstp dword ptr [0xba99c8]
  W32((uint32_t)(0xba99c8u), rt_u32f((float)y1)); (void)0;
  // 0x4c3faf: call 0x60bb70
  esp-=4; W32(esp,0x4c3fb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3fb4: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x4c3fb8: fadd dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1+v; }
  // 0x4c3fbc: jmp 0x4c4013
  goto L_004c4013;
L_004c3fbe:;
  // 0x4c3fbe: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x4c3fc2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c3fc3: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
  // 0x4c3fc9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c3fcc: call 0x60baa0
  esp-=4; W32(esp,0x4c3fd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3fd1: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x4c3fd5: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4c3fd9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c3fda: call 0x60bb60
  esp-=4; W32(esp,0x4c3fdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c3fdf: fmul dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y1=y1*v; }
  // 0x4c3fe5: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4c3fe9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c3fea: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x4c3fee: fstp dword ptr [0xba99c4]
  W32((uint32_t)(0xba99c4u), rt_u32f((float)y1)); (void)0;
  // 0x4c3ff4: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4c3ff8: fsub dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1-v; }
  // 0x4c3ffe: fstp dword ptr [0xba99c8]
  W32((uint32_t)(0xba99c8u), rt_u32f((float)y1)); (void)0;
  // 0x4c4004: call 0x60bb70
  esp-=4; W32(esp,0x4c4009u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4009: fmul dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y1=y1*v; }
  // 0x4c400f: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
L_004c4013:;
  // 0x4c4013: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4016: fstp dword ptr [0xba99cc]
  W32((uint32_t)(0xba99ccu), rt_u32f((float)y1)); (void)0;
  // 0x4c401c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c401e: push 0xf423f
  { uint32_t v=0xf423fu; esp-=4; W32(esp,v); }
  // 0x4c4023: push 0x4c05c0
  { uint32_t v=0x4c05c0u; esp-=4; W32(esp,v); }
  // 0x4c4028: mov dword ptr [0xba99d0], 0
  W32((uint32_t)(0xba99d0u),0x0u);
  // 0x4c4032: call 0x4986c0
  esp-=4; W32(esp,0x4c4037u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004986c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4037: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c403a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c403b: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c403e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c4040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c4040: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4043: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4c4047: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c404b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c404c: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4c4050: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c4051: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c4052: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4c4056: lea esi, [eax + 0xc8]
  esi=(uint32_t)((uint32_t)(eax+0xc8u));
  // 0x4c405c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c405d: add eax, 0xb8
  { uint32_t a=eax, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c4062: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c4063: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c4064: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x4c406c: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x4c4074: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x4c407c: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x4c4084: call 0x4c37b0
  esp-=4; W32(esp,0x4c4089u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c37b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c4089: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c408a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c408c: call 0x4718b0
  esp-=4; W32(esp,0x4c4091u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004718b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c4091: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4094: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c4095: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c4096: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4099: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c40a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c40a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c40a1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4c40a3: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x4c40a6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c40a8: je 0x4c40dc
  if ((fr==0)) goto L_004c40dc;
  // 0x4c40aa: call 0x4c09a0
  esp-=4; W32(esp,0x4c40afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c09a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c40af: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c40b1: jne 0x4c40ba
  if ((fr!=0)) goto L_004c40ba;
  // 0x4c40b3: mov eax, 0xf
  eax=(uint32_t)(0xfu);
  // 0x4c40b8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c40b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c40ba:;
  // 0x4c40ba: cmp dword ptr [esi + 0x14], 3
  { uint32_t a=R32((uint32_t)(esi+0x14u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c40be: jne 0x4c40c7
  if ((fa!=fb)) goto L_004c40c7;
  // 0x4c40c0: or dword ptr [0x711a608], 0x1c
  { uint32_t r=R32((uint32_t)(0x711a608u))|0x1cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x711a608u),r); }
L_004c40c7:;
  // 0x4c40c7: mov dword ptr [esi + 0x10], 0
  W32((uint32_t)(esi+0x10u),0x0u);
  // 0x4c40ce: mov dword ptr [esi + 0x18], 0
  W32((uint32_t)(esi+0x18u),0x0u);
  // 0x4c40d5: mov dword ptr [esi + 0x14], 1
  W32((uint32_t)(esi+0x14u),0x1u);
L_004c40dc:;
  // 0x4c40dc: mov eax, dword ptr [esi + 0x53d8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x53d8u)));
  // 0x4c40e2: mov eax, dword ptr [eax + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x6cu)));
  // 0x4c40e5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c40e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c40f0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c40f0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c40f3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c40f4: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4c40f6: mov eax, dword ptr [0x711fbc4]
  eax=(uint32_t)(R32((uint32_t)(0x711fbc4u)));
  // 0x4c40fb: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4c40ff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c4100: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4c4104: call 0x498790
  esp-=4; W32(esp,0x4c4109u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00498790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4109: fld dword ptr [0x711fbc4]
  y1=((double)rt_f32(R32((uint32_t)(0x711fbc4u))));
  // 0x4c410f: fsub dword ptr [0x69101c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69101cu))); y1=y1-v; }
  // 0x4c4115: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4118: fld dword ptr [0x712c75c]
  y2=((double)rt_f32(R32((uint32_t)(0x712c75cu))));
  // 0x4c411e: fmul dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); y2=y2*v; }
  // 0x4c4124: fsubr dword ptr [0x711fbc4]
  { double v=(double)rt_f32(R32((uint32_t)(0x711fbc4u))); y2=v-y2; }
  // 0x4c412a: fld dword ptr [0x712c75c]
  y3=((double)rt_f32(R32((uint32_t)(0x712c75cu))));
  // 0x4c4130: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4c4136: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4c4138: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c413b: mov eax, dword ptr [0x711a608]
  eax=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x4c4140: jne 0x4c4149
  if ((fr!=0)) goto L_004c4149;
  // 0x4c4142: or eax, 0x100
  { uint32_t r=eax|0x100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c4147: jmp 0x4c414e
  goto L_004c414e;
L_004c4149:;
  // 0x4c4149: and eax, 0xfffffeff
  { uint32_t r=eax&0xfffffeffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004c414e:;
  // 0x4c414e: mov edx, dword ptr [0x711fbc0]
  edx=(uint32_t)(R32((uint32_t)(0x711fbc0u)));
  // 0x4c4154: fst dword ptr [0x711a774]
  W32((uint32_t)(0x711a774u), rt_u32f((float)y2));
  // 0x4c415a: mov ecx, dword ptr [0x711fbc8]
  ecx=(uint32_t)(R32((uint32_t)(0x711fbc8u)));
  // 0x4c4160: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4c4162: fstp dword ptr [0x711a778]
  W32((uint32_t)(0x711a778u), rt_u32f((float)y3)); (void)0;
  // 0x4c4168: mov dword ptr [0x711a608], eax
  W32((uint32_t)(0x711a608u),eax);
  // 0x4c416d: mov eax, dword ptr [0x711fbc4]
  eax=(uint32_t)(R32((uint32_t)(0x711fbc4u)));
  // 0x4c4172: mov dword ptr [0x711a764], edx
  W32((uint32_t)(0x711a764u),edx);
  // 0x4c4178: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x4c417a: mov edx, dword ptr [0x711fbcc]
  edx=(uint32_t)(R32((uint32_t)(0x711fbccu)));
  // 0x4c4180: mov dword ptr [0x711a768], eax
  W32((uint32_t)(0x711a768u),eax);
  // 0x4c4185: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c4189: mov dword ptr [0x711a76c], ecx
  W32((uint32_t)(0x711a76cu),ecx);
  // 0x4c418f: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c4193: mov dword ptr [0x711a770], edx
  W32((uint32_t)(0x711a770u),edx);
  // 0x4c4199: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4c419d: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x4c41a3: mov dword ptr [0x711a780], eax
  W32((uint32_t)(0x711a780u),eax);
  // 0x4c41a8: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c41ac: mov dword ptr [0x711a784], ecx
  W32((uint32_t)(0x711a784u),ecx);
  // 0x4c41b2: fstp dword ptr [0x711a77c]
  W32((uint32_t)(0x711a77cu), rt_u32f((float)y2)); (void)0;
  // 0x4c41b8: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c41bc: mov dword ptr [0x711a788], edx
  W32((uint32_t)(0x711a788u),edx);
  // 0x4c41c2: fstp st(0)
  y1=y1; (void)0;
  // 0x4c41c4: mov edx, dword ptr [0x711fbf0]
  edx=(uint32_t)(R32((uint32_t)(0x711fbf0u)));
  // 0x4c41ca: mov dword ptr [0x711a78c], eax
  W32((uint32_t)(0x711a78cu),eax);
  // 0x4c41cf: mov eax, dword ptr [0x711fbf4]
  eax=(uint32_t)(R32((uint32_t)(0x711fbf4u)));
  // 0x4c41d4: mov dword ptr [0x711a790], ecx
  W32((uint32_t)(0x711a790u),ecx);
  // 0x4c41da: mov ecx, dword ptr [0x711fbe4]
  ecx=(uint32_t)(R32((uint32_t)(0x711fbe4u)));
  // 0x4c41e0: mov dword ptr [0x711a794], edx
  W32((uint32_t)(0x711a794u),edx);
  // 0x4c41e6: mov edx, dword ptr [0x711fbd4]
  edx=(uint32_t)(R32((uint32_t)(0x711fbd4u)));
  // 0x4c41ec: mov dword ptr [0x711a798], eax
  W32((uint32_t)(0x711a798u),eax);
  // 0x4c41f1: mov dword ptr [0x711a79c], ecx
  W32((uint32_t)(0x711a79cu),ecx);
  // 0x4c41f7: mov dword ptr [0x711a7a0], edx
  W32((uint32_t)(0x711a7a0u),edx);
  // 0x4c41fd: call 0x60d8e0
  esp-=4; W32(esp,0x4c4202u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4202: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c4208: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c420a: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c420d: jnp 0x4c4249
  if (!pf) goto L_004c4249;
  // 0x4c420f: mov eax, dword ptr [0x711a608]
  eax=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x4c4214: test ah, 2
  { uint32_t r=((eax>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4217: je 0x4c4220
  if ((fr==0)) goto L_004c4220;
  // 0x4c4219: or eax, 0x400
  { uint32_t r=eax|0x400u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c421e: jmp 0x4c4225
  goto L_004c4225;
L_004c4220:;
  // 0x4c4220: and eax, 0xfffffbff
  { uint32_t r=eax&0xfffffbffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004c4225:;
  // 0x4c4225: mov dword ptr [0x711a608], eax
  W32((uint32_t)(0x711a608u),eax);
  // 0x4c422a: call 0x472e40
  esp-=4; W32(esp,0x4c422fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c422f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c4231: mov eax, dword ptr [0x711a608]
  eax=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x4c4236: je 0x4c423f
  if ((fr==0)) goto L_004c423f;
  // 0x4c4238: or eax, 0x200
  { uint32_t r=eax|0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c423d: jmp 0x4c4244
  goto L_004c4244;
L_004c423f:;
  // 0x4c423f: and eax, 0xfffffdff
  { uint32_t r=eax&0xfffffdffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004c4244:;
  // 0x4c4244: mov dword ptr [0x711a608], eax
  W32((uint32_t)(0x711a608u),eax);
L_004c4249:;
  // 0x4c4249: call 0x4a0540
  esp-=4; W32(esp,0x4c424eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c424e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c424f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c4252: call 0x4a0530
  esp-=4; W32(esp,0x4c4257u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4257: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c4258: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c425b: call 0x60baf0
  esp-=4; W32(esp,0x4c4260u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4260: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4c4266: fstp dword ptr [0x711a63c]
  W32((uint32_t)(0x711a63cu), rt_u32f((float)y1)); (void)0;
  // 0x4c426c: call 0x4a0550
  esp-=4; W32(esp,0x4c4271u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4271: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4274: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c4277: call 0x4a0530
  esp-=4; W32(esp,0x4c427cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c427c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c427d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c4280: call 0x60baf0
  esp-=4; W32(esp,0x4c4285u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4285: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4c428b: mov eax, dword ptr [0x711a60c]
  eax=(uint32_t)(R32((uint32_t)(0x711a60cu)));
  // 0x4c4290: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4293: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c4295: fstp dword ptr [0x711a638]
  W32((uint32_t)(0x711a638u), rt_u32f((float)y1)); (void)0;
  // 0x4c429b: je 0x4c42ef
  if ((fr==0)) goto L_004c42ef;
  // 0x4c429d: mov eax, dword ptr [0x711a7a0]
  eax=(uint32_t)(R32((uint32_t)(0x711a7a0u)));
  // 0x4c42a2: fld dword ptr [0x711a780]
  y1=((double)rt_f32(R32((uint32_t)(0x711a780u))));
  // 0x4c42a8: fsub dword ptr [0x68eb9c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb9cu))); y1=y1-v; }
  // 0x4c42ae: mov edx, dword ptr [0x711a768]
  edx=(uint32_t)(R32((uint32_t)(0x711a768u)));
  // 0x4c42b4: mov ecx, dword ptr [0x711a764]
  ecx=(uint32_t)(R32((uint32_t)(0x711a764u)));
  // 0x4c42ba: mov dword ptr [0x711a61c], eax
  W32((uint32_t)(0x711a61cu),eax);
  // 0x4c42bf: mov eax, dword ptr [0x711a76c]
  eax=(uint32_t)(R32((uint32_t)(0x711a76cu)));
  // 0x4c42c4: mov dword ptr [0x711a624], edx
  W32((uint32_t)(0x711a624u),edx);
  // 0x4c42ca: fstp dword ptr [0x711a624]
  W32((uint32_t)(0x711a624u), rt_u32f((float)y1)); (void)0;
  // 0x4c42d0: mov dword ptr [0x711a610], 1
  W32((uint32_t)(0x711a610u),0x1u);
  // 0x4c42da: mov dword ptr [0x711a618], 0
  W32((uint32_t)(0x711a618u),0x0u);
  // 0x4c42e4: mov dword ptr [0x711a620], ecx
  W32((uint32_t)(0x711a620u),ecx);
  // 0x4c42ea: mov dword ptr [0x711a628], eax
  W32((uint32_t)(0x711a628u),eax);
L_004c42ef:;
  // 0x4c42ef: mov eax, dword ptr [0x711a610]
  eax=(uint32_t)(R32((uint32_t)(0x711a610u)));
  // 0x4c42f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c42f6: je 0x4c4369
  if ((fr==0)) goto L_004c4369;
  // 0x4c42f8: fld dword ptr [0x711a764]
  y1=((double)rt_f32(R32((uint32_t)(0x711a764u))));
  // 0x4c42fe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c4300: fsub dword ptr [0x711a620]
  { double v=(double)rt_f32(R32((uint32_t)(0x711a620u))); y1=y1-v; }
  // 0x4c4306: fld dword ptr [0x711a76c]
  y2=((double)rt_f32(R32((uint32_t)(0x711a76cu))));
  // 0x4c430c: fsub dword ptr [0x711a628]
  { double v=(double)rt_f32(R32((uint32_t)(0x711a628u))); y2=y2-v; }
  // 0x4c4312: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4c4314: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4c4316: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4c4318: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4c431a: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4c431c: fsqrt 
  y3=sqrt(y3);
  // 0x4c431e: fstp dword ptr [0x711a630]
  W32((uint32_t)(0x711a630u), rt_u32f((float)y3)); (void)0;
  // 0x4c4324: fstp st(0)
  y2=y2; (void)0;
  // 0x4c4326: fstp st(0)
  y1=y1; (void)0;
  // 0x4c4328: call 0x464480
  esp-=4; W32(esp,0x4c432du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c432d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4330: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c4332: jne 0x4c4369
  if ((fr!=0)) goto L_004c4369;
  // 0x4c4334: call 0x60d8e0
  esp-=4; W32(esp,0x4c4339u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4339: fadd dword ptr [0x711a618]
  { double v=(double)rt_f32(R32((uint32_t)(0x711a618u))); y1=y1+v; }
  // 0x4c433f: fst dword ptr [0x711a618]
  W32((uint32_t)(0x711a618u), rt_u32f((float)y1));
  // 0x4c4345: fcomp dword ptr [0x691eb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691eb4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c434b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c434d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4350: jp 0x4c4369
  if (pf) goto L_004c4369;
  // 0x4c4352: call 0x60d8e0
  esp-=4; W32(esp,0x4c4357u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4357: fmul dword ptr [0x691abc]
  { double v=(double)rt_f32(R32((uint32_t)(0x691abcu))); y1=y1*v; }
  // 0x4c435d: fsubr dword ptr [0x711a624]
  { double v=(double)rt_f32(R32((uint32_t)(0x711a624u))); y1=v-y1; }
  // 0x4c4363: fstp dword ptr [0x711a624]
  W32((uint32_t)(0x711a624u), rt_u32f((float)y1)); (void)0;
L_004c4369:;
  // 0x4c4369: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c436a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c436b: call 0x4bee90
  esp-=4; W32(esp,0x4c4370u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bee90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4370: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4373: call 0x4befe0
  esp-=4; W32(esp,0x4c4378u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004befe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4378: mov eax, dword ptr [edi + 0x5520]
  eax=(uint32_t)(R32((uint32_t)(edi+0x5520u)));
  // 0x4c437e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c4380: jne 0x4c4389
  if ((fr!=0)) goto L_004c4389;
  // 0x4c4382: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x4c4384: call 0x4bf1e0
  esp-=4; W32(esp,0x4c4389u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bf1e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004c4389:;
  // 0x4c4389: mov ebx, dword ptr [edi + 0x5520]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x5520u)));
  // 0x4c438f: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4c4393: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c4395: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c4397: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x4c439a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c439b: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4c43a0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c43a1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c43a2: call 0x4c0d10
  esp-=4; W32(esp,0x4c43a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c43a7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c43a9: call 0x4649f0
  esp-=4; W32(esp,0x4c43aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004649f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c43ae: fld dword ptr [0x711a778]
  y1=((double)rt_f32(R32((uint32_t)(0x711a778u))));
  // 0x4c43b4: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c43b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c43b9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c43ba: mov dword ptr [edi + 0x558c], 0
  W32((uint32_t)(edi+0x558cu),0x0u);
  // 0x4c43c4: je 0x4c43d7
  if ((fr==0)) goto L_004c43d7;
  // 0x4c43c6: fsub dword ptr [0x691f4c]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f4cu))); y1=y1-v; }
  // 0x4c43cc: fstp dword ptr [edi + 0x88]
  W32((uint32_t)(edi+0x88u), rt_u32f((float)y1)); (void)0;
  // 0x4c43d2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c43d3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c43d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c43d7:;
  // 0x4c43d7: fsub dword ptr [0x691f48]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f48u))); y1=y1-v; }
  // 0x4c43dd: fstp dword ptr [edi + 0x88]
  W32((uint32_t)(edi+0x88u), rt_u32f((float)y1)); (void)0;
  // 0x4c43e3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c43e4: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c43e7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c414d(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0,x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c414d: dec dword ptr [ebx + 0x11fbc015]
  { uint32_t a=R32((uint32_t)(ebx+0x11fbc015u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x11fbc015u),r); }
  // 0x4c4153: pop es
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; rt_unimpl(c, 0x4c4153u, "pop (intraduisible)");
  // 0x4c4154: fst dword ptr [0x711a774]
  W32((uint32_t)(0x711a774u), rt_u32f((float)x0));
  // 0x4c415a: mov ecx, dword ptr [0x711fbc8]
  ecx=(uint32_t)(R32((uint32_t)(0x711fbc8u)));
  // 0x4c4160: fld st(1)
  { double v=x1; y1=(v); }
  // 0x4c4162: fstp dword ptr [0x711a778]
  W32((uint32_t)(0x711a778u), rt_u32f((float)y1)); (void)0;
  // 0x4c4168: mov dword ptr [0x711a608], eax
  W32((uint32_t)(0x711a608u),eax);
  // 0x4c416d: mov eax, dword ptr [0x711fbc4]
  eax=(uint32_t)(R32((uint32_t)(0x711fbc4u)));
  // 0x4c4172: mov dword ptr [0x711a764], edx
  W32((uint32_t)(0x711a764u),edx);
  // 0x4c4178: fadd st(1)
  { double v=x1; x0=x0+v; }
  // 0x4c417a: mov edx, dword ptr [0x711fbcc]
  edx=(uint32_t)(R32((uint32_t)(0x711fbccu)));
  // 0x4c4180: mov dword ptr [0x711a768], eax
  W32((uint32_t)(0x711a768u),eax);
  // 0x4c4185: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c4189: mov dword ptr [0x711a76c], ecx
  W32((uint32_t)(0x711a76cu),ecx);
  // 0x4c418f: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c4193: mov dword ptr [0x711a770], edx
  W32((uint32_t)(0x711a770u),edx);
  // 0x4c4199: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4c419d: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x0=x0*v; }
  // 0x4c41a3: mov dword ptr [0x711a780], eax
  W32((uint32_t)(0x711a780u),eax);
  // 0x4c41a8: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c41ac: mov dword ptr [0x711a784], ecx
  W32((uint32_t)(0x711a784u),ecx);
  // 0x4c41b2: fstp dword ptr [0x711a77c]
  W32((uint32_t)(0x711a77cu), rt_u32f((float)x0)); (void)0;
  // 0x4c41b8: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c41bc: mov dword ptr [0x711a788], edx
  W32((uint32_t)(0x711a788u),edx);
  // 0x4c41c2: fstp st(0)
  x1=x1; (void)0;
  // 0x4c41c4: mov edx, dword ptr [0x711fbf0]
  edx=(uint32_t)(R32((uint32_t)(0x711fbf0u)));
  // 0x4c41ca: mov dword ptr [0x711a78c], eax
  W32((uint32_t)(0x711a78cu),eax);
  // 0x4c41cf: mov eax, dword ptr [0x711fbf4]
  eax=(uint32_t)(R32((uint32_t)(0x711fbf4u)));
  // 0x4c41d4: mov dword ptr [0x711a790], ecx
  W32((uint32_t)(0x711a790u),ecx);
  // 0x4c41da: mov ecx, dword ptr [0x711fbe4]
  ecx=(uint32_t)(R32((uint32_t)(0x711fbe4u)));
  // 0x4c41e0: mov dword ptr [0x711a794], edx
  W32((uint32_t)(0x711a794u),edx);
  // 0x4c41e6: mov edx, dword ptr [0x711fbd4]
  edx=(uint32_t)(R32((uint32_t)(0x711fbd4u)));
  // 0x4c41ec: mov dword ptr [0x711a798], eax
  W32((uint32_t)(0x711a798u),eax);
  // 0x4c41f1: mov dword ptr [0x711a79c], ecx
  W32((uint32_t)(0x711a79cu),ecx);
  // 0x4c41f7: mov dword ptr [0x711a7a0], edx
  W32((uint32_t)(0x711a7a0u),edx);
  // 0x4c41fd: call 0x60d8e0
  esp-=4; W32(esp,0x4c4202u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x4c4202: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x1, v); (void)0; }
  // 0x4c4208: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x4c420a: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c420d: jnp 0x4c4249
  if (!pf) goto L_004c4249;
  // 0x4c420f: mov eax, dword ptr [0x711a608]
  eax=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x4c4214: test ah, 2
  { uint32_t r=((eax>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4217: je 0x4c4220
  if ((fr==0)) goto L_004c4220;
  // 0x4c4219: or eax, 0x400
  { uint32_t r=eax|0x400u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c421e: jmp 0x4c4225
  goto L_004c4225;
L_004c4220:;
  // 0x4c4220: and eax, 0xfffffbff
  { uint32_t r=eax&0xfffffbffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004c4225:;
  // 0x4c4225: mov dword ptr [0x711a608], eax
  W32((uint32_t)(0x711a608u),eax);
  // 0x4c422a: call 0x472e40
  esp-=4; W32(esp,0x4c422fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00472e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4c422f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c4231: mov eax, dword ptr [0x711a608]
  eax=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x4c4236: je 0x4c423f
  if ((fr==0)) goto L_004c423f;
  // 0x4c4238: or eax, 0x200
  { uint32_t r=eax|0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c423d: jmp 0x4c4244
  goto L_004c4244;
L_004c423f:;
  // 0x4c423f: and eax, 0xfffffdff
  { uint32_t r=eax&0xfffffdffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004c4244:;
  // 0x4c4244: mov dword ptr [0x711a608], eax
  W32((uint32_t)(0x711a608u),eax);
L_004c4249:;
  // 0x4c4249: call 0x4a0540
  esp-=4; W32(esp,0x4c424eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_004a0540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x4c424e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c424f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)x1)); (void)0;
  // 0x4c4252: call 0x4a0530
  esp-=4; W32(esp,0x4c4257u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_004a0530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x4c4257: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c4258: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)x1)); (void)0;
  // 0x4c425b: call 0x60baf0
  esp-=4; W32(esp,0x4c4260u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x4c4260: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x1=x1*v; }
  // 0x4c4266: fstp dword ptr [0x711a63c]
  W32((uint32_t)(0x711a63cu), rt_u32f((float)x1)); (void)0;
  // 0x4c426c: call 0x4a0550
  esp-=4; W32(esp,0x4c4271u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_004a0550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x4c4271: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4274: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)x1)); (void)0;
  // 0x4c4277: call 0x4a0530
  esp-=4; W32(esp,0x4c427cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_004a0530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x4c427c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c427d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)x1)); (void)0;
  // 0x4c4280: call 0x60baf0
  esp-=4; W32(esp,0x4c4285u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x4c4285: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x1=x1*v; }
  // 0x4c428b: mov eax, dword ptr [0x711a60c]
  eax=(uint32_t)(R32((uint32_t)(0x711a60cu)));
  // 0x4c4290: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4293: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c4295: fstp dword ptr [0x711a638]
  W32((uint32_t)(0x711a638u), rt_u32f((float)x1)); (void)0;
  // 0x4c429b: je 0x4c42ef
  if ((fr==0)) goto L_004c42ef;
  // 0x4c429d: mov eax, dword ptr [0x711a7a0]
  eax=(uint32_t)(R32((uint32_t)(0x711a7a0u)));
  // 0x4c42a2: fld dword ptr [0x711a780]
  x1=((double)rt_f32(R32((uint32_t)(0x711a780u))));
  // 0x4c42a8: fsub dword ptr [0x68eb9c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb9cu))); x1=x1-v; }
  // 0x4c42ae: mov edx, dword ptr [0x711a768]
  edx=(uint32_t)(R32((uint32_t)(0x711a768u)));
  // 0x4c42b4: mov ecx, dword ptr [0x711a764]
  ecx=(uint32_t)(R32((uint32_t)(0x711a764u)));
  // 0x4c42ba: mov dword ptr [0x711a61c], eax
  W32((uint32_t)(0x711a61cu),eax);
  // 0x4c42bf: mov eax, dword ptr [0x711a76c]
  eax=(uint32_t)(R32((uint32_t)(0x711a76cu)));
  // 0x4c42c4: mov dword ptr [0x711a624], edx
  W32((uint32_t)(0x711a624u),edx);
  // 0x4c42ca: fstp dword ptr [0x711a624]
  W32((uint32_t)(0x711a624u), rt_u32f((float)x1)); (void)0;
  // 0x4c42d0: mov dword ptr [0x711a610], 1
  W32((uint32_t)(0x711a610u),0x1u);
  // 0x4c42da: mov dword ptr [0x711a618], 0
  W32((uint32_t)(0x711a618u),0x0u);
  // 0x4c42e4: mov dword ptr [0x711a620], ecx
  W32((uint32_t)(0x711a620u),ecx);
  // 0x4c42ea: mov dword ptr [0x711a628], eax
  W32((uint32_t)(0x711a628u),eax);
L_004c42ef:;
  // 0x4c42ef: mov eax, dword ptr [0x711a610]
  eax=(uint32_t)(R32((uint32_t)(0x711a610u)));
  // 0x4c42f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c42f6: je 0x4c4369
  if ((fr==0)) goto L_004c4369;
  // 0x4c42f8: fld dword ptr [0x711a764]
  x1=((double)rt_f32(R32((uint32_t)(0x711a764u))));
  // 0x4c42fe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c4300: fsub dword ptr [0x711a620]
  { double v=(double)rt_f32(R32((uint32_t)(0x711a620u))); x1=x1-v; }
  // 0x4c4306: fld dword ptr [0x711a76c]
  x0=((double)rt_f32(R32((uint32_t)(0x711a76cu))));
  // 0x4c430c: fsub dword ptr [0x711a628]
  { double v=(double)rt_f32(R32((uint32_t)(0x711a628u))); x0=x0-v; }
  // 0x4c4312: fld st(1)
  { double v=x1; y1=(v); }
  // 0x4c4314: fmul st(2)
  { double v=x1; y1=y1*v; }
  // 0x4c4316: fld st(1)
  { double v=x0; y2=(v); }
  // 0x4c4318: fmul st(2)
  { double v=x0; y2=y2*v; }
  // 0x4c431a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4c431c: fsqrt 
  y1=sqrt(y1);
  // 0x4c431e: fstp dword ptr [0x711a630]
  W32((uint32_t)(0x711a630u), rt_u32f((float)y1)); (void)0;
  // 0x4c4324: fstp st(0)
  x0=x0; (void)0;
  // 0x4c4326: fstp st(0)
  x1=x1; (void)0;
  // 0x4c4328: call 0x464480
  esp-=4; W32(esp,0x4c432du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4c432d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4330: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c4332: jne 0x4c4369
  if ((fr!=0)) goto L_004c4369;
  // 0x4c4334: call 0x60d8e0
  esp-=4; W32(esp,0x4c4339u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x4c4339: fadd dword ptr [0x711a618]
  { double v=(double)rt_f32(R32((uint32_t)(0x711a618u))); x1=x1+v; }
  // 0x4c433f: fst dword ptr [0x711a618]
  W32((uint32_t)(0x711a618u), rt_u32f((float)x1));
  // 0x4c4345: fcomp dword ptr [0x691eb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691eb4u))); rt_fcom(c, x1, v); (void)0; }
  // 0x4c434b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x4c434d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4350: jp 0x4c4369
  if (pf) goto L_004c4369;
  // 0x4c4352: call 0x60d8e0
  esp-=4; W32(esp,0x4c4357u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x4c4357: fmul dword ptr [0x691abc]
  { double v=(double)rt_f32(R32((uint32_t)(0x691abcu))); x1=x1*v; }
  // 0x4c435d: fsubr dword ptr [0x711a624]
  { double v=(double)rt_f32(R32((uint32_t)(0x711a624u))); x1=v-x1; }
  // 0x4c4363: fstp dword ptr [0x711a624]
  W32((uint32_t)(0x711a624u), rt_u32f((float)x1)); (void)0;
L_004c4369:;
  // 0x4c4369: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c436a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c436b: call 0x4bee90
  esp-=4; W32(esp,0x4c4370u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_004bee90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4c4370: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4373: call 0x4befe0
  esp-=4; W32(esp,0x4c4378u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_004befe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4c4378: mov eax, dword ptr [edi + 0x5520]
  eax=(uint32_t)(R32((uint32_t)(edi+0x5520u)));
  // 0x4c437e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c4380: jne 0x4c4389
  if ((fr!=0)) goto L_004c4389;
  // 0x4c4382: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x4c4384: call 0x4bf1e0
  esp-=4; W32(esp,0x4c4389u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_004bf1e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
L_004c4389:;
  // 0x4c4389: mov ebx, dword ptr [edi + 0x5520]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x5520u)));
  // 0x4c438f: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4c4393: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c4395: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c4397: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x4c439a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c439b: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4c43a0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c43a1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c43a2: call 0x4c0d10
  esp-=4; W32(esp,0x4c43a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_004c0d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4c43a7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c43a9: call 0x4649f0
  esp-=4; W32(esp,0x4c43aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_004649f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4c43ae: fld dword ptr [0x711a778]
  x1=((double)rt_f32(R32((uint32_t)(0x711a778u))));
  // 0x4c43b4: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c43b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c43b9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c43ba: mov dword ptr [edi + 0x558c], 0
  W32((uint32_t)(edi+0x558cu),0x0u);
  // 0x4c43c4: je 0x4c43d7
  if ((fr==0)) goto L_004c43d7;
  // 0x4c43c6: fsub dword ptr [0x691f4c]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f4cu))); x1=x1-v; }
  // 0x4c43cc: fstp dword ptr [edi + 0x88]
  W32((uint32_t)(edi+0x88u), rt_u32f((float)x1)); (void)0;
  // 0x4c43d2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c43d3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c43d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
L_004c43d7:;
  // 0x4c43d7: fsub dword ptr [0x691f48]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f48u))); x1=x1-v; }
  // 0x4c43dd: fstp dword ptr [edi + 0x88]
  W32((uint32_t)(edi+0x88u), rt_u32f((float)x1)); (void)0;
  // 0x4c43e3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c43e4: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c43e7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
}

void F_004c43f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_004c43f0;
L_004c1220:;
  // 0x4c1220: mov eax, dword ptr [eax + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x5cu)));
  // 0x4c1223: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c1226: je 0x4c1279
  if ((fa==fb)) goto L_004c1279;
  // 0x4c1228: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c1229: jne 0x4c1279
  if (!zf) goto L_004c1279;
  // 0x4c122b: fld dword ptr [ecx + 0x164]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x164u))));
  // 0x4c1231: fcomp dword ptr [ecx + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x60u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c1234: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c1236: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c1239: jp 0x4c124e
  if (pf) goto L_004c124e;
  // 0x4c123b: fld dword ptr [ecx + 0x1a0]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x1a0u))));
  // 0x4c1241: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c1247: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c1249: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c124c: je 0x4c12c3
  if ((fr==0)) goto L_004c12c3;
L_004c124e:;
  // 0x4c124e: fld dword ptr [ecx + 0x164]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x164u))));
  // 0x4c1254: fcomp dword ptr [ecx + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x60u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c1257: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c1259: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c125c: jne 0x4c12ca
  if ((fr!=0)) goto L_004c12ca;
  // 0x4c125e: fld dword ptr [ecx + 0x1a0]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x1a0u))));
  // 0x4c1264: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c126a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c126c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c126f: jp 0x4c12ca
  if (pf) goto L_004c12ca;
  // 0x4c1271: or dword ptr [0x711a608], 0x1c
  { uint32_t r=R32((uint32_t)(0x711a608u))|0x1cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x711a608u),r); }
  // 0x4c1278: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c1279:;
  // 0x4c1279: fld dword ptr [ecx + 0x16c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x16cu))));
  // 0x4c127f: fcomp dword ptr [ecx + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x68u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c1282: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c1284: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c1287: jp 0x4c129e
  if (pf) goto L_004c129e;
  // 0x4c1289: fld dword ptr [ecx + 0x1a0]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x1a0u))));
  // 0x4c128f: fabs 
  y1=fabs(y1);
  // 0x4c1291: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c1297: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c1299: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c129c: jnp 0x4c12c3
  if (!pf) goto L_004c12c3;
L_004c129e:;
  // 0x4c129e: fld dword ptr [ecx + 0x16c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x16cu))));
  // 0x4c12a4: fcomp dword ptr [ecx + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x68u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c12a7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c12a9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c12ac: jne 0x4c12ca
  if ((fr!=0)) goto L_004c12ca;
  // 0x4c12ae: fld dword ptr [ecx + 0x1a0]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x1a0u))));
  // 0x4c12b4: fabs 
  y1=fabs(y1);
  // 0x4c12b6: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c12bc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c12be: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c12c1: jne 0x4c12ca
  if ((fr!=0)) goto L_004c12ca;
L_004c12c3:;
  // 0x4c12c3: or dword ptr [0x711a608], 0x1c
  { uint32_t r=R32((uint32_t)(0x711a608u))|0x1cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x711a608u),r); }
L_004c12ca:;
  // 0x4c12ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c43f0:;
  // 0x4c43f0: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4c43f2: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4c43f4: test byte ptr [edx + 0x44], 2
  { uint32_t r=R8((uint32_t)(edx+0x44u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c43f8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c43f9: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c43fd: je 0x4c4405
  if ((fr==0)) goto L_004c4405;
  // 0x4c43ff: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
L_004c4405:;
  // 0x4c4405: mov ecx, dword ptr [ebp + 0x53d8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x53d8u)));
  // 0x4c440b: test byte ptr [ecx + 0x44], 4
  { uint32_t r=R8((uint32_t)(ecx+0x44u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c440f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c4410: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c4411: lea edi, [ebp + 0x53d8]
  edi=(uint32_t)((uint32_t)(ebp+0x53d8u));
  // 0x4c4417: je 0x4c441f
  if ((fr==0)) goto L_004c441f;
  // 0x4c4419: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
L_004c441f:;
  // 0x4c441f: mov esi, dword ptr [ebx]
  esi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4c4421: mov ecx, 0x52
  ecx=(uint32_t)(0x52u);
  // 0x4c4426: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c4428: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4c442a: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4c442c: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x4c442f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c4435: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c4437: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c443a: jp 0x4c4440
  if (pf) goto L_004c4440;
  // 0x4c443c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c443e: jmp 0x4c4451
  goto L_004c4451;
L_004c4440:;
  // 0x4c4440: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4c4442: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4c4444: call 0x60d8f0
  esp-=4; W32(esp,0x4c4449u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4449: fmul dword ptr [esi + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x68u))); y1=y1*v; }
  // 0x4c444c: call 0x662c40
  esp-=4; W32(esp,0x4c4451u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004c4451:;
  // 0x4c4451: mov ecx, dword ptr [esi + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x4c4454: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c4455: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c4456: call 0x4c0430
  esp-=4; W32(esp,0x4c445bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c445b: or dword ptr [0x711a608], 0x20
  { uint32_t r=R32((uint32_t)(0x711a608u))|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x711a608u),r); }
  // 0x4c4462: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4c4464: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4c4466: mov ecx, dword ptr [eax + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x6cu)));
  // 0x4c4469: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c446c: cmp ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c446f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c4470: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c4471: je 0x4c448d
  if ((fa==fb)) goto L_004c448d;
  // 0x4c4473: cmp ecx, 0xe
  { uint32_t a=ecx, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4476: jne 0x4c448b
  if ((fa!=fb)) goto L_004c448b;
  // 0x4c4478: call 0x60c590
  esp-=4; W32(esp,0x4c447du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c447d: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c447f: jne 0x4c448b
  if ((fa!=fb)) goto L_004c448b;
  // 0x4c4481: mov dword ptr [0xbcb060], 1
  W32((uint32_t)(0xbcb060u),0x1u);
L_004c448b:;
  // 0x4c448b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c448c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c448d:;
  // 0x4c448d: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4c448f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c4490: jmp 0x4c1220
  goto L_004c1220;
}

void F_004c44a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c44a0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c44a3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c44a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c44a5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c44a6: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4c44a8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c44a9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c44aa: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4c44ac: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c44ad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c44ae: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4c44b0: push 0xba99f0
  { uint32_t v=0xba99f0u; esp-=4; W32(esp,v); }
  // 0x4c44b5: mov dword ptr [esp + 0x20], 0x7f7fffff
  W32((uint32_t)(esp+0x20u),0x7f7fffffu);
  // 0x4c44bd: call 0x4c12d0
  esp-=4; W32(esp,0x4c44c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c12d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c44c2: fstp dword ptr [0xba99ec]
  W32((uint32_t)(0xba99ecu), rt_u32f((float)y1)); (void)0;
  // 0x4c44c8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c44c9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c44ca: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c44cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c44cd: push 0xba99e4
  { uint32_t v=0xba99e4u; esp-=4; W32(esp,v); }
  // 0x4c44d2: call 0x4c12d0
  esp-=4; W32(esp,0x4c44d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c12d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c44d7: fstp dword ptr [0xba99e8]
  W32((uint32_t)(0xba99e8u), rt_u32f((float)y1)); (void)0;
  // 0x4c44dd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c44de: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c44df: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4c44e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c44e2: push 0xba99f4
  { uint32_t v=0xba99f4u; esp-=4; W32(esp,v); }
  // 0x4c44e7: call 0x4c12d0
  esp-=4; W32(esp,0x4c44ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c12d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c44ec: fstp dword ptr [0xba9a04]
  W32((uint32_t)(0xba9a04u), rt_u32f((float)y1)); (void)0;
  // 0x4c44f2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c44f3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c44f4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4c44f6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c44f7: push 0xba99f8
  { uint32_t v=0xba99f8u; esp-=4; W32(esp,v); }
  // 0x4c44fc: call 0x4c12d0
  esp-=4; W32(esp,0x4c4501u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c12d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4501: fstp dword ptr [0xba9a00]
  W32((uint32_t)(0xba9a00u), rt_u32f((float)y1)); (void)0;
  // 0x4c4507: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c450a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c450b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c450c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4c450e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c450f: push 0xba9a08
  { uint32_t v=0xba9a08u; esp-=4; W32(esp,v); }
  // 0x4c4514: call 0x4c12d0
  esp-=4; W32(esp,0x4c4519u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c12d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4519: fstp dword ptr [0xba99fc]
  W32((uint32_t)(0xba99fcu), rt_u32f((float)y1)); (void)0;
  // 0x4c451f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4522: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4c4524: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4c4526: jmp 0x4c4530
  goto L_004c4530;
L_004c4530:;
  // 0x4c4530: mov edx, dword ptr [esi + 0x6cfc4c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x6cfc4cu)));
  // 0x4c4536: mov eax, dword ptr [esi + 0x6cfc38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6cfc38u)));
  // 0x4c453c: mov edx, dword ptr [edx]
  edx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4c453e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c4540: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4c4542: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4c4546: je 0x4c4590
  if ((fr==0)) goto L_004c4590;
  // 0x4c4548: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4c454b: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c454d: jle 0x4c4562
  if (((int32_t)fa<=(int32_t)fb)) goto L_004c4562;
  // 0x4c454f: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c4553: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c4559: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c455b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c455e: jnp 0x4c4584
  if (!pf) goto L_004c4584;
  // 0x4c4560: jmp 0x4c4575
  goto L_004c4575;
L_004c4562:;
  // 0x4c4562: jge 0x4c4575
  if ((sf==of)) goto L_004c4575;
  // 0x4c4564: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c4568: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c456e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c4570: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4573: jne 0x4c4590
  if ((fr!=0)) goto L_004c4590;
L_004c4575:;
  // 0x4c4575: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c4579: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c457d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c457f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4582: jp 0x4c4590
  if (pf) goto L_004c4590;
L_004c4584:;
  // 0x4c4584: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c4588: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x4c458a: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4c458e: mov edi, ecx
  edi=(uint32_t)(ecx);
L_004c4590:;
  // 0x4c4590: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4c4593: cmp esi, 0x14
  { uint32_t a=esi, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4596: jl 0x4c4530
  if (((int32_t)fa<(int32_t)fb)) goto L_004c4530;
  // 0x4c4598: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c459a: jne 0x4c45ef
  if ((fr!=0)) goto L_004c45ef;
  // 0x4c459c: mov ecx, dword ptr [0x6cfaf0]
  ecx=(uint32_t)(R32((uint32_t)(0x6cfaf0u)));
  // 0x4c45a2: mov edx, dword ptr [ecx + 0x44]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x44u)));
  // 0x4c45a5: mov eax, dword ptr [0x6cfb14]
  eax=(uint32_t)(R32((uint32_t)(0x6cfb14u)));
  // 0x4c45aa: mov ecx, dword ptr [0x6cfb10]
  ecx=(uint32_t)(R32((uint32_t)(0x6cfb10u)));
  // 0x4c45b0: and edx, 0x80
  { uint32_t r=edx&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4c45b6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c45b7: mov edx, dword ptr [0x6cfb0c]
  edx=(uint32_t)(R32((uint32_t)(0x6cfb0cu)));
  // 0x4c45bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c45be: mov eax, dword ptr [0x6cfb08]
  eax=(uint32_t)(R32((uint32_t)(0x6cfb08u)));
  // 0x4c45c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c45c4: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4c45c7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c45c8: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4c45ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c45cb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c45cc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c45cd: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4c45d1: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4c45d5: mov esi, 0x6cfaf0
  esi=(uint32_t)(0x6cfaf0u);
  // 0x4c45da: call 0x4c02d0
  esp-=4; W32(esp,0x4c45dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c02d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c45df: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4c45e3: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c45e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c45e7: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x4c45e9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c45ea: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c45eb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c45ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004c45ef:;
  // 0x4c45ef: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4c45f3: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c45f7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c45f8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c45f9: mov dword ptr [ecx], ebp
  W32((uint32_t)(ecx),ebp);
  // 0x4c45fb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c45fc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c45ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004c4544(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_004c4544;
L_004c4530:;
  // 0x4c4530: mov edx, dword ptr [esi + 0x6cfc4c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x6cfc4cu)));
  // 0x4c4536: mov eax, dword ptr [esi + 0x6cfc38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6cfc38u)));
  // 0x4c453c: mov edx, dword ptr [edx]
  edx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4c453e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c4540: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4c4542: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  goto L_004c4546;
L_004c4544:;
  // 0x4c4544: and al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_004c4546:;
  // 0x4c4546: je 0x4c4590
  if (zf) goto L_004c4590;
  // 0x4c4548: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4c454b: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c454d: jle 0x4c4562
  if (((int32_t)fa<=(int32_t)fb)) goto L_004c4562;
  // 0x4c454f: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c4553: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c4559: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c455b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c455e: jnp 0x4c4584
  if (!pf) goto L_004c4584;
  // 0x4c4560: jmp 0x4c4575
  goto L_004c4575;
L_004c4562:;
  // 0x4c4562: jge 0x4c4575
  if ((sf==of)) goto L_004c4575;
  // 0x4c4564: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c4568: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c456e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c4570: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4573: jne 0x4c4590
  if ((fr!=0)) goto L_004c4590;
L_004c4575:;
  // 0x4c4575: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c4579: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c457d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c457f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4582: jp 0x4c4590
  if (pf) goto L_004c4590;
L_004c4584:;
  // 0x4c4584: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c4588: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x4c458a: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4c458e: mov edi, ecx
  edi=(uint32_t)(ecx);
L_004c4590:;
  // 0x4c4590: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4c4593: cmp esi, 0x14
  { uint32_t a=esi, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4596: jl 0x4c4530
  if (((int32_t)fa<(int32_t)fb)) goto L_004c4530;
  // 0x4c4598: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c459a: jne 0x4c45ef
  if ((fr!=0)) goto L_004c45ef;
  // 0x4c459c: mov ecx, dword ptr [0x6cfaf0]
  ecx=(uint32_t)(R32((uint32_t)(0x6cfaf0u)));
  // 0x4c45a2: mov edx, dword ptr [ecx + 0x44]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x44u)));
  // 0x4c45a5: mov eax, dword ptr [0x6cfb14]
  eax=(uint32_t)(R32((uint32_t)(0x6cfb14u)));
  // 0x4c45aa: mov ecx, dword ptr [0x6cfb10]
  ecx=(uint32_t)(R32((uint32_t)(0x6cfb10u)));
  // 0x4c45b0: and edx, 0x80
  { uint32_t r=edx&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4c45b6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c45b7: mov edx, dword ptr [0x6cfb0c]
  edx=(uint32_t)(R32((uint32_t)(0x6cfb0cu)));
  // 0x4c45bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c45be: mov eax, dword ptr [0x6cfb08]
  eax=(uint32_t)(R32((uint32_t)(0x6cfb08u)));
  // 0x4c45c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c45c4: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4c45c7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c45c8: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4c45ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c45cb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c45cc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c45cd: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4c45d1: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4c45d5: mov esi, 0x6cfaf0
  esi=(uint32_t)(0x6cfaf0u);
  // 0x4c45da: call 0x4c02d0
  esp-=4; W32(esp,0x4c45dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c02d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c45df: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4c45e3: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c45e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c45e7: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x4c45e9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c45ea: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c45eb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c45ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004c45ef:;
  // 0x4c45ef: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4c45f3: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c45f7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c45f8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c45f9: mov dword ptr [ecx], ebp
  W32((uint32_t)(ecx),ebp);
  // 0x4c45fb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c45fc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c45ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004c4600(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c4600: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4603: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c4604: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4c4608: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c4609: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c460a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4c460c: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4c460e: lea edi, [esp + 0xc]
  edi=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4c4612: call 0x4c1960
  esp-=4; W32(esp,0x4c4617u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c1960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4617: cmp ebx, 0xf
  { uint32_t a=ebx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c461a: ja 0x4c4692
  if ((fa>fb)) goto L_004c4692;
  // 0x4c461c: movzx eax, byte ptr [ebx + 0x4c4830]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x4c4830u)));
  // 0x4c4623: jmp dword ptr [eax*4 + 0x4c4810]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c4810u)); switch (t) { case 0x4c462au: goto L_004c462a; case 0x4c4640u: goto L_004c4640; case 0x4c4656u: goto L_004c4656; case 0x4c466cu: goto L_004c466c; case 0x4c4692u: goto L_004c4692; case 0x4c46e1u: goto L_004c46e1; case 0x4c4725u: goto L_004c4725; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c462a:;
  // 0x4c462a: lea eax, [esi + 0xb0]
  eax=(uint32_t)((uint32_t)(esi+0xb0u));
  // 0x4c4630: lea edi, [esi + 0x9c]
  edi=(uint32_t)((uint32_t)(esi+0x9cu));
  // 0x4c4636: call 0x4c1610
  esp-=4; W32(esp,0x4c463bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c1610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c463b: jmp 0x4c47e8
  goto L_004c47e8;
L_004c4640:;
  // 0x4c4640: lea eax, [esi + 0xb0]
  eax=(uint32_t)((uint32_t)(esi+0xb0u));
  // 0x4c4646: lea edi, [esi + 0x9c]
  edi=(uint32_t)((uint32_t)(esi+0x9cu));
  // 0x4c464c: call 0x4c16a0
  esp-=4; W32(esp,0x4c4651u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c16a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4651: jmp 0x4c47e8
  goto L_004c47e8;
L_004c4656:;
  // 0x4c4656: lea edx, [esi + 0xb0]
  edx=(uint32_t)((uint32_t)(esi+0xb0u));
  // 0x4c465c: lea edi, [esi + 0x9c]
  edi=(uint32_t)((uint32_t)(esi+0x9cu));
  // 0x4c4662: call 0x4c1720
  esp-=4; W32(esp,0x4c4667u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c1720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4667: jmp 0x4c47e8
  goto L_004c47e8;
L_004c466c:;
  // 0x4c466c: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4c4670: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c4674: lea ecx, [esi + 0x9c]
  ecx=(uint32_t)((uint32_t)(esi+0x9cu));
  // 0x4c467a: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4c467c: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c4680: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4c4683: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4c4687: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4c468a: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4c468d: jmp 0x4c47e8
  goto L_004c47e8;
L_004c4692:;
  // 0x4c4692: cmp ebx, 0xe
  { uint32_t a=ebx, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4695: jne 0x4c46e1
  if ((fa!=fb)) goto L_004c46e1;
  // 0x4c4697: call 0x60c590
  esp-=4; W32(esp,0x4c469cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c469c: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c469e: jne 0x4c46bc
  if ((fa!=fb)) goto L_004c46bc;
  // 0x4c46a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c46a1: lea ecx, [esi + 0xb0]
  ecx=(uint32_t)((uint32_t)(esi+0xb0u));
  // 0x4c46a7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c46a8: lea edx, [esi + 0x9c]
  edx=(uint32_t)((uint32_t)(esi+0x9cu));
  // 0x4c46ae: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c46af: call 0x5a2910
  esp-=4; W32(esp,0x4c46b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a2910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c46b4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c46b7: jmp 0x4c47e8
  goto L_004c47e8;
L_004c46bc:;
  // 0x4c46bc: call 0x60c590
  esp-=4; W32(esp,0x4c46c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c46c1: cmp al, 0x27
  { uint32_t a=(eax&0xffu), b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c46c3: jne 0x4c4725
  if ((fa!=fb)) goto L_004c4725;
  // 0x4c46c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c46c6: lea eax, [esi + 0xb0]
  eax=(uint32_t)((uint32_t)(esi+0xb0u));
  // 0x4c46cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c46cd: lea ecx, [esi + 0x9c]
  ecx=(uint32_t)((uint32_t)(esi+0x9cu));
  // 0x4c46d3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c46d4: call 0x5a2460
  esp-=4; W32(esp,0x4c46d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a2460(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c46d9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c46dc: jmp 0x4c47e8
  goto L_004c47e8;
L_004c46e1:;
  // 0x4c46e1: cmp ebx, 0xf
  { uint32_t a=ebx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c46e4: jne 0x4c4725
  if ((fa!=fb)) goto L_004c4725;
  // 0x4c46e6: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4c46e9: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c46ec: jne 0x4c4704
  if ((fa!=fb)) goto L_004c4704;
  // 0x4c46ee: lea eax, [esi + 0xb0]
  eax=(uint32_t)((uint32_t)(esi+0xb0u));
  // 0x4c46f4: lea edi, [esi + 0x9c]
  edi=(uint32_t)((uint32_t)(esi+0x9cu));
  // 0x4c46fa: call 0x4c17a0
  esp-=4; W32(esp,0x4c46ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c17a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c46ff: jmp 0x4c47e8
  goto L_004c47e8;
L_004c4704:;
  // 0x4c4704: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4707: jne 0x4c4725
  if ((fa!=fb)) goto L_004c4725;
  // 0x4c4709: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c470a: lea edx, [esi + 0xb0]
  edx=(uint32_t)((uint32_t)(esi+0xb0u));
  // 0x4c4710: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c4711: lea eax, [esi + 0x9c]
  eax=(uint32_t)((uint32_t)(esi+0x9cu));
  // 0x4c4717: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c4718: call 0x5a2f40
  esp-=4; W32(esp,0x4c471du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a2f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c471d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4720: jmp 0x4c47e8
  goto L_004c47e8;
L_004c4725:;
  // 0x4c4725: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c4726: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c4727: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c4728: lea ecx, [esi + 0xb0]
  ecx=(uint32_t)((uint32_t)(esi+0xb0u));
  // 0x4c472e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c472f: lea edi, [esi + 0x9c]
  edi=(uint32_t)((uint32_t)(esi+0x9cu));
  // 0x4c4735: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c4736: call 0x4c14e0
  esp-=4; W32(esp,0x4c473bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c14e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c473b: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4c473f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c4745: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4748: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c474a: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c474d: jnp 0x4c47e8
  if (!pf) goto L_004c47e8;
  // 0x4c4753: call 0x60cc90
  esp-=4; W32(esp,0x4c4758u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4758: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c475a: jne 0x4c479e
  if ((fa!=fb)) goto L_004c479e;
  // 0x4c475c: mov edx, dword ptr [0x711f9d8]
  edx=(uint32_t)(R32((uint32_t)(0x711f9d8u)));
  // 0x4c4762: mov eax, dword ptr [edx + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(edx+0x6cu)));
  // 0x4c4765: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c4767: je 0x4c476e
  if ((fr==0)) goto L_004c476e;
  // 0x4c4769: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c476c: jne 0x4c479e
  if ((fa!=fb)) goto L_004c479e;
L_004c476e:;
  // 0x4c476e: fld dword ptr [esi + 0x178]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x178u))));
  // 0x4c4774: lea eax, [esi + 0x164]
  eax=(uint32_t)((uint32_t)(esi+0x164u));
  // 0x4c477a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4c477c: fadd dword ptr [0x691f50]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f50u))); y1=y1+v; }
  // 0x4c4782: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4c4784: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4c4786: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c4789: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4c478c: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4c478f: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4c4792: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4c4795: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4c4798: fstp dword ptr [esi + 0xa0]
  W32((uint32_t)(esi+0xa0u), rt_u32f((float)y1)); (void)0;
L_004c479e:;
  // 0x4c479e: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c47a2: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4c47a4: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c47a8: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x4c47ab: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4c47af: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x4c47b2: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x4c47b6: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4c47b8: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x4c47bc: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x4c47c0: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4c47c4: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4c47c8: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x4c47cc: fld dword ptr [esp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c47d0: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y3=y3+v; }
  // 0x4c47d2: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y3)); (void)0;
  // 0x4c47d4: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4c47d6: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2+v; }
  // 0x4c47d9: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4c47dc: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1+v; }
  // 0x4c47df: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c47e2: mov ecx, dword ptr [edi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4c47e5: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
L_004c47e8:;
  // 0x4c47e8: fld dword ptr [esi + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xa0u))));
  // 0x4c47ee: fcomp dword ptr [esi + 0xac]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xacu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c47f4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c47f6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c47f9: jne 0x4c4807
  if ((fr!=0)) goto L_004c4807;
  // 0x4c47fb: mov edx, dword ptr [esi + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4c4801: mov dword ptr [esi + 0xa0], edx
  W32((uint32_t)(esi+0xa0u),edx);
L_004c4807:;
  // 0x4c4807: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c4808: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c4809: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c480a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c480d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c4840(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c4840: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c4844: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4847: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c4848: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c4849: mov ebp, dword ptr [esp + 0x2c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4c484d: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c4850: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4853: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c4854: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c4855: ja 0x4c4949
  if ((fa>fb)) goto L_004c4949;
  // 0x4c485b: jmp dword ptr [eax*4 + 0x4c4b1c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c4b1cu)); switch (t) { case 0x4c4862u: goto L_004c4862; case 0x4c487au: goto L_004c487a; case 0x4c488cu: goto L_004c488c; case 0x4c489cu: goto L_004c489c; case 0x4c48acu: goto L_004c48ac; case 0x4c48d4u: goto L_004c48d4; case 0x4c48e1u: goto L_004c48e1; case 0x4c48eeu: goto L_004c48ee; case 0x4c48fbu: goto L_004c48fb; case 0x4c4949u: goto L_004c4949; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c4862:;
  // 0x4c4862: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4c4866: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c4867: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x4c4869: lea edi, [esp + 0x14]
  edi=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4c486d: call 0x4bf400
  esp-=4; W32(esp,0x4c4872u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bf400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4872: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4875: jmp 0x4c495c
  goto L_004c495c;
L_004c487a:;
  // 0x4c487a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c487b: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4c487f: call 0x4c1d50
  esp-=4; W32(esp,0x4c4884u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c1d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4884: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4887: jmp 0x4c495c
  goto L_004c495c;
L_004c488c:;
  // 0x4c488c: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x4c488e: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c4892: call 0x4c1fb0
  esp-=4; W32(esp,0x4c4897u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c1fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4897: jmp 0x4c495c
  goto L_004c495c;
L_004c489c:;
  // 0x4c489c: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x4c489e: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c48a2: call 0x4c21c0
  esp-=4; W32(esp,0x4c48a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c21c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c48a7: jmp 0x4c495c
  goto L_004c495c;
L_004c48ac:;
  // 0x4c48ac: mov eax, dword ptr [ebp + 0x53d8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x53d8u)));
  // 0x4c48b2: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x4c48b5: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4c48b9: mov edx, dword ptr [eax + 0x38]
  edx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x4c48bc: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4c48c0: mov eax, dword ptr [eax + 0x24]
  eax=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x4c48c3: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4c48c7: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x4c48cf: jmp 0x4c495c
  goto L_004c495c;
L_004c48d4:;
  // 0x4c48d4: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x4c48d6: lea ebx, [esp + 0x10]
  ebx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c48da: call 0x4c2a80
  esp-=4; W32(esp,0x4c48dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c2a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c48df: jmp 0x4c495c
  goto L_004c495c;
L_004c48e1:;
  // 0x4c48e1: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4c48e3: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c48e7: call 0x4c2ce0
  esp-=4; W32(esp,0x4c48ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c2ce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c48ec: jmp 0x4c495c
  goto L_004c495c;
L_004c48ee:;
  // 0x4c48ee: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x4c48f0: lea ebx, [esp + 0x10]
  ebx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c48f4: call 0x4c2e20
  esp-=4; W32(esp,0x4c48f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c2e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c48f9: jmp 0x4c495c
  goto L_004c495c;
L_004c48fb:;
  // 0x4c48fb: call 0x60c590
  esp-=4; W32(esp,0x4c4900u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4900: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4902: je 0x4c4939
  if ((fa==fb)) goto L_004c4939;
  // 0x4c4904: cmp al, 0x23
  { uint32_t a=(eax&0xffu), b=0x23u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4906: je 0x4c4929
  if ((fa==fb)) goto L_004c4929;
  // 0x4c4908: cmp al, 0x27
  { uint32_t a=(eax&0xffu), b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c490a: je 0x4c4919
  if ((fa==fb)) goto L_004c4919;
  // 0x4c490c: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4c4910: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c4911: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c4912: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4c4916: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c4917: jmp 0x4c4954
  goto L_004c4954;
L_004c4919:;
  // 0x4c4919: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c491d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c491e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c491f: call 0x5a22c0
  esp-=4; W32(esp,0x4c4924u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a22c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4924: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4927: jmp 0x4c495c
  goto L_004c495c;
L_004c4929:;
  // 0x4c4929: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c492d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c492e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c492f: call 0x5a2c50
  esp-=4; W32(esp,0x4c4934u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a2c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4934: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4937: jmp 0x4c495c
  goto L_004c495c;
L_004c4939:;
  // 0x4c4939: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c493d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c493e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c493f: call 0x5a1e00
  esp-=4; W32(esp,0x4c4944u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4944: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4947: jmp 0x4c495c
  goto L_004c495c;
L_004c4949:;
  // 0x4c4949: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4c494d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c494e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c494f: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4c4953: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_004c4954:;
  // 0x4c4954: call 0x4c2730
  esp-=4; W32(esp,0x4c4959u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c2730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4959: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c495c:;
  // 0x4c495c: test byte ptr [0x711a608], 0x10
  { uint32_t r=R8((uint32_t)(0x711a608u))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4963: je 0x4c4983
  if ((fr==0)) goto L_004c4983;
  // 0x4c4965: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c4969: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c496d: lea edx, [ebp + 0x50]
  edx=(uint32_t)((uint32_t)(ebp+0x50u));
  // 0x4c4970: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4c4972: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4c4976: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4c4979: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4c497d: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4c4980: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
L_004c4983:;
  // 0x4c4983: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4c4987: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c498a: ja 0x4c49a5
  if ((fa>fb)) goto L_004c49a5;
  // 0x4c498c: movzx edx, byte ptr [eax + 0x4c4b60]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4c4b60u)));
  // 0x4c4993: jmp dword ptr [edx*4 + 0x4c4b54]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4c4b54u)); switch (t) { case 0x4c499au: goto L_004c499a; case 0x4c499eu: goto L_004c499e; case 0x4c49a5u: goto L_004c49a5; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c499a:;
  // 0x4c499a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c499c: jmp 0x4c49a9
  goto L_004c49a9;
L_004c499e:;
  // 0x4c499e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c49a3: jmp 0x4c49a9
  goto L_004c49a9;
L_004c49a5:;
  // 0x4c49a5: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
L_004c49a9:;
  // 0x4c49a9: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c49ac: je 0x4c49c7
  if ((fa==fb)) goto L_004c49c7;
  // 0x4c49ae: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c49af: jne 0x4c4a2e
  if (!zf) goto L_004c4a2e;
  // 0x4c49b1: push 0x43fa0000
  { uint32_t v=0x43fa0000u; esp-=4; W32(esp,v); }
  // 0x4c49b6: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x4c49b8: lea esi, [esp + 0x14]
  esi=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4c49bc: lea ebx, [esp + 0x24]
  ebx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4c49c0: call 0x4bf620
  esp-=4; W32(esp,0x4c49c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bf620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c49c5: jmp 0x4c4a2b
  goto L_004c4a2b;
L_004c49c7:;
  // 0x4c49c7: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4c49cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c49cc: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4c49ce: call 0x4c1cc0
  esp-=4; W32(esp,0x4c49d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c1cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c49d3: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4c49d7: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4c49db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c49dc: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x4c49de: lea esi, [esp + 0x18]
  esi=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4c49e2: lea ebx, [esp + 0x28]
  ebx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4c49e6: call 0x4bf620
  esp-=4; W32(esp,0x4c49ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bf620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c49eb: mov esi, dword ptr [esp + 0x40]
  esi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4c49ef: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c49f2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c49f4: je 0x4c49fb
  if ((fr==0)) goto L_004c49fb;
  // 0x4c49f6: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c49f9: jne 0x4c4a1a
  if ((fa!=fb)) goto L_004c4a1a;
L_004c49fb:;
  // 0x4c49fb: test byte ptr [esp + 0x40], 8
  { uint32_t r=R8((uint32_t)(esp+0x40u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4a00: jne 0x4c4a1a
  if ((fr!=0)) goto L_004c4a1a;
  // 0x4c4a02: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4c4a06: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4c4a0a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c4a0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c4a0c: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4c4a10: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c4a11: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c4a12: call 0x4c3150
  esp-=4; W32(esp,0x4c4a17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c3150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4a17: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c4a1a:;
  // 0x4c4a1a: cmp esi, 0xf
  { uint32_t a=esi, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4a1d: je 0x4c4a2e
  if ((fa==fb)) goto L_004c4a2e;
  // 0x4c4a1f: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4c4a23: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c4a24: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x4c4a26: call 0x4bf710
  esp-=4; W32(esp,0x4c4a2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bf710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004c4a2b:;
  // 0x4c4a2b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c4a2e:;
  // 0x4c4a2e: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4c4a32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c4a33: call 0x60bae0
  esp-=4; W32(esp,0x4c4a38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4a38: fstp dword ptr [ebp + 0x15c]
  W32((uint32_t)(ebp+0x15cu), rt_u32f((float)y1)); (void)0;
  // 0x4c4a3e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4a41: call 0x60d8e0
  esp-=4; W32(esp,0x4c4a46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4a46: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c4a4c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c4a4e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4a51: jp 0x4c4a75
  if (pf) goto L_004c4a75;
  // 0x4c4a53: test byte ptr [0x711a608], 0x10
  { uint32_t r=R8((uint32_t)(0x711a608u))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4a5a: jne 0x4c4a75
  if ((fr!=0)) goto L_004c4a75;
  // 0x4c4a5c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c4a5e: mov dword ptr [ebp + 0x14c], eax
  W32((uint32_t)(ebp+0x14cu),eax);
  // 0x4c4a64: mov dword ptr [ebp + 0x154], eax
  W32((uint32_t)(ebp+0x154u),eax);
  // 0x4c4a6a: mov dword ptr [ebp + 0x160], eax
  W32((uint32_t)(ebp+0x160u),eax);
  // 0x4c4a70: jmp 0x4c4af6
  goto L_004c4af6;
L_004c4a75:;
  // 0x4c4a75: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4c4a79: fadd dword ptr [ebp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x50u))); y1=y1+v; }
  // 0x4c4a7c: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x4c4a7f: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4c4a83: fadd dword ptr [ebp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x54u))); y1=y1+v; }
  // 0x4c4a86: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4c4a89: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4c4a8d: fadd dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); y1=y1+v; }
  // 0x4c4a90: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4c4a93: mov ecx, dword ptr [ebp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x4c4a96: mov dword ptr [ebp + 0x5c], ecx
  W32((uint32_t)(ebp+0x5cu),ecx);
  // 0x4c4a99: call 0x60d8e0
  esp-=4; W32(esp,0x4c4a9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4a9e: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4c4aa4: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4c4aa8: mov dword ptr [ebp + 0x158], edx
  W32((uint32_t)(ebp+0x158u),edx);
  // 0x4c4aae: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4c4ab2: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4c4ab4: fstp dword ptr [ebp + 0x14c]
  W32((uint32_t)(ebp+0x14cu), rt_u32f((float)y2)); (void)0;
  // 0x4c4aba: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4c4abe: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4c4ac0: fstp dword ptr [ebp + 0x150]
  W32((uint32_t)(ebp+0x150u), rt_u32f((float)y2)); (void)0;
  // 0x4c4ac6: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4c4aca: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4c4acc: fstp dword ptr [ebp + 0x154]
  W32((uint32_t)(ebp+0x154u), rt_u32f((float)y2)); (void)0;
  // 0x4c4ad2: fstp st(0)
  y1=y1; (void)0;
  // 0x4c4ad4: fld dword ptr [ebp + 0x154]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x154u))));
  // 0x4c4ada: fld dword ptr [ebp + 0x14c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x14cu))));
  // 0x4c4ae0: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4c4ae2: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4c4ae4: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4c4ae6: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4c4ae8: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4c4aea: fsqrt 
  y3=sqrt(y3);
  // 0x4c4aec: fstp dword ptr [ebp + 0x160]
  W32((uint32_t)(ebp+0x160u), rt_u32f((float)y3)); (void)0;
  // 0x4c4af2: fstp st(0)
  y2=y2; (void)0;
  // 0x4c4af4: fstp st(0)
  y1=y1; (void)0;
L_004c4af6:;
  // 0x4c4af6: fld dword ptr [ebp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x4c4af9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c4afa: fsub dword ptr [ebp + 0x174]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x174u))); y1=y1-v; }
  // 0x4c4b00: add ebp, 0x53d8
  { uint32_t a=ebp, b=0x53d8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4c4b06: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c4b09: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c4b0a: call 0x5a1c90
  esp-=4; W32(esp,0x4c4b0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4b0f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4b12: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c4b13: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c4b14: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c4b15: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c4b16: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4b19: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
