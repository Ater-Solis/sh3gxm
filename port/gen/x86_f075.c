#include "x86rt.h"
#include "x86_funcs.h"

void F_004e3800(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e3800: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e3801: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4e3803: sub esp, 0x110
  { uint32_t a=esp, b=0x110u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e3809: mov eax, 0x20
  eax=(uint32_t)(0x20u);
  // 0x4e380e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e380f: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x4e3812: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x4e3815: mov eax, 0xbba148
  eax=(uint32_t)(0xbba148u);
  // 0x4e381a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e381b: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x4e3820: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e3822: lea edx, [ebp - 0xd0]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff30u));
  // 0x4e3828: mov dword ptr [ebp - 0x30], 0x90
  W32((uint32_t)(ebp+0xffffffd0u),0x90u);
  // 0x4e382f: mov dword ptr [ebp - 0x24], 0x40
  W32((uint32_t)(ebp+0xffffffdcu),0x40u);
  // 0x4e3836: mov dword ptr [ebp - 0x50], 0
  W32((uint32_t)(ebp+0xffffffb0u),0x0u);
  // 0x4e383d: mov dword ptr [ebp - 0x4c], 0x3f000000
  W32((uint32_t)(ebp+0xffffffb4u),0x3f000000u);
  // 0x4e3844: mov dword ptr [ebp - 0x48], 0
  W32((uint32_t)(ebp+0xffffffb8u),0x0u);
  // 0x4e384b: mov dword ptr [ebp - 0x44], 0
  W32((uint32_t)(ebp+0xffffffbcu),0x0u);
  // 0x4e3852: mov dword ptr [ebp - 0x40], 0x3e800000
  W32((uint32_t)(ebp+0xffffffc0u),0x3e800000u);
  // 0x4e3859: mov dword ptr [ebp - 0x3c], 0
  W32((uint32_t)(ebp+0xffffffc4u),0x0u);
  // 0x4e3860: mov dword ptr [ebp - 0x38], 0x3e800000
  W32((uint32_t)(ebp+0xffffffc8u),0x3e800000u);
  // 0x4e3867: mov dword ptr [ebp - 0x34], 0x3f000000
  W32((uint32_t)(ebp+0xffffffccu),0x3f000000u);
  // 0x4e386e: mov dword ptr [ebp - 0x90], 0xc3480000
  W32((uint32_t)(ebp+0xffffff70u),0xc3480000u);
  // 0x4e3878: mov dword ptr [ebp - 0x8c], 0
  W32((uint32_t)(ebp+0xffffff74u),0x0u);
  // 0x4e3882: mov dword ptr [ebp - 0x88], 0x43480000
  W32((uint32_t)(ebp+0xffffff78u),0x43480000u);
  // 0x4e388c: mov dword ptr [ebp - 0x84], 0x3f800000
  W32((uint32_t)(ebp+0xffffff7cu),0x3f800000u);
  // 0x4e3896: mov dword ptr [ebp - 0x80], 0xc3480000
  W32((uint32_t)(ebp+0xffffff80u),0xc3480000u);
  // 0x4e389d: mov dword ptr [ebp - 0x7c], 0
  W32((uint32_t)(ebp+0xffffff84u),0x0u);
  // 0x4e38a4: mov dword ptr [ebp - 0x78], 0xc3480000
  W32((uint32_t)(ebp+0xffffff88u),0xc3480000u);
  // 0x4e38ab: mov dword ptr [ebp - 0x74], 0x3f800000
  W32((uint32_t)(ebp+0xffffff8cu),0x3f800000u);
  // 0x4e38b2: mov dword ptr [ebp - 0x70], 0x43480000
  W32((uint32_t)(ebp+0xffffff90u),0x43480000u);
  // 0x4e38b9: mov dword ptr [ebp - 0x6c], 0
  W32((uint32_t)(ebp+0xffffff94u),0x0u);
  // 0x4e38c0: mov dword ptr [ebp - 0x68], 0xc3480000
  W32((uint32_t)(ebp+0xffffff98u),0xc3480000u);
  // 0x4e38c7: mov dword ptr [ebp - 0x64], 0x3f800000
  W32((uint32_t)(ebp+0xffffff9cu),0x3f800000u);
  // 0x4e38ce: mov dword ptr [ebp - 0x60], 0x43480000
  W32((uint32_t)(ebp+0xffffffa0u),0x43480000u);
  // 0x4e38d5: mov dword ptr [ebp - 0x5c], 0
  W32((uint32_t)(ebp+0xffffffa4u),0x0u);
  // 0x4e38dc: mov dword ptr [ebp - 0x58], 0x43480000
  W32((uint32_t)(ebp+0xffffffa8u),0x43480000u);
  // 0x4e38e3: mov dword ptr [ebp - 0x54], 0x3f800000
  W32((uint32_t)(ebp+0xffffffacu),0x3f800000u);
  // 0x4e38ea: call 0x4e0b40
  esp-=4; W32(esp,0x4e38efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e0b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e38ef: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e38f2: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e38f4: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x4e38f7: jmp 0x4e3900
  goto L_004e3900;
L_004e38f9:;
  // 0x4e38f9: mov edi, dword ptr [ebp - 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e38fc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004e3900:;
  // 0x4e3900: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4e3902: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e3905: je 0x4e3965
  if ((fa==fb)) goto L_004e3965;
  // 0x4e3907: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e3908: je 0x4e3939
  if (zf) goto L_004e3939;
  // 0x4e390a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e390b: jne 0x4e397f
  if (!zf) goto L_004e397f;
  // 0x4e390d: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e3913: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x4e3919: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x4e391c: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e3922: fmul dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); y1=y1*v; }
  // 0x4e3928: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x4e392b: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e3931: fmul dword ptr [0x694594]
  { double v=(double)rt_f32(R32((uint32_t)(0x694594u))); y1=y1*v; }
  // 0x4e3937: jmp 0x4e397c
  goto L_004e397c;
L_004e3939:;
  // 0x4e3939: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e393f: fmul dword ptr [0x694590]
  { double v=(double)rt_f32(R32((uint32_t)(0x694590u))); y1=y1*v; }
  // 0x4e3945: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x4e3948: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e394e: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4e3954: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x4e3957: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e395d: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x4e3963: jmp 0x4e397c
  goto L_004e397c;
L_004e3965:;
  // 0x4e3965: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e396b: mov eax, dword ptr [0xbba1f8]
  eax=(uint32_t)(R32((uint32_t)(0xbba1f8u)));
  // 0x4e3970: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4e3976: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x4e3979: fst dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1));
L_004e397c:;
  // 0x4e397c: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
L_004e397f:;
  // 0x4e397f: fld dword ptr [ebp - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x4e3982: lea ecx, [edi + 0x18]
  ecx=(uint32_t)((uint32_t)(edi+0x18u));
  // 0x4e3985: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e3988: fadd dword ptr [ecx + ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+ebx))); y1=y1+v; }
  // 0x4e398b: lea esi, [ecx + ebx]
  esi=(uint32_t)((uint32_t)(ecx+ebx));
  // 0x4e398e: mov dword ptr [ebp - 8], esi
  W32((uint32_t)(ebp+0xfffffff8u),esi);
  // 0x4e3991: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4e3993: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x4e3996: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x4e3999: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4e399c: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x4e399f: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4e39a2: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4e39a5: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4e39a8: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x4e39ab: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4e39ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e39ae: call 0x60baa0
  esp-=4; W32(esp,0x4e39b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e39b3: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4e39b5: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4e39b8: mov ecx, dword ptr [edi + ebx + 0x184]
  ecx=(uint32_t)(R32((uint32_t)(edi+ebx+0x184u)));
  // 0x4e39bf: lea esi, [edi + ebx]
  esi=(uint32_t)((uint32_t)(edi+ebx));
  // 0x4e39c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e39c3: call 0x60baa0
  esp-=4; W32(esp,0x4e39c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e39c8: fstp dword ptr [esi + 0x184]
  W32((uint32_t)(esi+0x184u), rt_u32f((float)y1)); (void)0;
  // 0x4e39ce: mov edx, dword ptr [esi + 0x188]
  edx=(uint32_t)(R32((uint32_t)(esi+0x188u)));
  // 0x4e39d4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e39d5: call 0x60baa0
  esp-=4; W32(esp,0x4e39dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e39da: fstp dword ptr [esi + 0x188]
  W32((uint32_t)(esi+0x188u), rt_u32f((float)y1)); (void)0;
  // 0x4e39e0: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4e39e3: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4e39e8: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4e39ed: lea edi, [ebp - 0x110]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffef0u));
  // 0x4e39f3: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4e39f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e39f6: lea ecx, [ebp - 0x110]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffef0u));
  // 0x4e39fc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e39fd: call 0x60bca0
  esp-=4; W32(esp,0x4e3a02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3a02: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e3a05: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e3a08: lea edi, [eax + ebx]
  edi=(uint32_t)((uint32_t)(eax+ebx));
  // 0x4e3a0b: lea edx, [ebp - 0x90]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff70u));
  // 0x4e3a11: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e3a14: mov dword ptr [ebp - 0xc], edi
  W32((uint32_t)(ebp+0xfffffff4u),edi);
  // 0x4e3a17: mov dword ptr [ebp - 0x10], 0
  W32((uint32_t)(ebp+0xfffffff0u),0x0u);
  // 0x4e3a1e: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
  // 0x4e3a21: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_004e3a24:;
  // 0x4e3a24: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4e3a27: lea ecx, [ebp - 0x110]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffef0u));
  // 0x4e3a2d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e3a2e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e3a2f: lea esi, [edi - 8]
  esi=(uint32_t)((uint32_t)(edi+0xfffffff8u));
  // 0x4e3a32: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e3a33: call 0x62ade0
  esp-=4; W32(esp,0x4e3a38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3a38: fld dword ptr [ebp - 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff60u))));
  // 0x4e3a3e: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4e3a40: mov eax, dword ptr [ebp - 0x94]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff6cu)));
  // 0x4e3a46: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4e3a48: fld dword ptr [ebp - 0x9c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff64u))));
  // 0x4e3a4e: fadd dword ptr [edi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))); y1=y1+v; }
  // 0x4e3a51: fstp dword ptr [edi - 4]
  W32((uint32_t)(edi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x4e3a54: fld dword ptr [ebp - 0x98]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff68u))));
  // 0x4e3a5a: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x4e3a5c: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x4e3a5f: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4e3a61: call 0x4a5710
  esp-=4; W32(esp,0x4e3a66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a5710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3a66: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e3a68: jne 0x4e3a8f
  if ((fr!=0)) goto L_004e3a8f;
  // 0x4e3a6a: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e3a6d: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x4e3a70: lea eax, [edx + ecx*4 + 0xc]
  eax=(uint32_t)((uint32_t)(edx+ecx*4u+0xcu));
  // 0x4e3a74: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4e3a76: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4e3a79: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e3a7c: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e3a7e: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4e3a80: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4e3a83: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4e3a86: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4e3a89: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4e3a8c: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
L_004e3a8f:;
  // 0x4e3a8f: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x4e3a92: mov esi, dword ptr [ebp - 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4e3a95: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e3a96: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4e3a99: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4e3a9c: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e3a9f: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x4e3aa2: mov dword ptr [ebp - 8], esi
  W32((uint32_t)(ebp+0xfffffff8u),esi);
  // 0x4e3aa5: jl 0x4e3a24
  if (((int32_t)fa<(int32_t)fb)) goto L_004e3a24;
  // 0x4e3aab: mov esi, dword ptr [ebp - 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x4e3aae: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e3ab0: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x4e3ab3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e3ab4: lea ecx, [ebp - 0x40]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x4e3ab7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e3ab8: lea edx, [ebp - 0x50]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x4e3abb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e3abc: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x4e3abf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e3ac0: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x4e3ac3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e3ac4: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4e3ac7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e3ac8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e3ac9: call 0x4e0580
  esp-=4; W32(esp,0x4e3aceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e0580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3ace: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e3ad1: call 0x4a5710
  esp-=4; W32(esp,0x4e3ad6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a5710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3ad6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e3ad8: jne 0x4e3ce8
  if ((fr!=0)) goto L_004e3ce8;
  // 0x4e3ade: mov eax, dword ptr [0xbba268]
  eax=(uint32_t)(R32((uint32_t)(0xbba268u)));
  // 0x4e3ae3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e3ae4: je 0x4e3bf3
  if (zf) goto L_004e3bf3;
  // 0x4e3aea: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e3aed: jne 0x4e3d8a
  if ((fa!=fb)) goto L_004e3d8a;
  // 0x4e3af3: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e3af6: fld dword ptr [0xbba26c]
  y1=((double)rt_f32(R32((uint32_t)(0xbba26cu))));
  // 0x4e3afc: lea ecx, [edx*4]
  ecx=(uint32_t)((uint32_t)(edx*4u));
  // 0x4e3b03: add edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e3b06: shl edx, 6
  { uint32_t n=0x6u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e3b09: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e3b0b: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4e3b0d: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e3b10: fsub dword ptr [eax + ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ebx+0x8u))); y1=y1-v; }
  // 0x4e3b14: lea esi, [eax + 0xbba298]
  esi=(uint32_t)((uint32_t)(eax+0xbba298u));
  // 0x4e3b1a: fadd dword ptr [0xbba26c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba26cu))); y1=y1+v; }
  // 0x4e3b20: fstp dword ptr [eax + ebx + 0xc8]
  W32((uint32_t)(eax+ebx+0xc8u), rt_u32f((float)y1)); (void)0;
  // 0x4e3b27: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4e3b29: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x4e3b2b: fld dword ptr [0xbba26c]
  y1=((double)rt_f32(R32((uint32_t)(0xbba26cu))));
  // 0x4e3b31: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4e3b34: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x4e3b37: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4e3b3a: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x4e3b3d: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4e3b40: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x4e3b43: fsub dword ptr [eax + ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ebx+0x18u))); y1=y1-v; }
  // 0x4e3b47: lea edx, [ecx + 0xd]
  edx=(uint32_t)((uint32_t)(ecx+0xdu));
  // 0x4e3b4a: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e3b4d: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e3b4f: fadd dword ptr [0xbba26c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba26cu))); y1=y1+v; }
  // 0x4e3b55: lea esi, [eax + 0xbba2a8]
  esi=(uint32_t)((uint32_t)(eax+0xbba2a8u));
  // 0x4e3b5b: fstp dword ptr [eax + ebx + 0xd8]
  W32((uint32_t)(eax+ebx+0xd8u), rt_u32f((float)y1)); (void)0;
  // 0x4e3b62: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4e3b64: fld dword ptr [0xbba26c]
  y1=((double)rt_f32(R32((uint32_t)(0xbba26cu))));
  // 0x4e3b6a: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x4e3b6c: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4e3b6f: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x4e3b72: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4e3b75: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x4e3b78: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4e3b7b: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x4e3b7e: fsub dword ptr [eax + ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ebx+0x28u))); y1=y1-v; }
  // 0x4e3b82: lea edx, [ecx + 0xe]
  edx=(uint32_t)((uint32_t)(ecx+0xeu));
  // 0x4e3b85: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e3b88: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e3b8a: fadd dword ptr [0xbba26c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba26cu))); y1=y1+v; }
  // 0x4e3b90: lea esi, [eax + 0xbba2b8]
  esi=(uint32_t)((uint32_t)(eax+0xbba2b8u));
  // 0x4e3b96: add ecx, 0xf
  { uint32_t a=ecx, b=0xfu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e3b99: fstp dword ptr [eax + ebx + 0xe8]
  W32((uint32_t)(eax+ebx+0xe8u), rt_u32f((float)y1)); (void)0;
  // 0x4e3ba0: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4e3ba2: fld dword ptr [0xbba26c]
  y1=((double)rt_f32(R32((uint32_t)(0xbba26cu))));
  // 0x4e3ba8: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x4e3baa: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4e3bad: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x4e3bb0: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4e3bb3: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x4e3bb6: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4e3bb9: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x4e3bbc: fsub dword ptr [eax + ebx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ebx+0x38u))); y1=y1-v; }
  // 0x4e3bc0: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e3bc3: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e3bc5: fadd dword ptr [0xbba26c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba26cu))); y1=y1+v; }
  // 0x4e3bcb: fstp dword ptr [eax + ebx + 0xf8]
  W32((uint32_t)(eax+ebx+0xf8u), rt_u32f((float)y1)); (void)0;
  // 0x4e3bd2: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4e3bd4: lea eax, [eax + 0xbba2c8]
  eax=(uint32_t)((uint32_t)(eax+0xbba2c8u));
  // 0x4e3bda: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4e3bdc: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4e3bdf: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4e3be2: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4e3be5: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4e3be8: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4e3beb: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4e3bee: jmp 0x4e3d87
  goto L_004e3d87;
L_004e3bf3:;
  // 0x4e3bf3: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e3bf6: fld dword ptr [0xbba26c]
  y1=((double)rt_f32(R32((uint32_t)(0xbba26cu))));
  // 0x4e3bfc: lea ecx, [edx*4]
  ecx=(uint32_t)((uint32_t)(edx*4u));
  // 0x4e3c03: add edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e3c06: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4e3c08: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e3c0b: fsub dword ptr [eax + ebx]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ebx))); y1=y1-v; }
  // 0x4e3c0e: shl edx, 6
  { uint32_t n=0x6u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e3c11: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e3c13: lea esi, [eax + 0xbba298]
  esi=(uint32_t)((uint32_t)(eax+0xbba298u));
  // 0x4e3c19: fadd dword ptr [0xbba26c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba26cu))); y1=y1+v; }
  // 0x4e3c1f: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x4e3c21: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4e3c23: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x4e3c25: fld dword ptr [0xbba26c]
  y1=((double)rt_f32(R32((uint32_t)(0xbba26cu))));
  // 0x4e3c2b: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4e3c2e: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x4e3c31: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4e3c34: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x4e3c37: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4e3c3a: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x4e3c3d: fsub dword ptr [eax + ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ebx+0x10u))); y1=y1-v; }
  // 0x4e3c41: lea edx, [ecx + 0xd]
  edx=(uint32_t)((uint32_t)(ecx+0xdu));
  // 0x4e3c44: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e3c47: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e3c49: fadd dword ptr [0xbba26c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba26cu))); y1=y1+v; }
  // 0x4e3c4f: lea esi, [eax + 0xbba2a8]
  esi=(uint32_t)((uint32_t)(eax+0xbba2a8u));
  // 0x4e3c55: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x4e3c57: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4e3c59: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x4e3c5b: fld dword ptr [0xbba26c]
  y1=((double)rt_f32(R32((uint32_t)(0xbba26cu))));
  // 0x4e3c61: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4e3c64: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x4e3c67: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4e3c6a: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x4e3c6d: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4e3c70: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x4e3c73: lea esi, [ecx + 2]
  esi=(uint32_t)((uint32_t)(ecx+0x2u));
  // 0x4e3c76: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4e3c79: fsub dword ptr [esi + ebx]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ebx))); y1=y1-v; }
  // 0x4e3c7c: lea edx, [ecx + 0xe]
  edx=(uint32_t)((uint32_t)(ecx+0xeu));
  // 0x4e3c7f: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e3c82: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e3c84: fadd dword ptr [0xbba26c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba26cu))); y1=y1+v; }
  // 0x4e3c8a: lea esi, [eax + 0xbba2b8]
  esi=(uint32_t)((uint32_t)(eax+0xbba2b8u));
  // 0x4e3c90: lea eax, [eax + 0xbba2c8]
  eax=(uint32_t)((uint32_t)(eax+0xbba2c8u));
  // 0x4e3c96: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x4e3c98: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4e3c9a: fld dword ptr [0xbba26c]
  y1=((double)rt_f32(R32((uint32_t)(0xbba26cu))));
  // 0x4e3ca0: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x4e3ca2: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4e3ca5: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x4e3ca8: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4e3cab: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x4e3cae: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4e3cb1: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x4e3cb4: lea edx, [ecx + 0xf]
  edx=(uint32_t)((uint32_t)(ecx+0xfu));
  // 0x4e3cb7: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e3cba: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e3cbc: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e3cbf: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e3cc2: fsub dword ptr [ecx + ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+ebx))); y1=y1-v; }
  // 0x4e3cc5: fadd dword ptr [0xbba26c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba26cu))); y1=y1+v; }
  // 0x4e3ccb: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x4e3ccd: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4e3ccf: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4e3cd1: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4e3cd4: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4e3cd7: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4e3cda: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4e3cdd: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4e3ce0: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4e3ce3: jmp 0x4e3d87
  goto L_004e3d87;
L_004e3ce8:;
  // 0x4e3ce8: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e3ceb: lea ecx, [edx*4]
  ecx=(uint32_t)((uint32_t)(edx*4u));
  // 0x4e3cf2: add edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e3cf5: shl edx, 6
  { uint32_t n=0x6u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e3cf8: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e3cfa: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4e3cfc: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e3cff: lea esi, [eax + 0xbba298]
  esi=(uint32_t)((uint32_t)(eax+0xbba298u));
  // 0x4e3d05: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4e3d07: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x4e3d09: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4e3d0c: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x4e3d0f: mov edi, dword ptr [esi + 8]
  edi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4e3d12: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x4e3d15: mov esi, dword ptr [esi + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4e3d18: mov dword ptr [edx + 0xc], esi
  W32((uint32_t)(edx+0xcu),esi);
  // 0x4e3d1b: lea esi, [ecx + 0xd]
  esi=(uint32_t)((uint32_t)(ecx+0xdu));
  // 0x4e3d1e: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4e3d21: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4e3d23: lea edx, [eax + 0xbba2a8]
  edx=(uint32_t)((uint32_t)(eax+0xbba2a8u));
  // 0x4e3d29: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4e3d2b: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x4e3d2d: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4e3d30: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x4e3d33: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4e3d36: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x4e3d39: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4e3d3c: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x4e3d3f: lea esi, [ecx + 0xe]
  esi=(uint32_t)((uint32_t)(ecx+0xeu));
  // 0x4e3d42: lea edx, [eax + 0xbba2b8]
  edx=(uint32_t)((uint32_t)(eax+0xbba2b8u));
  // 0x4e3d48: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4e3d4a: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4e3d4d: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4e3d4f: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x4e3d51: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4e3d54: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x4e3d57: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4e3d5a: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x4e3d5d: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4e3d60: add ecx, 0xf
  { uint32_t a=ecx, b=0xfu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e3d63: lea eax, [eax + 0xbba2c8]
  eax=(uint32_t)((uint32_t)(eax+0xbba2c8u));
  // 0x4e3d69: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e3d6c: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x4e3d6f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4e3d71: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e3d73: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4e3d75: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4e3d78: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4e3d7b: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4e3d7e: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4e3d81: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4e3d84: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
L_004e3d87:;
  // 0x4e3d87: mov esi, dword ptr [ebp - 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
L_004e3d8a:;
  // 0x4e3d8a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e3d8c: lea ecx, [ebp - 0x30]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x4e3d8f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e3d90: lea edx, [ebp - 0x40]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x4e3d93: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e3d94: lea eax, [ebp - 0x50]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x4e3d97: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e3d98: lea ecx, [esi + 0xf0]
  ecx=(uint32_t)((uint32_t)(esi+0xf0u));
  // 0x4e3d9e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e3d9f: lea edx, [esi + 0xe0]
  edx=(uint32_t)((uint32_t)(esi+0xe0u));
  // 0x4e3da5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e3da6: add esi, 0xd0
  { uint32_t a=esi, b=0xd0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4e3dac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e3dad: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4e3db0: lea eax, [esi + 3]
  eax=(uint32_t)((uint32_t)(esi+0x3u));
  // 0x4e3db3: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e3db6: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e3db8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e3db9: call 0x4e0580
  esp-=4; W32(esp,0x4e3dbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e0580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3dbe: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e3dc1: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e3dc2: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e3dc5: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
  // 0x4e3dc8: jl 0x4e38f9
  if (((int32_t)fa<(int32_t)fb)) goto L_004e38f9;
  // 0x4e3dce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e3dcf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e3dd0: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4e3dd2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e3dd3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e3de0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e3de0: call 0x4e0e10
  esp-=4; W32(esp,0x4e3de5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e0e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e3de5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e3dea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e3df0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e3df0: mov ecx, dword ptr [0xbba274]
  ecx=(uint32_t)(R32((uint32_t)(0xbba274u)));
  // 0x4e3df6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e3df8: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4e3dfc: jne 0x4e3e0d
  if ((fr!=0)) goto L_004e3e0d;
  // 0x4e3dfe: cmp dword ptr [eax + 0x3c], 1
  { uint32_t a=R32((uint32_t)(eax+0x3cu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e3e02: jne 0x4e3e19
  if ((fa!=fb)) goto L_004e3e19;
  // 0x4e3e04: mov dword ptr [eax + 0x3c], 2
  W32((uint32_t)(eax+0x3cu),0x2u);
  // 0x4e3e0b: jmp 0x4e3e19
  goto L_004e3e19;
L_004e3e0d:;
  // 0x4e3e0d: cmp ecx, -1
  { uint32_t a=ecx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e3e10: jne 0x4e3e19
  if ((fa!=fb)) goto L_004e3e19;
  // 0x4e3e12: mov dword ptr [eax + 0x3c], 3
  W32((uint32_t)(eax+0x3cu),0x3u);
L_004e3e19:;
  // 0x4e3e19: mov ecx, dword ptr [eax + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x3cu)));
  // 0x4e3e1c: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e3e1f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e3e20: ja 0x4e3ea9
  if ((fa>fb)) goto L_004e3ea9;
  // 0x4e3e26: jmp dword ptr [ecx*4 + 0x4e3eb0]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4e3eb0u)); switch (t) { case 0x4e3e2du: goto L_004e3e2d; case 0x4e3e47u: goto L_004e3e47; case 0x4e3e61u: goto L_004e3e61; case 0x4e3e9fu: goto L_004e3e9f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e3e2d:;
  // 0x4e3e2d: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e3e30: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e3e31: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4e3e35: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e3e38: call 0x4dfc60
  esp-=4; W32(esp,0x4e3e3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dfc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3e3d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e3e40: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e3e45: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e3e46: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004e3e47:;
  // 0x4e3e47: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4e3e4b: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e3e4e: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e3e51: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e3e52: call 0x4e1340
  esp-=4; W32(esp,0x4e3e57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e1340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3e57: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e3e5a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e3e5f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e3e60: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004e3e61:;
  // 0x4e3e61: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e3e67: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4e3e6b: fadd dword ptr [eax + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x34u))); y1=y1+v; }
  // 0x4e3e6e: lea esi, [eax + 0x10]
  esi=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x4e3e71: add edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e3e74: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e3e75: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e3e76: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4e3e79: call 0x4e0e90
  esp-=4; W32(esp,0x4e3e7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e0e90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3e7e: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4e3e81: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e3e87: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e3e8a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e3e8c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e3e8f: jne 0x4e3ea9
  if ((fr!=0)) goto L_004e3ea9;
  // 0x4e3e91: mov dword ptr [esi + 0x2c], 3
  W32((uint32_t)(esi+0x2cu),0x3u);
  // 0x4e3e98: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e3e9d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e3e9e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004e3e9f:;
  // 0x4e3e9f: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4e3ea3: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
L_004e3ea9:;
  // 0x4e3ea9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e3eae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e3eaf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e3ec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e3ec0: call 0x4e0e10
  esp-=4; W32(esp,0x4e3ec5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e0e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e3ec5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e3eca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e3ed0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e3ed0: call 0x4e0e10
  esp-=4; W32(esp,0x4e3ed5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e0e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e3ed5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e3eda: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e3ee0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e3ee0: call 0x4e0e10
  esp-=4; W32(esp,0x4e3ee5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e0e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e3ee5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e3eea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e3ef0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e3ef0: mov eax, dword ptr [0xbba278]
  eax=(uint32_t)(R32((uint32_t)(0xbba278u)));
  // 0x4e3ef5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e3ef7: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4e3efb: jg 0x4e3f0a
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_004e3f0a;
  // 0x4e3efd: cmp dword ptr [eax + 0x3c], 1
  { uint32_t a=R32((uint32_t)(eax+0x3cu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e3f01: jne 0x4e3f0a
  if ((fa!=fb)) goto L_004e3f0a;
  // 0x4e3f03: mov dword ptr [eax + 0x3c], 2
  W32((uint32_t)(eax+0x3cu),0x2u);
L_004e3f0a:;
  // 0x4e3f0a: mov ecx, dword ptr [eax + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x3cu)));
  // 0x4e3f0d: sub ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e3f10: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4e3f14: je 0x4e3f2a
  if ((fa==fb)) goto L_004e3f2a;
  // 0x4e3f16: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e3f17: je 0x4e3f38
  if (zf) goto L_004e3f38;
  // 0x4e3f19: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e3f1a: jne 0x4e3f48
  if (!zf) goto L_004e3f48;
  // 0x4e3f1c: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4e3f1e: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x4e3f24: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e3f29: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004e3f2a:;
  // 0x4e3f2a: mov dword ptr [edx + 8], 0
  W32((uint32_t)(edx+0x8u),0x0u);
  // 0x4e3f31: mov dword ptr [eax + 0x3c], 1
  W32((uint32_t)(eax+0x3cu),0x1u);
L_004e3f38:;
  // 0x4e3f38: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e3f3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e3f3c: add edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e3f3f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e3f40: call 0x4e13c0
  esp-=4; W32(esp,0x4e3f45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e13c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e3f45: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e3f48:;
  // 0x4e3f48: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e3f4d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e3f50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e3f50: call 0x4e0e10
  esp-=4; W32(esp,0x4e3f55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e0e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e3f55: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e3f5a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e3f60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e3f60: call 0x4e0e10
  esp-=4; W32(esp,0x4e3f65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e0e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e3f65: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e3f6a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e3f70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e3f70: cmp dword ptr [0xbba278], -1
  { uint32_t a=R32((uint32_t)(0xbba278u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e3f77: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e3f78: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4e3f7c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e3f7d: mov edi, 3
  edi=(uint32_t)(0x3u);
  // 0x4e3f82: jne 0x4e3f87
  if ((fa!=fb)) goto L_004e3f87;
  // 0x4e3f84: mov dword ptr [ebx + 0x3c], edi
  W32((uint32_t)(ebx+0x3cu),edi);
L_004e3f87:;
  // 0x4e3f87: mov eax, dword ptr [ebx + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x3cu)));
  // 0x4e3f8a: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e3f8c: ja 0x4e3ffd
  if ((fa>fb)) goto L_004e3ffd;
  // 0x4e3f8e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e3f8f: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e3f93: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e3f94: jmp dword ptr [eax*4 + 0x4e4008]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e4008u)); switch (t) { case 0x4e3f9bu: goto L_004e3f9b; case 0x4e3fa6u: goto L_004e3fa6; case 0x4e3fc0u: goto L_004e3fc0; case 0x4e3ff1u: goto L_004e3ff1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e3f9b:;
  // 0x4e3f9b: lea edi, [ebx + 0x10]
  edi=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x4e3f9e: lea esi, [ebp + 8]
  esi=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x4e3fa1: call 0x4e2630
  esp-=4; W32(esp,0x4e3fa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e2630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004e3fa6:;
  // 0x4e3fa6: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4e3fa9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e3faa: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4e3fad: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e3fae: call 0x4e2700
  esp-=4; W32(esp,0x4e3fb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e2700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3fb3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e3fb6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e3fb7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e3fb8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e3fb9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e3fbe: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e3fbf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004e3fc0:;
  // 0x4e3fc0: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4e3fc4: lea esi, [ebx + 0x10]
  esi=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x4e3fc7: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e3fca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e3fcb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e3fcc: call 0x4e2700
  esp-=4; W32(esp,0x4e3fd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e2700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e3fd1: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4e3fd4: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e3fda: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e3fdd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e3fdf: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e3fe2: jne 0x4e3ffb
  if ((fr!=0)) goto L_004e3ffb;
  // 0x4e3fe4: mov dword ptr [esi + 0x2c], edi
  W32((uint32_t)(esi+0x2cu),edi);
  // 0x4e3fe7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e3fe8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e3fe9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e3fea: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e3fef: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e3ff0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004e3ff1:;
  // 0x4e3ff1: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4e3ff5: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
L_004e3ffb:;
  // 0x4e3ffb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e3ffc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_004e3ffd:;
  // 0x4e3ffd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e3ffe: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e4003: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e4004: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e4020(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e4020: call 0x4e0e10
  esp-=4; W32(esp,0x4e4025u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e0e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e4025: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e402a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e4030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e4030: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e4031: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e4032: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e4033: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e4035: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4e4037: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e4039: call 0x5f65d0
  esp-=4; W32(esp,0x4e403eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e403e: mov ecx, 0x10000000
  ecx=(uint32_t)(0x10000000u);
  // 0x4e4043: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4044: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4e4046: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e4048: mov ebx, esp
  ebx=(uint32_t)(esp);
  // 0x4e404a: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x4e404c: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x4e404f: mov edx, 0xee
  edx=(uint32_t)(0xeeu);
  // 0x4e4054: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x4e4057: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e4059: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e405a: mov dword ptr [ebx + 0xc], edi
  W32((uint32_t)(ebx+0xcu),edi);
  // 0x4e405d: call 0x678900
  esp-=4; W32(esp,0x4e4062u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e4062: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e4063: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x4e4065: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x4e4067: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e4068: call 0x6788d0
  esp-=4; W32(esp,0x4e406du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e406d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e406e: push 0x70003
  { uint32_t v=0x70003u; esp-=4; W32(esp,v); }
  // 0x4e4073: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x4e4075: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e4076: call 0x6788d0
  esp-=4; W32(esp,0x4e407bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e407b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e407c: call 0x678930
  esp-=4; W32(esp,0x4e4081u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e4081: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e4082: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4e4084: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e4086: call 0x5f65d0
  esp-=4; W32(esp,0x4e408bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e408b: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e408e: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4e4090: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e4093: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e4095: mov ebx, esp
  ebx=(uint32_t)(esp);
  // 0x4e4097: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x4e4099: mov ecx, 0x10000000
  ecx=(uint32_t)(0x10000000u);
  // 0x4e409e: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x4e40a1: mov edx, 0xee
  edx=(uint32_t)(0xeeu);
  // 0x4e40a6: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x4e40a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e40aa: mov dword ptr [ebx + 0xc], edi
  W32((uint32_t)(ebx+0xcu),edi);
  // 0x4e40ad: call 0x678900
  esp-=4; W32(esp,0x4e40b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e40b2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e40b3: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x4e40b5: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x4e40b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e40b8: call 0x6788d0
  esp-=4; W32(esp,0x4e40bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e40bd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e40be: push 0x70003
  { uint32_t v=0x70003u; esp-=4; W32(esp,v); }
  // 0x4e40c3: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x4e40c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e40c6: call 0x6788d0
  esp-=4; W32(esp,0x4e40cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e40cb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e40cc: call 0x678930
  esp-=4; W32(esp,0x4e40d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e40d1: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e40d4: call 0x4e0c40
  esp-=4; W32(esp,0x4e40d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e0c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e40d9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e40da: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e40db: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e40e0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e40e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e40f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e40f0: mov eax, dword ptr [0xbba280]
  eax=(uint32_t)(R32((uint32_t)(0xbba280u)));
  // 0x4e40f5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e40f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e40f8: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4e40fc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e40fd: jne 0x4e4106
  if ((fr!=0)) goto L_004e4106;
  // 0x4e40ff: mov dword ptr [esi + 0x3c], 2
  W32((uint32_t)(esi+0x3cu),0x2u);
L_004e4106:;
  // 0x4e4106: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x4e4109: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e410c: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4e4110: je 0x4e4128
  if ((fa==fb)) goto L_004e4128;
  // 0x4e4112: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e4113: je 0x4e4137
  if (zf) goto L_004e4137;
  // 0x4e4115: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e4116: jne 0x4e4148
  if (!zf) goto L_004e4148;
  // 0x4e4118: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4e411a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e411b: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x4e4121: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e4126: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e4127: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004e4128:;
  // 0x4e4128: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4e412b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e412c: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4e412f: call 0x4dfdb0
  esp-=4; W32(esp,0x4e4134u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dfdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e4134: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e4137:;
  // 0x4e4137: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e4138: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4e413b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e413c: lea ebx, [edi + 8]
  ebx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4e413f: call 0x4e3800
  esp-=4; W32(esp,0x4e4144u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e3800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e4144: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e4147: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004e4148:;
  // 0x4e4148: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e4149: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e414e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e414f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e4143(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e4143: inc dword ptr [ebx + 0x5f5b04c4]
  { uint32_t r=(R32((uint32_t)(ebx+0x5f5b04c4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x5f5b04c4u),r); }
  // 0x4e4149: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e414e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e414f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e4150(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e4150: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e4153: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e4154: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e4155: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e4156: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e4157: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e4159: call 0x5f65b0
  esp-=4; W32(esp,0x4e415eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e415e: mov ebx, dword ptr [esp + 0x7c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x4e4162: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e4165: cmp ebx, -1
  { uint32_t a=ebx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4168: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4e416a: mov ebp, 0x8000
  ebp=(uint32_t)(0x8000u);
  // 0x4e416f: mov dword ptr [esp + 0x10], 0x3f800000
  W32((uint32_t)(esp+0x10u),0x3f800000u);
  // 0x4e4177: jne 0x4e419a
  if ((fa!=fb)) goto L_004e419a;
  // 0x4e4179: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4e417d: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4e417f: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4e4182: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4e4185: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4e4188: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x4e418c: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4e4190: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4e4194: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4e4198: jmp 0x4e41be
  goto L_004e41be;
L_004e419a:;
  // 0x4e419a: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4e419e: push 0xbba0b8
  { uint32_t v=0xbba0b8u; esp-=4; W32(esp,v); }
  // 0x4e41a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e41a4: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4e41a8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e41a9: call 0x62ade0
  esp-=4; W32(esp,0x4e41aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e41ae: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4e41b2: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4e41b6: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4e41ba: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_004e41be:;
  // 0x4e41be: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e41c0: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4e41c4: fsub dword ptr [esp + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x70u))); y1=y1-v; }
  // 0x4e41c8: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x4e41cc: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x4e41d0: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
  // 0x4e41d4: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4e41d8: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x4e41dc: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4e41e0: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x4e41e4: fsub dword ptr [esp + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x70u))); y1=y1-v; }
  // 0x4e41e8: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4e41ec: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x4e41f0: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4e41f4: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4e41f8: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4e41fc: fadd dword ptr [esp + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x70u))); y1=y1+v; }
  // 0x4e4200: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4e4204: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4e4208: fadd dword ptr [esp + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x70u))); y1=y1+v; }
  // 0x4e420c: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4e4210: je 0x4e4232
  if ((fr==0)) goto L_004e4232;
  // 0x4e4212: fild dword ptr [esp + 0x78]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x78u)));
  // 0x4e4216: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); y1=y1*v; }
  // 0x4e421c: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4e4220: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x4e4222: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x4e4226: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4e422a: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x4e422c: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x4e4230: fstp st(0)
  y1=y1; (void)0;
L_004e4232:;
  // 0x4e4232: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e4234: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4e4238: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4239: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4e423d: push 0xbba0f8
  { uint32_t v=0xbba0f8u; esp-=4; W32(esp,v); }
  // 0x4e4242: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4243: call 0x678450
  esp-=4; W32(esp,0x4e4248u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4248: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e424a: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4e424e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e424f: lea eax, [esp + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x4e4253: push 0xbba0f8
  { uint32_t v=0xbba0f8u; esp-=4; W32(esp,v); }
  // 0x4e4258: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4259: call 0x678450
  esp-=4; W32(esp,0x4e425eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e425e: fld dword ptr [0xbba200]
  y1=((double)rt_f32(R32((uint32_t)(0xbba200u))));
  // 0x4e4264: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e4267: call 0x662c40
  esp-=4; W32(esp,0x4e426cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e426c: cmp dword ptr [esp + 0x50], eax
  { uint32_t a=R32((uint32_t)(esp+0x50u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4270: jl 0x4e4451
  if (((int32_t)fa<(int32_t)fb)) goto L_004e4451;
  // 0x4e4276: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4e427a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e427c: jle 0x4e4451
  if (((fr==0||((fr>>31)&1u)))) goto L_004e4451;
  // 0x4e4282: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4e4286: mov ecx, 0x5000
  ecx=(uint32_t)(0x5000u);
  // 0x4e428b: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e428d: jle 0x4e4451
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e4451;
  // 0x4e4293: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4e4297: mov eax, 0xb000
  eax=(uint32_t)(0xb000u);
  // 0x4e429c: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e429e: jge 0x4e4451
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e4451;
  // 0x4e42a4: cmp dword ptr [esp + 0x48], ecx
  { uint32_t a=R32((uint32_t)(esp+0x48u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e42a8: jle 0x4e4451
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e4451;
  // 0x4e42ae: cmp dword ptr [esp + 0x58], eax
  { uint32_t a=R32((uint32_t)(esp+0x58u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e42b2: jge 0x4e4451
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e4451;
  // 0x4e42b8: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e42bb: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x4e42bd: mov dword ptr [ecx], ebp
  W32((uint32_t)(ecx),ebp);
  // 0x4e42bf: mov eax, 0x64000000
  eax=(uint32_t)(0x64000000u);
  // 0x4e42c4: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4e42c7: mov eax, 0x424210
  eax=(uint32_t)(0x424210u);
  // 0x4e42cc: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x4e42cf: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e42d1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e42d2: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4e42d5: call 0x678900
  esp-=4; W32(esp,0x4e42dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e42da: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e42dc: push 0x56
  { uint32_t v=0x56u; esp-=4; W32(esp,v); }
  // 0x4e42de: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e42df: call 0x678a20
  esp-=4; W32(esp,0x4e42e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e42e4: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4e42e8: mov ecx, dword ptr [esp + 0x94]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x4e42ef: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e42f1: shld eax, edx, 8
  { uint32_t n=(0x8u)&31u, d=eax, s=edx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e42f5: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e42f7: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4e42fa: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e42fd: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x4e42ff: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e4300: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e4302: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4e4305: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e4307: shld ebx, edi, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e430b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e430c: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4e430f: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e4311: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4e4314: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e4316: shld ebx, edi, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e431a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e431b: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4e431e: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e4320: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4e4322: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e4324: shld ebx, edi, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e4328: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e4329: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e432b: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4e432e: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e4330: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e4331: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e4332: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e4333: call 0x678a20
  esp-=4; W32(esp,0x4e4338u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4338: mov edi, dword ptr [esp + 0x98]
  edi=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x4e433f: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4e4341: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4e4344: mov dword ptr [esp + 0xa4], ecx
  W32((uint32_t)(esp+0xa4u),ecx);
  // 0x4e434b: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e434d: mov dword ptr [esp + 0x9c], edx
  W32((uint32_t)(esp+0x9cu),edx);
  // 0x4e4354: mov edx, dword ptr [esp + 0xa4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x4e435b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e435d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e435f: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e4361: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4362: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e4364: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4365: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e4366: call 0x678a20
  esp-=4; W32(esp,0x4e436bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e436b: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x4e4372: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e4373: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e4377: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e437a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e437c: mov eax, dword ptr [esp + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x4e4383: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e4385: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e4386: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e4388: mov eax, dword ptr [esp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x4e438c: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e438e: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e4392: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e4393: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e4396: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e4398: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e439a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e439b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e439c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e439d: call 0x678a20
  esp-=4; W32(esp,0x4e43a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e43a2: mov edx, dword ptr [edi + 8]
  edx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4e43a5: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4e43a8: mov dword ptr [esp + 0xbc], edx
  W32((uint32_t)(esp+0xbcu),edx);
  // 0x4e43af: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4e43b1: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e43b4: mov dword ptr [esp + 0x70], eax
  W32((uint32_t)(esp+0x70u),eax);
  // 0x4e43b8: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x4e43bc: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e43be: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e43c0: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e43c2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e43c3: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e43c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e43c6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e43c7: call 0x678a20
  esp-=4; W32(esp,0x4e43ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e43cc: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4e43d0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e43d1: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e43d5: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e43d8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e43da: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4e43de: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x4e43e0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e43e1: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e43e3: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4e43e7: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e43e9: shld edi, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=edi, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4e43ed: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e43ee: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e43f1: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e43f3: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e43f5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e43f6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e43f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e43f8: call 0x678a20
  esp-=4; W32(esp,0x4e43fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e43fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e43fe: call 0x678930
  esp-=4; W32(esp,0x4e4403u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4403: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x4e440a: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e440d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e440f: je 0x4e4444
  if ((fr==0)) goto L_004e4444;
  // 0x4e4411: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4e4415: mov ecx, 0x6c00
  ecx=(uint32_t)(0x6c00u);
  // 0x4e441a: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e441c: jle 0x4e4444
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e4444;
  // 0x4e441e: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4e4422: mov eax, 0x9400
  eax=(uint32_t)(0x9400u);
  // 0x4e4427: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4429: jge 0x4e4444
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e4444;
  // 0x4e442b: cmp dword ptr [esp + 0x48], ecx
  { uint32_t a=R32((uint32_t)(esp+0x48u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e442f: jle 0x4e4444
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e4444;
  // 0x4e4431: cmp dword ptr [esp + 0x58], eax
  { uint32_t a=R32((uint32_t)(esp+0x58u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4435: jge 0x4e4444
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e4444;
  // 0x4e4437: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x4e443c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e443d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e443e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e443f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e4440: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e4443: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004e4444:;
  // 0x4e4444: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e4449: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e444a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e444b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e444c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e444d: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e4450: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004e4451:;
  // 0x4e4451: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e4452: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e4453: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e4454: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e4456: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e4457: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e445a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e4460(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e4460: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e4463: fld dword ptr [0xbba270]
  y1=((double)rt_f32(R32((uint32_t)(0xbba270u))));
  // 0x4e4469: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e446e: cmp eax, 0x48
  { uint32_t a=eax, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4471: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x4e4477: mov dword ptr [esp], 0x3ec10000
  W32((uint32_t)(esp),0x3ec10000u);
  // 0x4e447f: mov dword ptr [esp + 4], 0x3b800000
  W32((uint32_t)(esp+0x4u),0x3b800000u);
  // 0x4e4487: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x4e448d: mov dword ptr [esp + 8], 0x3f008000
  W32((uint32_t)(esp+0x8u),0x3f008000u);
  // 0x4e4495: mov dword ptr [esp + 0xc], 0x3e820000
  W32((uint32_t)(esp+0xcu),0x3e820000u);
  // 0x4e449d: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4e44a1: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4e44a5: jge 0x4e44b0
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e44b0;
  // 0x4e44a7: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e44a9: mov dword ptr [0xbba220], eax
  W32((uint32_t)(0xbba220u),eax);
  // 0x4e44ae: jmp 0x4e44ba
  goto L_004e44ba;
L_004e44b0:;
  // 0x4e44b0: mov dword ptr [0xbba220], 0x90
  W32((uint32_t)(0xbba220u),0x90u);
L_004e44ba:;
  // 0x4e44ba: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4e44be: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e44c0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4e44c2: push 0xbba214
  { uint32_t v=0xbba214u; esp-=4; W32(esp,v); }
  // 0x4e44c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e44c8: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4e44cc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e44cd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e44ce: call 0x4e4150
  esp-=4; W32(esp,0x4e44d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e4150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e44d3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e44d6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e44d8: je 0x4e450b
  if ((fr==0)) goto L_004e450b;
  // 0x4e44da: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e44e0: fadd dword ptr [0xbba270]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba270u))); y1=y1+v; }
  // 0x4e44e6: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x4e44ec: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4e44ee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4e44f0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e44f3: jne 0x4e44ff
  if ((fr!=0)) goto L_004e44ff;
  // 0x4e44f5: fstp dword ptr [0xbba270]
  W32((uint32_t)(0xbba270u), rt_u32f((float)y1)); (void)0;
  // 0x4e44fb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e44fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004e44ff:;
  // 0x4e44ff: fstp st(0)
  y1=y1; (void)0;
  // 0x4e4501: mov dword ptr [0xbba270], 0x3f000000
  W32((uint32_t)(0xbba270u),0x3f000000u);
L_004e450b:;
  // 0x4e450b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e450e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e4510(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e4510: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e4511: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4e4513: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4e4516: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e4519: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4e451b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e451c: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x4e451e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e4520: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4e4522: push 0xbba214
  { uint32_t v=0xbba214u; esp-=4; W32(esp,v); }
  // 0x4e4527: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4e452d: mov dword ptr [esp + 0x2c], 0x3e810000
  W32((uint32_t)(esp+0x2cu),0x3e810000u);
  // 0x4e4535: mov dword ptr [esp + 0x30], 0x3f610000
  W32((uint32_t)(esp+0x30u),0x3f610000u);
  // 0x4e453d: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x4e453f: mov dword ptr [esp + 0x34], 0x3e9f0000
  W32((uint32_t)(esp+0x34u),0x3e9f0000u);
  // 0x4e4547: mov dword ptr [esp + 0x38], 0x3f7f0000
  W32((uint32_t)(esp+0x38u),0x3f7f0000u);
  // 0x4e454f: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4e4553: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4e4556: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1-v; }
  // 0x4e4559: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4e455f: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x4e4562: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4e4566: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4e4569: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1-v; }
  // 0x4e456c: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4e4572: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x4e4575: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4e4579: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x4e457c: fsub dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1-v; }
  // 0x4e457f: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4e4585: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x4e4588: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4e458c: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4e4590: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4e4594: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1-v; }
  // 0x4e4596: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4e459a: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2-v; }
  // 0x4e459d: fld dword ptr [esp + 0x24]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4e45a1: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3-v; }
  // 0x4e45a4: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4e45a8: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4e45aa: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x4e45ac: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4e45ae: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4e45b0: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4e45b2: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4e45b4: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4e45b6: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4e45b8: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x4e45ba: fsqrt 
  y3=sqrt(y3);
  // 0x4e45bc: fstp st(2)
  y1=y3; (void)0;
  // 0x4e45be: fstp st(0)
  y2=y2; (void)0;
  // 0x4e45c0: fadd dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); y1=y1+v; }
  // 0x4e45c6: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4e45ca: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4e45ce: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e45cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e45d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e45d1: call 0x4e4150
  esp-=4; W32(esp,0x4e45d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e4150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e45d6: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e45d9: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e45dc: jne 0x4e45f5
  if ((fa!=fb)) goto L_004e45f5;
  // 0x4e45de: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e45df: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4e45e3: call 0x4e4460
  esp-=4; W32(esp,0x4e45e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e4460(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e45e8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e45eb: mov dword ptr [0xbba224], 1
  W32((uint32_t)(0xbba224u),0x1u);
L_004e45f5:;
  // 0x4e45f5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e45f6: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4e45f8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e45f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e4600(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e4600: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e4601: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4e4603: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4e4606: sub esp, 0x6c4
  { uint32_t a=esp, b=0x6c4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e460c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e460d: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e4610: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e4611: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e4612: push 0xbba148
  { uint32_t v=0xbba148u; esp-=4; W32(esp,v); }
  // 0x4e4617: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4e4619: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e461a: lea eax, [esp + 0x70]
  eax=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x4e461e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e461f: call 0x62ade0
  esp-=4; W32(esp,0x4e4624u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4624: push 0xbba148
  { uint32_t v=0xbba148u; esp-=4; W32(esp,v); }
  // 0x4e4629: lea edi, [ebx + 0x140]
  edi=(uint32_t)((uint32_t)(ebx+0x140u));
  // 0x4e462f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e4630: lea ecx, [esp + 0x118]
  ecx=(uint32_t)((uint32_t)(esp+0x118u));
  // 0x4e4637: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4638: call 0x62ade0
  esp-=4; W32(esp,0x4e463du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e463d: push 0x21f
  { uint32_t v=0x21fu; esp-=4; W32(esp,v); }
  // 0x4e4642: lea edx, [esp + 0x114]
  edx=(uint32_t)((uint32_t)(esp+0x114u));
  // 0x4e4649: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e464a: lea eax, [esp + 0x70]
  eax=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x4e464e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e464f: call 0x46a630
  esp-=4; W32(esp,0x4e4654u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4654: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4655: lea ecx, [esp + 0xf0]
  ecx=(uint32_t)((uint32_t)(esp+0xf0u));
  // 0x4e465c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e465d: call 0x4b1a10
  esp-=4; W32(esp,0x4e4662u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4662: mov eax, dword ptr [esp + 0xf4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xf4u)));
  // 0x4e4669: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e466c: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e466f: ja 0x4e478c
  if ((fa>fb)) goto L_004e478c;
  // 0x4e4675: jmp dword ptr [eax*4 + 0x4e5524]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e5524u)); switch (t) { case 0x4e467cu: goto L_004e467c; case 0x4e468bu: goto L_004e468b; case 0x4e46f1u: goto L_004e46f1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e467c:;
  // 0x4e467c: mov dword ptr [ebx + 0x158], 0x459c4000
  W32((uint32_t)(ebx+0x158u),0x459c4000u);
  // 0x4e4686: jmp 0x4e478c
  goto L_004e478c;
L_004e468b:;
  // 0x4e468b: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x4e468f: fsub dword ptr [esp + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe4u))); y1=y1-v; }
  // 0x4e4696: fld dword ptr [esp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4e469a: fsub dword ptr [esp + 0xe8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe8u))); y2=y2-v; }
  // 0x4e46a1: fld dword ptr [esp + 0x70]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4e46a5: fsub dword ptr [esp + 0xec]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xecu))); y3=y3-v; }
  // 0x4e46ac: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4e46ae: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4e46b0: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4e46b2: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4e46b4: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4e46b6: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4e46b8: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4e46ba: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4e46bc: fsqrt 
  y4=sqrt(y4);
  // 0x4e46be: fstp dword ptr [ebx + 0x158]
  W32((uint32_t)(ebx+0x158u), rt_u32f((float)y4)); (void)0;
  // 0x4e46c4: test byte ptr [esi + 0x28], 1
  { uint32_t r=R8((uint32_t)(esi+0x28u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e46c8: fstp st(0)
  y3=y3; (void)0;
  // 0x4e46ca: fstp st(0)
  y2=y2; (void)0;
  // 0x4e46cc: fstp st(0)
  y1=y1; (void)0;
  // 0x4e46ce: jne 0x4e478c
  if ((fr!=0)) goto L_004e478c;
  // 0x4e46d4: cmp dword ptr [esi + 0x2c], 2
  { uint32_t a=R32((uint32_t)(esi+0x2cu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e46d8: je 0x4e478c
  if ((fa==fb)) goto L_004e478c;
  // 0x4e46de: lea edx, [esp + 0xf4]
  edx=(uint32_t)((uint32_t)(esp+0xf4u));
  // 0x4e46e5: lea eax, [esp + 0xe4]
  eax=(uint32_t)((uint32_t)(esp+0xe4u));
  // 0x4e46ec: jmp 0x4e4782
  goto L_004e4782;
L_004e46f1:;
  // 0x4e46f1: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x4e46f5: fsub dword ptr [esp + 0xe8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe8u))); y1=y1-v; }
  // 0x4e46fc: fld dword ptr [esp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4e4700: fsub dword ptr [esp + 0xec]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xecu))); y2=y2-v; }
  // 0x4e4707: fld dword ptr [esp + 0x70]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4e470b: fsub dword ptr [esp + 0xf0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xf0u))); y3=y3-v; }
  // 0x4e4712: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4e4714: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4e4716: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4e4718: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4e471a: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4e471c: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4e471e: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4e4720: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4e4722: fsqrt 
  y4=sqrt(y4);
  // 0x4e4724: fstp dword ptr [ebx + 0x158]
  W32((uint32_t)(ebx+0x158u), rt_u32f((float)y4)); (void)0;
  // 0x4e472a: test byte ptr [esi + 0x28], 1
  { uint32_t r=R8((uint32_t)(esi+0x28u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e472e: fstp st(0)
  y3=y3; (void)0;
  // 0x4e4730: fstp st(0)
  y2=y2; (void)0;
  // 0x4e4732: fstp st(0)
  y1=y1; (void)0;
  // 0x4e4734: jne 0x4e478c
  if ((fr!=0)) goto L_004e478c;
  // 0x4e4736: cmp dword ptr [esi + 0x2c], 2
  { uint32_t a=R32((uint32_t)(esi+0x2cu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e473a: je 0x4e478c
  if ((fa==fb)) goto L_004e478c;
  // 0x4e473c: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x4e4740: mov ecx, dword ptr [esp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4e4744: fsub dword ptr [esp + 0x110]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x110u))); y1=y1-v; }
  // 0x4e474b: mov dword ptr [esp + 0x84], ecx
  W32((uint32_t)(esp+0x84u),ecx);
  // 0x4e4752: lea edx, [esp + 0x78]
  edx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x4e4756: lea eax, [esp + 0xe8]
  eax=(uint32_t)((uint32_t)(esp+0xe8u));
  // 0x4e475d: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x4e4761: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4e4765: fsub dword ptr [esp + 0x114]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x114u))); y1=y1-v; }
  // 0x4e476c: fstp dword ptr [esp + 0x7c]
  W32((uint32_t)(esp+0x7cu), rt_u32f((float)y1)); (void)0;
  // 0x4e4770: fld dword ptr [esp + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4e4774: fsub dword ptr [esp + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x118u))); y1=y1-v; }
  // 0x4e477b: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y1)); (void)0;
L_004e4782:;
  // 0x4e4782: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e4783: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4784: call 0x4dff30
  esp-=4; W32(esp,0x4e4789u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dff30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4789: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e478c:;
  // 0x4e478c: fld dword ptr [ebx + 0x158]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x158u))));
  // 0x4e4792: fcomp dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e4798: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e479a: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e479d: jne 0x4e47ac
  if ((fr!=0)) goto L_004e47ac;
  // 0x4e479f: mov dword ptr [esp + 0x9c], 0x14
  W32((uint32_t)(esp+0x9cu),0x14u);
  // 0x4e47aa: jmp 0x4e47d1
  goto L_004e47d1;
L_004e47ac:;
  // 0x4e47ac: fld dword ptr [ebx + 0x158]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x158u))));
  // 0x4e47b2: fmul dword ptr [0x69103c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69103cu))); y1=y1*v; }
  // 0x4e47b8: fmul dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); y1=y1*v; }
  // 0x4e47be: call 0x662c40
  esp-=4; W32(esp,0x4e47c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e47c3: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x4e47c8: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e47ca: mov dword ptr [esp + 0x9c], ecx
  W32((uint32_t)(esp+0x9cu),ecx);
L_004e47d1:;
  // 0x4e47d1: push 0xbba188
  { uint32_t v=0xbba188u; esp-=4; W32(esp,v); }
  // 0x4e47d6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e47d7: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x4e47db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e47dc: call 0x62ade0
  esp-=4; W32(esp,0x4e47e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e47e1: push 0xbba188
  { uint32_t v=0xbba188u; esp-=4; W32(esp,v); }
  // 0x4e47e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e47e7: lea edx, [esp + 0x118]
  edx=(uint32_t)((uint32_t)(esp+0x118u));
  // 0x4e47ee: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e47ef: call 0x62ade0
  esp-=4; W32(esp,0x4e47f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e47f4: push 0x21f
  { uint32_t v=0x21fu; esp-=4; W32(esp,v); }
  // 0x4e47f9: lea eax, [esp + 0x114]
  eax=(uint32_t)((uint32_t)(esp+0x114u));
  // 0x4e4800: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4801: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x4e4805: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4806: call 0x46a630
  esp-=4; W32(esp,0x4e480bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e480b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e480c: lea edx, [esp + 0xf0]
  edx=(uint32_t)((uint32_t)(esp+0xf0u));
  // 0x4e4813: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e4814: call 0x4b1a10
  esp-=4; W32(esp,0x4e4819u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4819: mov eax, dword ptr [esp + 0xf4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xf4u)));
  // 0x4e4820: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e4823: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4826: ja 0x4e48ff
  if ((fa>fb)) goto L_004e48ff;
  // 0x4e482c: jmp dword ptr [eax*4 + 0x4e5534]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e5534u)); switch (t) { case 0x4e4833u: goto L_004e4833; case 0x4e4842u: goto L_004e4842; case 0x4e489cu: goto L_004e489c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e4833:;
  // 0x4e4833: mov dword ptr [ebx + 0x16c], 0x459c4000
  W32((uint32_t)(ebx+0x16cu),0x459c4000u);
  // 0x4e483d: jmp 0x4e48ff
  goto L_004e48ff;
L_004e4842:;
  // 0x4e4842: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x4e4846: fsub dword ptr [esp + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe4u))); y1=y1-v; }
  // 0x4e484d: fld dword ptr [esp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4e4851: fsub dword ptr [esp + 0xe8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe8u))); y2=y2-v; }
  // 0x4e4858: fld dword ptr [esp + 0x70]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4e485c: fsub dword ptr [esp + 0xec]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xecu))); y3=y3-v; }
  // 0x4e4863: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4e4865: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4e4867: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4e4869: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4e486b: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4e486d: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4e486f: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4e4871: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4e4873: fsqrt 
  y4=sqrt(y4);
  // 0x4e4875: fstp dword ptr [ebx + 0x16c]
  W32((uint32_t)(ebx+0x16cu), rt_u32f((float)y4)); (void)0;
  // 0x4e487b: test byte ptr [esi + 0x28], 1
  { uint32_t r=R8((uint32_t)(esi+0x28u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e487f: fstp st(0)
  y3=y3; (void)0;
  // 0x4e4881: fstp st(0)
  y2=y2; (void)0;
  // 0x4e4883: fstp st(0)
  y1=y1; (void)0;
  // 0x4e4885: jne 0x4e48ff
  if ((fr!=0)) goto L_004e48ff;
  // 0x4e4887: cmp dword ptr [esi + 0x2c], 2
  { uint32_t a=R32((uint32_t)(esi+0x2cu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e488b: je 0x4e48ff
  if ((fa==fb)) goto L_004e48ff;
  // 0x4e488d: lea eax, [esp + 0x78]
  eax=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x4e4891: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4892: lea ecx, [esp + 0xe8]
  ecx=(uint32_t)((uint32_t)(esp+0xe8u));
  // 0x4e4899: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e489a: jmp 0x4e48f7
  goto L_004e48f7;
L_004e489c:;
  // 0x4e489c: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x4e48a0: fsub dword ptr [esp + 0xe8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe8u))); y1=y1-v; }
  // 0x4e48a7: fld dword ptr [esp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4e48ab: fsub dword ptr [esp + 0xec]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xecu))); y2=y2-v; }
  // 0x4e48b2: fld dword ptr [esp + 0x70]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4e48b6: fsub dword ptr [esp + 0xf0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xf0u))); y3=y3-v; }
  // 0x4e48bd: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4e48bf: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4e48c1: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4e48c3: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4e48c5: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4e48c7: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4e48c9: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4e48cb: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4e48cd: fsqrt 
  y4=sqrt(y4);
  // 0x4e48cf: fstp dword ptr [ebx + 0x16c]
  W32((uint32_t)(ebx+0x16cu), rt_u32f((float)y4)); (void)0;
  // 0x4e48d5: test byte ptr [esi + 0x28], 1
  { uint32_t r=R8((uint32_t)(esi+0x28u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e48d9: fstp st(0)
  y3=y3; (void)0;
  // 0x4e48db: fstp st(0)
  y2=y2; (void)0;
  // 0x4e48dd: fstp st(0)
  y1=y1; (void)0;
  // 0x4e48df: jne 0x4e48ff
  if ((fr!=0)) goto L_004e48ff;
  // 0x4e48e1: cmp dword ptr [esi + 0x2c], 2
  { uint32_t a=R32((uint32_t)(esi+0x2cu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e48e5: je 0x4e48ff
  if ((fa==fb)) goto L_004e48ff;
  // 0x4e48e7: lea edx, [esp + 0xf4]
  edx=(uint32_t)((uint32_t)(esp+0xf4u));
  // 0x4e48ee: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e48ef: lea eax, [esp + 0xec]
  eax=(uint32_t)((uint32_t)(esp+0xecu));
  // 0x4e48f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_004e48f7:;
  // 0x4e48f7: call 0x4dff30
  esp-=4; W32(esp,0x4e48fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dff30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e48fc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e48ff:;
  // 0x4e48ff: fld dword ptr [ebx + 0x16c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x16cu))));
  // 0x4e4905: fcomp dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e490b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e490d: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e4910: jne 0x4e491f
  if ((fr!=0)) goto L_004e491f;
  // 0x4e4912: mov dword ptr [esp + 0x98], 0x14
  W32((uint32_t)(esp+0x98u),0x14u);
  // 0x4e491d: jmp 0x4e4944
  goto L_004e4944;
L_004e491f:;
  // 0x4e491f: fld dword ptr [ebx + 0x16c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x16cu))));
  // 0x4e4925: fmul dword ptr [0x69103c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69103cu))); y1=y1*v; }
  // 0x4e492b: fmul dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); y1=y1*v; }
  // 0x4e4931: call 0x662c40
  esp-=4; W32(esp,0x4e4936u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4936: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x4e493b: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e493d: mov dword ptr [esp + 0x98], ecx
  W32((uint32_t)(esp+0x98u),ecx);
L_004e4944:;
  // 0x4e4944: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x4e4947: mov edi, 2
  edi=(uint32_t)(0x2u);
  // 0x4e494c: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e494e: jne 0x4e4982
  if ((fa!=fb)) goto L_004e4982;
  // 0x4e4950: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e4956: fmul dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); y1=y1*v; }
  // 0x4e495c: fsubr dword ptr [ebx + 0x160]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x160u))); y1=v-y1; }
  // 0x4e4962: fstp dword ptr [ebx + 0x160]
  W32((uint32_t)(ebx+0x160u), rt_u32f((float)y1)); (void)0;
  // 0x4e4968: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e496e: fmul dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); y1=y1*v; }
  // 0x4e4974: fsubr dword ptr [ebx + 0x174]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x174u))); y1=v-y1; }
  // 0x4e497a: fstp dword ptr [ebx + 0x174]
  W32((uint32_t)(ebx+0x174u), rt_u32f((float)y1)); (void)0;
  // 0x4e4980: jmp 0x4e49a5
  goto L_004e49a5;
L_004e4982:;
  // 0x4e4982: call 0x60bc10
  esp-=4; W32(esp,0x4e4987u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e4987: fmul dword ptr [0x68f20c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f20cu))); y1=y1*v; }
  // 0x4e498d: fadd dword ptr [0x68ebfc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebfcu))); y1=y1+v; }
  // 0x4e4993: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4e4999: fst dword ptr [ebx + 0x174]
  W32((uint32_t)(ebx+0x174u), rt_u32f((float)y1));
  // 0x4e499f: fstp dword ptr [ebx + 0x160]
  W32((uint32_t)(ebx+0x160u), rt_u32f((float)y1)); (void)0;
L_004e49a5:;
  // 0x4e49a5: call 0x60bc10
  esp-=4; W32(esp,0x4e49aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e49aa: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4e49b0: lea ecx, [esp + 0x150]
  ecx=(uint32_t)((uint32_t)(esp+0x150u));
  // 0x4e49b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e49b8: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4e49be: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4e49c2: call 0x59e4c0
  esp-=4; W32(esp,0x4e49c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e49c7: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x4e49ca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e49cd: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e49cf: jne 0x4e49e8
  if ((fa!=fb)) goto L_004e49e8;
  // 0x4e49d1: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4e49d4: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x4e49da: call 0x662c40
  esp-=4; W32(esp,0x4e49dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e49df: mov ecx, 0x80
  ecx=(uint32_t)(0x80u);
  // 0x4e49e4: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e49e6: jmp 0x4e49f8
  goto L_004e49f8;
L_004e49e8:;
  // 0x4e49e8: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x4e49eb: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x4e49f1: call 0x662c40
  esp-=4; W32(esp,0x4e49f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e49f6: mov ecx, eax
  ecx=(uint32_t)(eax);
L_004e49f8:;
  // 0x4e49f8: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e49fa: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e49fc: mov dword ptr [0xbba220], ecx
  W32((uint32_t)(0xbba220u),ecx);
  // 0x4e4a02: jge 0x4e4a0c
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e4a0c;
  // 0x4e4a04: mov dword ptr [0xbba220], esi
  W32((uint32_t)(0xbba220u),esi);
  // 0x4e4a0a: jmp 0x4e4a1e
  goto L_004e4a1e;
L_004e4a0c:;
  // 0x4e4a0c: cmp ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4a12: jle 0x4e4a1e
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e4a1e;
  // 0x4e4a14: mov dword ptr [0xbba220], 0x80
  W32((uint32_t)(0xbba220u),0x80u);
L_004e4a1e:;
  // 0x4e4a1e: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
L_004e4a22:;
  // 0x4e4a22: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e4a24: je 0x4e4a33
  if ((fr==0)) goto L_004e4a33;
  // 0x4e4a26: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x4e4a2d: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4e4a31: jmp 0x4e4a40
  goto L_004e4a40;
L_004e4a33:;
  // 0x4e4a33: mov edx, dword ptr [esp + 0x9c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4e4a3a: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4e4a3e: mov eax, edx
  eax=(uint32_t)(edx);
L_004e4a40:;
  // 0x4e4a40: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x4e4a43: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e4a45: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e4a47: jle 0x4e4fcb
  if (((fr==0||((fr>>31)&1u)))) goto L_004e4fcb;
  // 0x4e4a4d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4e4a4f: imul ecx, ecx, 0x2a
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x2au; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4e4a52: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4e4a56: jmp 0x4e4a60
  goto L_004e4a60;
L_004e4a58:;
  // 0x4e4a58: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4e4a5c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004e4a60:;
  // 0x4e4a60: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4e4a62: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e4a65: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e4a67: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e4a69: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4e4a6b: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x4e4a6f: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4e4a72: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x4e4a76: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4e4a79: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4e4a7c: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x4e4a80: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x4e4a84: je 0x4e4a9b
  if ((fr==0)) goto L_004e4a9b;
  // 0x4e4a86: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4a88: jne 0x4e4a94
  if ((fa!=fb)) goto L_004e4a94;
  // 0x4e4a8a: mov edx, dword ptr [ebx + 0x16c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x16cu)));
  // 0x4e4a90: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
L_004e4a94:;
  // 0x4e4a94: push 0xbba188
  { uint32_t v=0xbba188u; esp-=4; W32(esp,v); }
  // 0x4e4a99: jmp 0x4e4aae
  goto L_004e4aae;
L_004e4a9b:;
  // 0x4e4a9b: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4a9d: jne 0x4e4aa9
  if ((fa!=fb)) goto L_004e4aa9;
  // 0x4e4a9f: mov edx, dword ptr [ebx + 0x158]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x158u)));
  // 0x4e4aa5: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
L_004e4aa9:;
  // 0x4e4aa9: push 0xbba148
  { uint32_t v=0xbba148u; esp-=4; W32(esp,v); }
L_004e4aae:;
  // 0x4e4aae: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4e4ab2: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4e4ab6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4ab7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4ab8: call 0x62ade0
  esp-=4; W32(esp,0x4e4abdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4abd: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4e4ac1: fsub dword ptr [0xbba138]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba138u))); y1=y1-v; }
  // 0x4e4ac7: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4e4acb: lea eax, [esp + 0x78]
  eax=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x4e4acf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4ad0: fstp dword ptr [esp + 0x7c]
  W32((uint32_t)(esp+0x7cu), rt_u32f((float)y1)); (void)0;
  // 0x4e4ad4: lea ecx, [esp + 0x7c]
  ecx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x4e4ad8: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x4e4adc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4add: fsub dword ptr [0xbba13c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba13cu))); y1=y1-v; }
  // 0x4e4ae3: mov dword ptr [esp + 0x8c], edx
  W32((uint32_t)(esp+0x8cu),edx);
  // 0x4e4aea: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y1)); (void)0;
  // 0x4e4af1: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4e4af5: fsub dword ptr [0xbba140]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba140u))); y1=y1-v; }
  // 0x4e4afb: fstp dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)y1)); (void)0;
  // 0x4e4b02: call 0x62a5f0
  esp-=4; W32(esp,0x4e4b07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4b07: fld dword ptr [esp + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x4e4b0b: mov dword ptr [esp + 0x94], 0
  W32((uint32_t)(esp+0x94u),0x0u);
  // 0x4e4b16: fmul dword ptr [0xbba1e0]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1e0u))); y1=y1*v; }
  // 0x4e4b1c: fld dword ptr [esp + 0x80]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x4e4b23: fmul dword ptr [0xbba1dc]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1dcu))); y2=y2*v; }
  // 0x4e4b29: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4e4b2b: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4e4b2f: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4e4b33: fld dword ptr [esp + 0x80]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x4e4b3a: mov dword ptr [esp + 0x88], edx
  W32((uint32_t)(esp+0x88u),edx);
  // 0x4e4b41: fmul dword ptr [0xbba1d8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1d8u))); y1=y1*v; }
  // 0x4e4b47: lea edx, [esp + 0x88]
  edx=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x4e4b4e: fld dword ptr [esp + 0x78]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x78u))));
  // 0x4e4b52: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e4b53: fmul dword ptr [0xbba1e0]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1e0u))); y2=y2*v; }
  // 0x4e4b59: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4e4b5b: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4e4b5f: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4e4b63: fld dword ptr [esp + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x4e4b67: mov dword ptr [esp + 0x90], eax
  W32((uint32_t)(esp+0x90u),eax);
  // 0x4e4b6e: fmul dword ptr [0xbba1dc]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1dcu))); y1=y1*v; }
  // 0x4e4b74: lea eax, [esp + 0x8c]
  eax=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x4e4b7b: fld dword ptr [esp + 0x80]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x4e4b82: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4b83: fmul dword ptr [0xbba1d8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1d8u))); y2=y2*v; }
  // 0x4e4b89: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4e4b8b: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4e4b8f: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4e4b93: mov dword ptr [esp + 0x98], ecx
  W32((uint32_t)(esp+0x98u),ecx);
  // 0x4e4b9a: call 0x62a5f0
  esp-=4; W32(esp,0x4e4b9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4b9f: fld dword ptr [esp + 0x88]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x4e4ba6: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x4e4baa: fstp dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)y1)); (void)0;
  // 0x4e4bb1: fld dword ptr [esp + 0x8c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8cu))));
  // 0x4e4bb8: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x4e4bbc: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)y1)); (void)0;
  // 0x4e4bc3: fld dword ptr [esp + 0x90]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x4e4bca: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x4e4bce: fstp dword ptr [esp + 0x90]
  W32((uint32_t)(esp+0x90u), rt_u32f((float)y1)); (void)0;
  // 0x4e4bd5: fld dword ptr [esp + 0x88]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x4e4bdc: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4e4be2: fld dword ptr [esp + 0x8c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8cu))));
  // 0x4e4be9: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y2=y2*v; }
  // 0x4e4bef: fld dword ptr [esp + 0x90]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x4e4bf6: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y3=y3*v; }
  // 0x4e4bfc: fstp dword ptr [esp + 0x148]
  W32((uint32_t)(esp+0x148u), rt_u32f((float)y3)); (void)0;
  // 0x4e4c03: fld dword ptr [esp + 0x88]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x4e4c0a: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y3=y3*v; }
  // 0x4e4c10: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y3)); (void)0;
  // 0x4e4c14: fld dword ptr [esp + 0x8c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x8cu))));
  // 0x4e4c1b: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y3=y3*v; }
  // 0x4e4c21: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y3)); (void)0;
  // 0x4e4c25: fld dword ptr [esp + 0x90]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x4e4c2c: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y3=y3*v; }
  // 0x4e4c32: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y3)); (void)0;
  // 0x4e4c36: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4e4c38: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y2=y2*v; }
  // 0x4e4c3e: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x4e4c42: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1*v; }
  // 0x4e4c48: fld dword ptr [esp + 0x148]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x148u))));
  // 0x4e4c4f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e4c51: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y2=y2*v; }
  // 0x4e4c57: fld dword ptr [esp + 0x48]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4e4c5b: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4e4c5f: fadd dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y3=y3+v; }
  // 0x4e4c63: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4e4c65: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x4e4c69: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x4e4c6d: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y3)); (void)0;
  // 0x4e4c71: fld dword ptr [esp + 0x4c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4e4c75: fadd dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y3=y3+v; }
  // 0x4e4c79: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y3)); (void)0;
  // 0x4e4c7d: fld dword ptr [esp + 0x50]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x4e4c81: fadd dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y3=y3+v; }
  // 0x4e4c85: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y3)); (void)0;
  // 0x4e4c89: fld dword ptr [esp + 0x58]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4e4c8d: fadd dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y3=y3+v; }
  // 0x4e4c91: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y3)); (void)0;
  // 0x4e4c95: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4e4c97: fadd dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y2=y2+v; }
  // 0x4e4c9b: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x4e4c9f: fadd dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1+v; }
  // 0x4e4ca3: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x4e4ca7: jne 0x4e4cd5
  if ((fr!=0)) goto L_004e4cd5;
  // 0x4e4ca9: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4e4cad: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4e4cb1: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4e4cb5: mov dword ptr [esp + 0x130], eax
  W32((uint32_t)(esp+0x130u),eax);
  // 0x4e4cbc: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4e4cc0: mov dword ptr [esp + 0x134], ecx
  W32((uint32_t)(esp+0x134u),ecx);
  // 0x4e4cc7: mov dword ptr [esp + 0x138], edx
  W32((uint32_t)(esp+0x138u),edx);
  // 0x4e4cce: mov dword ptr [esp + 0x13c], eax
  W32((uint32_t)(esp+0x13cu),eax);
L_004e4cd5:;
  // 0x4e4cd5: cmp edi, dword ptr [esp + 0x1c]
  { uint32_t a=edi, b=R32((uint32_t)(esp+0x1cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4cd9: jne 0x4e4d07
  if ((fa!=fb)) goto L_004e4d07;
  // 0x4e4cdb: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4e4cdf: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4e4ce3: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4e4ce7: mov dword ptr [esp + 0x120], ecx
  W32((uint32_t)(esp+0x120u),ecx);
  // 0x4e4cee: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4e4cf2: mov dword ptr [esp + 0x124], edx
  W32((uint32_t)(esp+0x124u),edx);
  // 0x4e4cf9: mov dword ptr [esp + 0x128], eax
  W32((uint32_t)(esp+0x128u),eax);
  // 0x4e4d00: mov dword ptr [esp + 0x12c], ecx
  W32((uint32_t)(esp+0x12cu),ecx);
L_004e4d07:;
  // 0x4e4d07: push 0xbba0b8
  { uint32_t v=0xbba0b8u; esp-=4; W32(esp,v); }
  // 0x4e4d0c: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4e4d10: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e4d11: lea eax, [esp + 0xa8]
  eax=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x4e4d18: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4d19: call 0x62ade0
  esp-=4; W32(esp,0x4e4d1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4d1e: push 0xbba0b8
  { uint32_t v=0xbba0b8u; esp-=4; W32(esp,v); }
  // 0x4e4d23: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x4e4d27: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4d28: lea edx, [esp + 0xc8]
  edx=(uint32_t)((uint32_t)(esp+0xc8u));
  // 0x4e4d2f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e4d30: call 0x62ade0
  esp-=4; W32(esp,0x4e4d35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4d35: fld dword ptr [esp + 0xb8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xb8u))));
  // 0x4e4d3c: fcomp dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e4d42: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e4d44: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e4d47: jne 0x4e4d5d
  if ((fr!=0)) goto L_004e4d5d;
  // 0x4e4d49: fld dword ptr [esp + 0xa8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x4e4d50: fcomp dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e4d56: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e4d58: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e4d5b: jnp 0x4e4d8d
  if (!pf) goto L_004e4d8d;
L_004e4d5d:;
  // 0x4e4d5d: fld dword ptr [esp + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xd8u))));
  // 0x4e4d64: fcomp dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e4d6a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e4d6c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e4d6f: jne 0x4e4eb2
  if ((fr!=0)) goto L_004e4eb2;
  // 0x4e4d75: fld dword ptr [esp + 0xc8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xc8u))));
  // 0x4e4d7c: fcomp dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e4d82: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e4d84: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e4d87: jp 0x4e4eb2
  if (pf) goto L_004e4eb2;
L_004e4d8d:;
  // 0x4e4d8d: fld dword ptr [esp + 0xb8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xb8u))));
  // 0x4e4d94: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4e4d98: fsub dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); y1=y1-v; }
  // 0x4e4d9e: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4e4da2: fld dword ptr [esp + 0xb8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb8u))));
  // 0x4e4da9: fsub dword ptr [esp + 0xa8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa8u))); y2=y2-v; }
  // 0x4e4db0: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x4e4db2: fld dword ptr [esp + 0xa0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa0u))));
  // 0x4e4db9: fsub dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y2=y2-v; }
  // 0x4e4dc0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4dc2: fadd dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y2=y2+v; }
  // 0x4e4dc9: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x4e4dcd: fld dword ptr [esp + 0xa4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa4u))));
  // 0x4e4dd4: fsub dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y2=y2-v; }
  // 0x4e4ddb: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4ddd: fadd dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y2=y2+v; }
  // 0x4e4de4: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x4e4de8: fld dword ptr [esp + 0xa8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x4e4def: fsub dword ptr [esp + 0xb8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb8u))); y2=y2-v; }
  // 0x4e4df6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4df8: fadd dword ptr [esp + 0xb8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb8u))); y2=y2+v; }
  // 0x4e4dff: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x4e4e03: fld dword ptr [esp + 0xac]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xacu))));
  // 0x4e4e0a: fsub dword ptr [esp + 0xbc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xbcu))); y2=y2-v; }
  // 0x4e4e11: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4e13: fadd dword ptr [esp + 0xbc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xbcu))); y2=y2+v; }
  // 0x4e4e1a: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x4e4e1e: fstp st(0)
  y1=y1; (void)0;
  // 0x4e4e20: fld dword ptr [esp + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xd8u))));
  // 0x4e4e27: fsub dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); y1=y1-v; }
  // 0x4e4e2d: fld dword ptr [esp + 0xd8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xd8u))));
  // 0x4e4e34: fsub dword ptr [esp + 0xc8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc8u))); y2=y2-v; }
  // 0x4e4e3b: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x4e4e3d: fld dword ptr [esp + 0xc0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xc0u))));
  // 0x4e4e44: fsub dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y2=y2-v; }
  // 0x4e4e4b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4e4d: fadd dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y2=y2+v; }
  // 0x4e4e54: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x4e4e58: fld dword ptr [esp + 0xc4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xc4u))));
  // 0x4e4e5f: fsub dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y2=y2-v; }
  // 0x4e4e66: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4e68: fadd dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y2=y2+v; }
  // 0x4e4e6f: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x4e4e73: fld dword ptr [esp + 0xc8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xc8u))));
  // 0x4e4e7a: fsub dword ptr [esp + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd8u))); y2=y2-v; }
  // 0x4e4e81: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4e83: fadd dword ptr [esp + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd8u))); y2=y2+v; }
  // 0x4e4e8a: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y2)); (void)0;
  // 0x4e4e8e: fld dword ptr [esp + 0xcc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xccu))));
  // 0x4e4e95: fsub dword ptr [esp + 0xdc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xdcu))); y2=y2-v; }
  // 0x4e4e9c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4e9e: fadd dword ptr [esp + 0xdc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xdcu))); y2=y2+v; }
  // 0x4e4ea5: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x4e4ea9: fstp st(0)
  y1=y1; (void)0;
  // 0x4e4eab: call 0x4e4510
  esp-=4; W32(esp,0x4e4eb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e4510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4eb0: jmp 0x4e4f0a
  goto L_004e4f0a;
L_004e4eb2:;
  // 0x4e4eb2: mov eax, dword ptr [esp + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x4e4eb9: mov ecx, dword ptr [esp + 0xa4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x4e4ec0: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4e4ec7: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x4e4ecb: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4e4ed2: mov dword ptr [esp + 0x4c], ecx
  W32((uint32_t)(esp+0x4cu),ecx);
  // 0x4e4ed6: mov ecx, dword ptr [esp + 0xc0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x4e4edd: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x4e4ee1: mov edx, dword ptr [esp + 0xc4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x4e4ee8: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x4e4eec: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x4e4ef3: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x4e4ef7: mov ecx, dword ptr [esp + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x4e4efe: mov dword ptr [esp + 0x5c], edx
  W32((uint32_t)(esp+0x5cu),edx);
  // 0x4e4f02: mov dword ptr [esp + 0x60], eax
  W32((uint32_t)(esp+0x60u),eax);
  // 0x4e4f06: mov dword ptr [esp + 0x64], ecx
  W32((uint32_t)(esp+0x64u),ecx);
L_004e4f0a:;
  // 0x4e4f0a: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4e4f0e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e4f10: lea esi, [edx + edi]
  esi=(uint32_t)((uint32_t)(edx+edi));
  // 0x4e4f13: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4e4f17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4f18: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4e4f1b: lea ecx, [esp + esi + 0x198]
  ecx=(uint32_t)((uint32_t)(esp+esi+0x198u));
  // 0x4e4f22: push 0xbba0f8
  { uint32_t v=0xbba0f8u; esp-=4; W32(esp,v); }
  // 0x4e4f27: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4f28: call 0x678450
  esp-=4; W32(esp,0x4e4f2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4f2d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e4f2f: lea edx, [esp + 0x6c]
  edx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x4e4f33: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e4f34: lea eax, [esp + esi + 0x2f8]
  eax=(uint32_t)((uint32_t)(esp+esi+0x2f8u));
  // 0x4e4f3b: push 0xbba0f8
  { uint32_t v=0xbba0f8u; esp-=4; W32(esp,v); }
  // 0x4e4f40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4f41: call 0x678450
  esp-=4; W32(esp,0x4e4f46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4f46: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x4e4f4d: mov ecx, dword ptr [esp + 0xc0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x4e4f54: mov edx, dword ptr [esp + 0xc4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x4e4f5b: mov esi, dword ptr [esp + 0x40]
  esi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4e4f5f: mov dword ptr [esp + 0xd8], eax
  W32((uint32_t)(esp+0xd8u),eax);
  // 0x4e4f66: mov eax, dword ptr [esp + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x4e4f6d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e4f70: mov dword ptr [esp + 0xb0], ecx
  W32((uint32_t)(esp+0xb0u),ecx);
  // 0x4e4f77: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4e4f7e: mov dword ptr [esp + 0xb4], edx
  W32((uint32_t)(esp+0xb4u),edx);
  // 0x4e4f85: mov edx, dword ptr [esp + 0xc0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x4e4f8c: mov dword ptr [esp + 0xd4], eax
  W32((uint32_t)(esp+0xd4u),eax);
  // 0x4e4f93: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4e4f97: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e4f98: mov dword ptr [esp + 0xbc], ecx
  W32((uint32_t)(esp+0xbcu),ecx);
  // 0x4e4f9f: mov ecx, dword ptr [esp + 0xc8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x4e4fa6: mov dword ptr [esp + 0xd0], edx
  W32((uint32_t)(esp+0xd0u),edx);
  // 0x4e4fad: mov edx, dword ptr [esp + 0xcc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x4e4fb4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e4fb5: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4fb7: mov dword ptr [esp + 0xd8], ecx
  W32((uint32_t)(esp+0xd8u),ecx);
  // 0x4e4fbe: mov dword ptr [esp + 0xdc], edx
  W32((uint32_t)(esp+0xdcu),edx);
  // 0x4e4fc5: jl 0x4e4a58
  if (((int32_t)fa<(int32_t)fb)) goto L_004e4a58;
L_004e4fcb:;
  // 0x4e4fcb: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x4e4fcd: lea eax, [esp + 0x124]
  eax=(uint32_t)((uint32_t)(esp+0x124u));
  // 0x4e4fd4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4fd5: lea ecx, [esp + 0x138]
  ecx=(uint32_t)((uint32_t)(esp+0x138u));
  // 0x4e4fdc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4fdd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e4fde: mov dword ptr [esp + 0x13c], 0x43160000
  W32((uint32_t)(esp+0x13cu),0x43160000u);
  // 0x4e4fe9: call 0x4b5f30
  esp-=4; W32(esp,0x4e4feeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4fee: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e4ff1: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e4ff2: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4ff5: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x4e4ff9: jl 0x4e4a22
  if (((int32_t)fa<(int32_t)fb)) goto L_004e4a22;
  // 0x4e4fff: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e5001: call 0x5f65b0
  esp-=4; W32(esp,0x4e5006u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5006: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4e5008: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e500b: mov eax, 0x8000
  eax=(uint32_t)(0x8000u);
  // 0x4e5010: mov ebx, esp
  ebx=(uint32_t)(esp);
  // 0x4e5012: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x4e5014: mov ecx, 0xd4000000
  ecx=(uint32_t)(0xd4000000u);
  // 0x4e5019: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x4e501c: mov edx, 0x24124120
  edx=(uint32_t)(0x24124120u);
  // 0x4e5021: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x4e5024: mov esi, 0x41241
  esi=(uint32_t)(0x41241u);
  // 0x4e5029: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e502a: mov dword ptr [ebx + 0xc], esi
  W32((uint32_t)(ebx+0xcu),esi);
  // 0x4e502d: call 0x678900
  esp-=4; W32(esp,0x4e5032u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5032: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5035: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5037: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4e503b: jmp 0x4e5040
  goto L_004e5040;
L_004e5040:;
  // 0x4e5040: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e5042: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x4e5049: jne 0x4e5052
  if ((fr!=0)) goto L_004e5052;
  // 0x4e504b: mov eax, dword ptr [esp + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
L_004e5052:;
  // 0x4e5052: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5055: jne 0x4e505e
  if ((fa!=fb)) goto L_004e505e;
  // 0x4e5057: mov eax, 0x14
  eax=(uint32_t)(0x14u);
  // 0x4e505c: jmp 0x4e5066
  goto L_004e5066;
L_004e505e:;
  // 0x4e505e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e5060: jle 0x4e5469
  if (((fr==0||((fr>>31)&1u)))) goto L_004e5469;
L_004e5066:;
  // 0x4e5066: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4e5068: imul edx, edx, 0x2a0
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x2a0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4e506e: lea esi, [esp + edx + 0x2fc]
  esi=(uint32_t)((uint32_t)(esp+edx+0x2fcu));
  // 0x4e5075: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4e5079: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004e5080:;
  // 0x4e5080: mov eax, dword ptr [esi - 0x160]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffea0u)));
  // 0x4e5086: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5089: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4e508d: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e5093: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4e5095: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5098: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4e509c: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e50a2: mov eax, dword ptr [esi - 0x164]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe9cu)));
  // 0x4e50a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e50aa: jle 0x4e5457
  if (((fr==0||((fr>>31)&1u)))) goto L_004e5457;
  // 0x4e50b0: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4e50b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e50b5: jle 0x4e5457
  if (((fr==0||((fr>>31)&1u)))) goto L_004e5457;
  // 0x4e50bb: mov eax, dword ptr [esi - 0x16c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe94u)));
  // 0x4e50c1: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50c6: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e50cc: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50d1: jge 0x4e5457
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5457;
  // 0x4e50d7: mov eax, dword ptr [esi - 0x168]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe98u)));
  // 0x4e50dd: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50e2: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e50e8: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50ed: jge 0x4e5457
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5457;
  // 0x4e50f3: mov eax, dword ptr [esi - 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x4e50f6: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50fb: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e5101: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5106: jge 0x4e5457
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5457;
  // 0x4e510c: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4e510f: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5114: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e511a: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e511f: jge 0x4e5457
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5457;
  // 0x4e5125: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x4e5129: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e512b: push 0x55
  { uint32_t v=0x55u; esp-=4; W32(esp,v); }
  // 0x4e512d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e512e: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e5134: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4e5138: fild dword ptr [esi - 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esi+0xfffffff0u)));
  // 0x4e513b: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e5141: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4e5145: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x4e5149: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e514f: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4e5153: fild dword ptr [esi - 0x150]
  y1=((double)(int32_t)R32((uint32_t)(esi+0xfffffeb0u)));
  // 0x4e5159: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e515f: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4e5163: call 0x678a20
  esp-=4; W32(esp,0x4e5168u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5168: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4e516c: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1*v; }
  // 0x4e5172: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5174: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e5176: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4e517a: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4e517e: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4e5182: fmul dword ptr [0x690288]
  { double v=(double)rt_f32(R32((uint32_t)(0x690288u))); y1=y1*v; }
  // 0x4e5188: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e518a: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4e518e: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4e5192: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5194: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5195: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5196: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5197: call 0x678a20
  esp-=4; W32(esp,0x4e519cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e519c: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4e51a0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51a2: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e51a6: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e51a9: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e51ab: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e51b0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51b1: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e51b3: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e51b8: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51ba: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e51be: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51bf: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e51c2: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e51c4: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e51c9: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51cb: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e51cf: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51d0: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e51d3: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e51d5: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e51da: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51dc: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e51e0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51e1: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51e3: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e51e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e51e7: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e51e9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e51ea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e51eb: call 0x678a20
  esp-=4; W32(esp,0x4e51f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e51f0: mov eax, dword ptr [esi - 0x164]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe9cu)));
  // 0x4e51f6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51f7: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e51fb: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e51fe: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e5200: mov eax, dword ptr [esi - 0x168]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe98u)));
  // 0x4e5206: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e5208: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5209: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e520b: mov eax, dword ptr [esi - 0x16c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe94u)));
  // 0x4e5211: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5213: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5217: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5218: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e521b: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e521d: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e521f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5220: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5221: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5222: call 0x678a20
  esp-=4; W32(esp,0x4e5227u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5227: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4e522b: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1*v; }
  // 0x4e5231: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4e5235: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e5237: mov dword ptr [esp + 0x13c], edx
  W32((uint32_t)(esp+0x13cu),edx);
  // 0x4e523e: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4e5242: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5244: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4e5248: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e524a: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e524c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e524d: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e524f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5250: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5251: call 0x678a20
  esp-=4; W32(esp,0x4e5256u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5256: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4e525a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e525c: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5260: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5263: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e5265: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e526a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e526b: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e526d: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e5272: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5274: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5278: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5279: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e527c: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e527e: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e5283: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5285: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5289: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e528a: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e528d: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e528f: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e5294: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5296: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e529a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e529b: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e529d: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e52a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e52a1: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e52a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e52a4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e52a5: call 0x678a20
  esp-=4; W32(esp,0x4e52aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e52aa: mov eax, dword ptr [esi - 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffecu)));
  // 0x4e52ad: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e52ae: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e52b2: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e52b5: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e52b7: mov eax, dword ptr [esi - 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffe8u)));
  // 0x4e52ba: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e52bc: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e52bd: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e52bf: mov eax, dword ptr [esi - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffe4u)));
  // 0x4e52c2: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e52c4: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e52c8: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e52c9: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e52cc: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e52cf: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e52d1: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e52d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e52d4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e52d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e52d6: call 0x678a20
  esp-=4; W32(esp,0x4e52dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e52db: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4e52df: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4e52e3: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e52e5: fmul dword ptr [0x694598]
  { double v=(double)rt_f32(R32((uint32_t)(0x694598u))); y1=y1*v; }
  // 0x4e52eb: mov dword ptr [esp + 0x114], edx
  W32((uint32_t)(esp+0x114u),edx);
  // 0x4e52f2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e52f4: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e52f6: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4e52fa: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4e52fe: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e5300: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5302: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5303: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5304: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5305: call 0x678a20
  esp-=4; W32(esp,0x4e530au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e530a: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4e530e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5310: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5314: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5317: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e5319: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e531e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e531f: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5321: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e5326: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5328: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e532c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e532d: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5330: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5332: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e5337: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5339: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e533d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e533e: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5341: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5343: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e5348: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e534a: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e534e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e534f: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5351: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5354: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5355: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5357: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5358: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5359: call 0x678a20
  esp-=4; W32(esp,0x4e535eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e535e: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4e5361: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5362: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e5366: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5369: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e536b: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4e536e: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e5370: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5371: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5373: mov eax, dword ptr [esi - 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x4e5376: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5378: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e537c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e537d: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5380: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5382: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5384: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5385: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5386: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5387: call 0x678a20
  esp-=4; W32(esp,0x4e538cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e538c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e538e: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4e5392: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e5394: fmul dword ptr [0x694598]
  { double v=(double)rt_f32(R32((uint32_t)(0x694598u))); y1=y1*v; }
  // 0x4e539a: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4e539e: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4e53a2: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4e53a6: fmul dword ptr [0x690288]
  { double v=(double)rt_f32(R32((uint32_t)(0x690288u))); y1=y1*v; }
  // 0x4e53ac: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e53ae: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4e53b2: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4e53b6: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e53b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e53b9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e53ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e53bb: call 0x678a20
  esp-=4; W32(esp,0x4e53c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e53c0: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4e53c4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e53c6: shld eax, edx, 8
  { uint32_t n=(0x8u)&31u, d=eax, s=edx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e53ca: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e53cd: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e53cf: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e53d4: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e53d6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e53d7: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e53d9: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e53db: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e53df: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e53e4: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e53e7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e53e8: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e53ea: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e53ef: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e53f1: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e53f5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e53f6: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e53f9: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e53fb: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e5400: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5402: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5406: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5407: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e540a: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e540c: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e540e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e540f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5410: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5411: call 0x678a20
  esp-=4; W32(esp,0x4e5416u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5416: mov eax, dword ptr [esi - 0x154]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffeacu)));
  // 0x4e541c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e541d: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e5421: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5424: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e5426: mov eax, dword ptr [esi - 0x158]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffea8u)));
  // 0x4e542c: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e542e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e542f: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5431: mov eax, dword ptr [esi - 0x15c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffea4u)));
  // 0x4e5437: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5439: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e543d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e543e: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5441: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5444: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5446: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5448: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5449: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e544a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e544b: call 0x678a20
  esp-=4; W32(esp,0x4e5450u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5450: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4e5454: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e5457:;
  // 0x4e5457: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4e545b: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4e545e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e545f: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4e5463: jne 0x4e5080
  if (!zf) goto L_004e5080;
L_004e5469:;
  // 0x4e5469: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e546a: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e546d: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4e5471: jl 0x4e5040
  if (((int32_t)fa<(int32_t)fb)) goto L_004e5040;
  // 0x4e5477: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5478: call 0x678930
  esp-=4; W32(esp,0x4e547du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e547d: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e5480: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5483: push 0xbba148
  { uint32_t v=0xbba148u; esp-=4; W32(esp,v); }
  // 0x4e5488: lea edx, [esi + 0x150]
  edx=(uint32_t)((uint32_t)(esi+0x150u));
  // 0x4e548e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e548f: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4e5493: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5494: mov dword ptr [esp + 0x30], 0x3ec00000
  W32((uint32_t)(esp+0x30u),0x3ec00000u);
  // 0x4e549c: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x4e54a4: mov dword ptr [esp + 0x38], 0x3f000000
  W32((uint32_t)(esp+0x38u),0x3f000000u);
  // 0x4e54ac: mov dword ptr [esp + 0x3c], 0x3e800000
  W32((uint32_t)(esp+0x3cu),0x3e800000u);
  // 0x4e54b4: mov dword ptr [0xbba220], 0xa0
  W32((uint32_t)(0xbba220u),0xa0u);
  // 0x4e54be: call 0x62ade0
  esp-=4; W32(esp,0x4e54c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e54c3: mov ecx, dword ptr [esi + 0x160]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x160u)));
  // 0x4e54c9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e54cb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e54cd: push 0xbba214
  { uint32_t v=0xbba214u; esp-=4; W32(esp,v); }
  // 0x4e54d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e54d3: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4e54d7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e54d8: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4e54dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e54dd: call 0x4e4150
  esp-=4; W32(esp,0x4e54e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e4150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e54e2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e54e5: push 0xbba188
  { uint32_t v=0xbba188u; esp-=4; W32(esp,v); }
  // 0x4e54ea: lea ecx, [esi + 0x164]
  ecx=(uint32_t)((uint32_t)(esi+0x164u));
  // 0x4e54f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e54f1: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4e54f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e54f6: call 0x62ade0
  esp-=4; W32(esp,0x4e54fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e54fb: mov eax, dword ptr [esi + 0x174]
  eax=(uint32_t)(R32((uint32_t)(esi+0x174u)));
  // 0x4e5501: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e5503: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e5505: push 0xbba214
  { uint32_t v=0xbba214u; esp-=4; W32(esp,v); }
  // 0x4e550a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e550b: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4e550f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5510: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4e5514: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e5515: call 0x4e4150
  esp-=4; W32(esp,0x4e551au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e4150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e551a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e551d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e551e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e551f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e5520: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4e5522: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e5523: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e4843(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e4843: inc esp
  { uint32_t r=(esp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4e4844: and al, 0x68
  { uint32_t r=(eax&0xffu)&0x68u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4e4846: fsub dword ptr [esp + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe4u))); x0=x0-v; }
  // 0x4e484d: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4e4851: fsub dword ptr [esp + 0xe8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe8u))); y1=y1-v; }
  // 0x4e4858: fld dword ptr [esp + 0x70]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4e485c: fsub dword ptr [esp + 0xec]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xecu))); y2=y2-v; }
  // 0x4e4863: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4e4865: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4e4867: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4e4869: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4e486b: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4e486d: fld st(3)
  { double v=x0; y4=(v); }
  // 0x4e486f: fmul st(4)
  { double v=x0; y4=y4*v; }
  // 0x4e4871: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4e4873: fsqrt 
  y3=sqrt(y3);
  // 0x4e4875: fstp dword ptr [ebx + 0x16c]
  W32((uint32_t)(ebx+0x16cu), rt_u32f((float)y3)); (void)0;
  // 0x4e487b: test byte ptr [esi + 0x28], 1
  { uint32_t r=R8((uint32_t)(esi+0x28u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e487f: fstp st(0)
  y2=y2; (void)0;
  // 0x4e4881: fstp st(0)
  y1=y1; (void)0;
  // 0x4e4883: fstp st(0)
  x0=x0; (void)0;
  // 0x4e4885: jne 0x4e48ff
  if ((fr!=0)) goto L_004e48ff;
  // 0x4e4887: cmp dword ptr [esi + 0x2c], 2
  { uint32_t a=R32((uint32_t)(esi+0x2cu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e488b: je 0x4e48ff
  if ((fa==fb)) goto L_004e48ff;
  // 0x4e488d: lea eax, [esp + 0x78]
  eax=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x4e4891: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4892: lea ecx, [esp + 0xe8]
  ecx=(uint32_t)((uint32_t)(esp+0xe8u));
  // 0x4e4899: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e489a: jmp 0x4e48f7
  goto L_004e48f7;
L_004e48f7:;
  // 0x4e48f7: call 0x4dff30
  esp-=4; W32(esp,0x4e48fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004dff30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e48fc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e48ff:;
  // 0x4e48ff: fld dword ptr [ebx + 0x16c]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x16cu))));
  // 0x4e4905: fcomp dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); rt_fcom(c, x0, v); (void)0; }
  // 0x4e490b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4e490d: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e4910: jne 0x4e491f
  if ((fr!=0)) goto L_004e491f;
  // 0x4e4912: mov dword ptr [esp + 0x98], 0x14
  W32((uint32_t)(esp+0x98u),0x14u);
  // 0x4e491d: jmp 0x4e4944
  goto L_004e4944;
L_004e491f:;
  // 0x4e491f: fld dword ptr [ebx + 0x16c]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x16cu))));
  // 0x4e4925: fmul dword ptr [0x69103c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69103cu))); x0=x0*v; }
  // 0x4e492b: fmul dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); x0=x0*v; }
  // 0x4e4931: call 0x662c40
  esp-=4; W32(esp,0x4e4936u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e4936: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x4e493b: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e493d: mov dword ptr [esp + 0x98], ecx
  W32((uint32_t)(esp+0x98u),ecx);
L_004e4944:;
  // 0x4e4944: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x4e4947: mov edi, 2
  edi=(uint32_t)(0x2u);
  // 0x4e494c: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e494e: jne 0x4e4982
  if ((fa!=fb)) goto L_004e4982;
  // 0x4e4950: fld dword ptr [0xbba1f8]
  x0=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e4956: fmul dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); x0=x0*v; }
  // 0x4e495c: fsubr dword ptr [ebx + 0x160]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x160u))); x0=v-x0; }
  // 0x4e4962: fstp dword ptr [ebx + 0x160]
  W32((uint32_t)(ebx+0x160u), rt_u32f((float)x0)); (void)0;
  // 0x4e4968: fld dword ptr [0xbba1f8]
  x0=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e496e: fmul dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); x0=x0*v; }
  // 0x4e4974: fsubr dword ptr [ebx + 0x174]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x174u))); x0=v-x0; }
  // 0x4e497a: fstp dword ptr [ebx + 0x174]
  W32((uint32_t)(ebx+0x174u), rt_u32f((float)x0)); (void)0;
  // 0x4e4980: jmp 0x4e49a5
  goto L_004e49a5;
L_004e4982:;
  // 0x4e4982: call 0x60bc10
  esp-=4; W32(esp,0x4e4987u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4e4987: fmul dword ptr [0x68f20c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f20cu))); x0=x0*v; }
  // 0x4e498d: fadd dword ptr [0x68ebfc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebfcu))); x0=x0+v; }
  // 0x4e4993: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); x0=x0*v; }
  // 0x4e4999: fst dword ptr [ebx + 0x174]
  W32((uint32_t)(ebx+0x174u), rt_u32f((float)x0));
  // 0x4e499f: fstp dword ptr [ebx + 0x160]
  W32((uint32_t)(ebx+0x160u), rt_u32f((float)x0)); (void)0;
L_004e49a5:;
  // 0x4e49a5: call 0x60bc10
  esp-=4; W32(esp,0x4e49aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4e49aa: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x0=x0*v; }
  // 0x4e49b0: lea ecx, [esp + 0x150]
  ecx=(uint32_t)((uint32_t)(esp+0x150u));
  // 0x4e49b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e49b8: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); x0=x0+v; }
  // 0x4e49be: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)x0)); (void)0;
  // 0x4e49c2: call 0x59e4c0
  esp-=4; W32(esp,0x4e49c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e49c7: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x4e49ca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e49cd: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e49cf: jne 0x4e49e8
  if ((fa!=fb)) goto L_004e49e8;
  // 0x4e49d1: fld dword ptr [esi + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4e49d4: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); x0=x0*v; }
  // 0x4e49da: call 0x662c40
  esp-=4; W32(esp,0x4e49dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e49df: mov ecx, 0x80
  ecx=(uint32_t)(0x80u);
  // 0x4e49e4: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e49e6: jmp 0x4e49f8
  goto L_004e49f8;
L_004e49e8:;
  // 0x4e49e8: fld dword ptr [esi + 0x20]
  x0=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x4e49eb: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); x0=x0*v; }
  // 0x4e49f1: call 0x662c40
  esp-=4; W32(esp,0x4e49f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e49f6: mov ecx, eax
  ecx=(uint32_t)(eax);
L_004e49f8:;
  // 0x4e49f8: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e49fa: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e49fc: mov dword ptr [0xbba220], ecx
  W32((uint32_t)(0xbba220u),ecx);
  // 0x4e4a02: jge 0x4e4a0c
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e4a0c;
  // 0x4e4a04: mov dword ptr [0xbba220], esi
  W32((uint32_t)(0xbba220u),esi);
  // 0x4e4a0a: jmp 0x4e4a1e
  goto L_004e4a1e;
L_004e4a0c:;
  // 0x4e4a0c: cmp ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4a12: jle 0x4e4a1e
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e4a1e;
  // 0x4e4a14: mov dword ptr [0xbba220], 0x80
  W32((uint32_t)(0xbba220u),0x80u);
L_004e4a1e:;
  // 0x4e4a1e: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
L_004e4a22:;
  // 0x4e4a22: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e4a24: je 0x4e4a33
  if ((fr==0)) goto L_004e4a33;
  // 0x4e4a26: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x4e4a2d: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4e4a31: jmp 0x4e4a40
  goto L_004e4a40;
L_004e4a33:;
  // 0x4e4a33: mov edx, dword ptr [esp + 0x9c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4e4a3a: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4e4a3e: mov eax, edx
  eax=(uint32_t)(edx);
L_004e4a40:;
  // 0x4e4a40: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x4e4a43: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e4a45: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e4a47: jle 0x4e4fcb
  if (((fr==0||((fr>>31)&1u)))) goto L_004e4fcb;
  // 0x4e4a4d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4e4a4f: imul ecx, ecx, 0x2a
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x2au; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4e4a52: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4e4a56: jmp 0x4e4a60
  goto L_004e4a60;
L_004e4a58:;
  // 0x4e4a58: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4e4a5c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004e4a60:;
  // 0x4e4a60: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4e4a62: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e4a65: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e4a67: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e4a69: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4e4a6b: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x4e4a6f: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4e4a72: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x4e4a76: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4e4a79: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4e4a7c: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x4e4a80: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x4e4a84: je 0x4e4a9b
  if ((fr==0)) goto L_004e4a9b;
  // 0x4e4a86: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4a88: jne 0x4e4a94
  if ((fa!=fb)) goto L_004e4a94;
  // 0x4e4a8a: mov edx, dword ptr [ebx + 0x16c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x16cu)));
  // 0x4e4a90: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
L_004e4a94:;
  // 0x4e4a94: push 0xbba188
  { uint32_t v=0xbba188u; esp-=4; W32(esp,v); }
  // 0x4e4a99: jmp 0x4e4aae
  goto L_004e4aae;
L_004e4a9b:;
  // 0x4e4a9b: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4a9d: jne 0x4e4aa9
  if ((fa!=fb)) goto L_004e4aa9;
  // 0x4e4a9f: mov edx, dword ptr [ebx + 0x158]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x158u)));
  // 0x4e4aa5: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
L_004e4aa9:;
  // 0x4e4aa9: push 0xbba148
  { uint32_t v=0xbba148u; esp-=4; W32(esp,v); }
L_004e4aae:;
  // 0x4e4aae: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4e4ab2: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4e4ab6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4ab7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4ab8: call 0x62ade0
  esp-=4; W32(esp,0x4e4abdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e4abd: fld dword ptr [esp + 0x38]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4e4ac1: fsub dword ptr [0xbba138]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba138u))); x0=x0-v; }
  // 0x4e4ac7: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4e4acb: lea eax, [esp + 0x78]
  eax=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x4e4acf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4ad0: fstp dword ptr [esp + 0x7c]
  W32((uint32_t)(esp+0x7cu), rt_u32f((float)x0)); (void)0;
  // 0x4e4ad4: lea ecx, [esp + 0x7c]
  ecx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x4e4ad8: fld dword ptr [esp + 0x40]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x4e4adc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4add: fsub dword ptr [0xbba13c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba13cu))); x0=x0-v; }
  // 0x4e4ae3: mov dword ptr [esp + 0x8c], edx
  W32((uint32_t)(esp+0x8cu),edx);
  // 0x4e4aea: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)x0)); (void)0;
  // 0x4e4af1: fld dword ptr [esp + 0x48]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4e4af5: fsub dword ptr [0xbba140]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba140u))); x0=x0-v; }
  // 0x4e4afb: fstp dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)x0)); (void)0;
  // 0x4e4b02: call 0x62a5f0
  esp-=4; W32(esp,0x4e4b07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e4b07: fld dword ptr [esp + 0x7c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x4e4b0b: mov dword ptr [esp + 0x94], 0
  W32((uint32_t)(esp+0x94u),0x0u);
  // 0x4e4b16: fmul dword ptr [0xbba1e0]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1e0u))); x0=x0*v; }
  // 0x4e4b1c: fld dword ptr [esp + 0x80]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x4e4b23: fmul dword ptr [0xbba1dc]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1dcu))); y1=y1*v; }
  // 0x4e4b29: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x4e4b2b: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)x0)); (void)0;
  // 0x4e4b2f: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4e4b33: fld dword ptr [esp + 0x80]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x4e4b3a: mov dword ptr [esp + 0x88], edx
  W32((uint32_t)(esp+0x88u),edx);
  // 0x4e4b41: fmul dword ptr [0xbba1d8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1d8u))); x0=x0*v; }
  // 0x4e4b47: lea edx, [esp + 0x88]
  edx=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x4e4b4e: fld dword ptr [esp + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x78u))));
  // 0x4e4b52: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e4b53: fmul dword ptr [0xbba1e0]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1e0u))); y1=y1*v; }
  // 0x4e4b59: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x4e4b5b: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)x0)); (void)0;
  // 0x4e4b5f: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4e4b63: fld dword ptr [esp + 0x7c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x4e4b67: mov dword ptr [esp + 0x90], eax
  W32((uint32_t)(esp+0x90u),eax);
  // 0x4e4b6e: fmul dword ptr [0xbba1dc]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1dcu))); x0=x0*v; }
  // 0x4e4b74: lea eax, [esp + 0x8c]
  eax=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x4e4b7b: fld dword ptr [esp + 0x80]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x4e4b82: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4b83: fmul dword ptr [0xbba1d8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1d8u))); y1=y1*v; }
  // 0x4e4b89: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x4e4b8b: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)x0)); (void)0;
  // 0x4e4b8f: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4e4b93: mov dword ptr [esp + 0x98], ecx
  W32((uint32_t)(esp+0x98u),ecx);
  // 0x4e4b9a: call 0x62a5f0
  esp-=4; W32(esp,0x4e4b9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e4b9f: fld dword ptr [esp + 0x88]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x4e4ba6: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x0=x0*v; }
  // 0x4e4baa: fstp dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)x0)); (void)0;
  // 0x4e4bb1: fld dword ptr [esp + 0x8c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x8cu))));
  // 0x4e4bb8: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x0=x0*v; }
  // 0x4e4bbc: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)x0)); (void)0;
  // 0x4e4bc3: fld dword ptr [esp + 0x90]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x4e4bca: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x0=x0*v; }
  // 0x4e4bce: fstp dword ptr [esp + 0x90]
  W32((uint32_t)(esp+0x90u), rt_u32f((float)x0)); (void)0;
  // 0x4e4bd5: fld dword ptr [esp + 0x88]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x4e4bdc: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); x0=x0*v; }
  // 0x4e4be2: fld dword ptr [esp + 0x8c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8cu))));
  // 0x4e4be9: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4e4bef: fld dword ptr [esp + 0x90]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x4e4bf6: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y2=y2*v; }
  // 0x4e4bfc: fstp dword ptr [esp + 0x148]
  W32((uint32_t)(esp+0x148u), rt_u32f((float)y2)); (void)0;
  // 0x4e4c03: fld dword ptr [esp + 0x88]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x4e4c0a: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y2=y2*v; }
  // 0x4e4c10: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x4e4c14: fld dword ptr [esp + 0x8c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8cu))));
  // 0x4e4c1b: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y2=y2*v; }
  // 0x4e4c21: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x4e4c25: fld dword ptr [esp + 0x90]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x4e4c2c: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y2=y2*v; }
  // 0x4e4c32: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x4e4c36: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x4e4c38: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1*v; }
  // 0x4e4c3e: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4e4c42: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); x0=x0*v; }
  // 0x4e4c48: fld dword ptr [esp + 0x148]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x148u))));
  // 0x4e4c4f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e4c51: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1*v; }
  // 0x4e4c57: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4e4c5b: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4e4c5f: fadd dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y2=y2+v; }
  // 0x4e4c63: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4e4c65: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x4e4c69: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x4e4c6d: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x4e4c71: fld dword ptr [esp + 0x4c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4e4c75: fadd dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y2=y2+v; }
  // 0x4e4c79: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x4e4c7d: fld dword ptr [esp + 0x50]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x4e4c81: fadd dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y2=y2+v; }
  // 0x4e4c85: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x4e4c89: fld dword ptr [esp + 0x58]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4e4c8d: fadd dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y2=y2+v; }
  // 0x4e4c91: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x4e4c95: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x4e4c97: fadd dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1+v; }
  // 0x4e4c9b: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x4e4c9f: fadd dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); x0=x0+v; }
  // 0x4e4ca3: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)x0)); (void)0;
  // 0x4e4ca7: jne 0x4e4cd5
  if ((fr!=0)) goto L_004e4cd5;
  // 0x4e4ca9: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4e4cad: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4e4cb1: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4e4cb5: mov dword ptr [esp + 0x130], eax
  W32((uint32_t)(esp+0x130u),eax);
  // 0x4e4cbc: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4e4cc0: mov dword ptr [esp + 0x134], ecx
  W32((uint32_t)(esp+0x134u),ecx);
  // 0x4e4cc7: mov dword ptr [esp + 0x138], edx
  W32((uint32_t)(esp+0x138u),edx);
  // 0x4e4cce: mov dword ptr [esp + 0x13c], eax
  W32((uint32_t)(esp+0x13cu),eax);
L_004e4cd5:;
  // 0x4e4cd5: cmp edi, dword ptr [esp + 0x1c]
  { uint32_t a=edi, b=R32((uint32_t)(esp+0x1cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4cd9: jne 0x4e4d07
  if ((fa!=fb)) goto L_004e4d07;
  // 0x4e4cdb: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4e4cdf: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4e4ce3: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4e4ce7: mov dword ptr [esp + 0x120], ecx
  W32((uint32_t)(esp+0x120u),ecx);
  // 0x4e4cee: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4e4cf2: mov dword ptr [esp + 0x124], edx
  W32((uint32_t)(esp+0x124u),edx);
  // 0x4e4cf9: mov dword ptr [esp + 0x128], eax
  W32((uint32_t)(esp+0x128u),eax);
  // 0x4e4d00: mov dword ptr [esp + 0x12c], ecx
  W32((uint32_t)(esp+0x12cu),ecx);
L_004e4d07:;
  // 0x4e4d07: push 0xbba0b8
  { uint32_t v=0xbba0b8u; esp-=4; W32(esp,v); }
  // 0x4e4d0c: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4e4d10: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e4d11: lea eax, [esp + 0xa8]
  eax=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x4e4d18: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4d19: call 0x62ade0
  esp-=4; W32(esp,0x4e4d1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e4d1e: push 0xbba0b8
  { uint32_t v=0xbba0b8u; esp-=4; W32(esp,v); }
  // 0x4e4d23: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x4e4d27: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4d28: lea edx, [esp + 0xc8]
  edx=(uint32_t)((uint32_t)(esp+0xc8u));
  // 0x4e4d2f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e4d30: call 0x62ade0
  esp-=4; W32(esp,0x4e4d35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e4d35: fld dword ptr [esp + 0xb8]
  x0=((double)rt_f32(R32((uint32_t)(esp+0xb8u))));
  // 0x4e4d3c: fcomp dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); rt_fcom(c, x0, v); (void)0; }
  // 0x4e4d42: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4e4d44: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e4d47: jne 0x4e4d5d
  if ((fr!=0)) goto L_004e4d5d;
  // 0x4e4d49: fld dword ptr [esp + 0xa8]
  x0=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x4e4d50: fcomp dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); rt_fcom(c, x0, v); (void)0; }
  // 0x4e4d56: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4e4d58: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e4d5b: jnp 0x4e4d8d
  if (!pf) goto L_004e4d8d;
L_004e4d5d:;
  // 0x4e4d5d: fld dword ptr [esp + 0xd8]
  x0=((double)rt_f32(R32((uint32_t)(esp+0xd8u))));
  // 0x4e4d64: fcomp dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); rt_fcom(c, x0, v); (void)0; }
  // 0x4e4d6a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4e4d6c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e4d6f: jne 0x4e4eb2
  if ((fr!=0)) goto L_004e4eb2;
  // 0x4e4d75: fld dword ptr [esp + 0xc8]
  x0=((double)rt_f32(R32((uint32_t)(esp+0xc8u))));
  // 0x4e4d7c: fcomp dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); rt_fcom(c, x0, v); (void)0; }
  // 0x4e4d82: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4e4d84: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e4d87: jp 0x4e4eb2
  if (pf) goto L_004e4eb2;
L_004e4d8d:;
  // 0x4e4d8d: fld dword ptr [esp + 0xb8]
  x0=((double)rt_f32(R32((uint32_t)(esp+0xb8u))));
  // 0x4e4d94: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4e4d98: fsub dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); x0=x0-v; }
  // 0x4e4d9e: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4e4da2: fld dword ptr [esp + 0xb8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xb8u))));
  // 0x4e4da9: fsub dword ptr [esp + 0xa8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa8u))); y1=y1-v; }
  // 0x4e4db0: fdivp st(1)
  x0=x0/y1; (void)0;
  // 0x4e4db2: fld dword ptr [esp + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xa0u))));
  // 0x4e4db9: fsub dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y1=y1-v; }
  // 0x4e4dc0: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x4e4dc2: fadd dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y1=y1+v; }
  // 0x4e4dc9: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4e4dcd: fld dword ptr [esp + 0xa4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xa4u))));
  // 0x4e4dd4: fsub dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y1=y1-v; }
  // 0x4e4ddb: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x4e4ddd: fadd dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y1=y1+v; }
  // 0x4e4de4: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4e4de8: fld dword ptr [esp + 0xa8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x4e4def: fsub dword ptr [esp + 0xb8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb8u))); y1=y1-v; }
  // 0x4e4df6: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x4e4df8: fadd dword ptr [esp + 0xb8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb8u))); y1=y1+v; }
  // 0x4e4dff: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x4e4e03: fld dword ptr [esp + 0xac]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xacu))));
  // 0x4e4e0a: fsub dword ptr [esp + 0xbc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xbcu))); y1=y1-v; }
  // 0x4e4e11: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x4e4e13: fadd dword ptr [esp + 0xbc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xbcu))); y1=y1+v; }
  // 0x4e4e1a: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4e4e1e: fstp st(0)
  x0=x0; (void)0;
  // 0x4e4e20: fld dword ptr [esp + 0xd8]
  x0=((double)rt_f32(R32((uint32_t)(esp+0xd8u))));
  // 0x4e4e27: fsub dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); x0=x0-v; }
  // 0x4e4e2d: fld dword ptr [esp + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xd8u))));
  // 0x4e4e34: fsub dword ptr [esp + 0xc8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc8u))); y1=y1-v; }
  // 0x4e4e3b: fdivp st(1)
  x0=x0/y1; (void)0;
  // 0x4e4e3d: fld dword ptr [esp + 0xc0]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xc0u))));
  // 0x4e4e44: fsub dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y1=y1-v; }
  // 0x4e4e4b: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x4e4e4d: fadd dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y1=y1+v; }
  // 0x4e4e54: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4e4e58: fld dword ptr [esp + 0xc4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xc4u))));
  // 0x4e4e5f: fsub dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y1=y1-v; }
  // 0x4e4e66: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x4e4e68: fadd dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y1=y1+v; }
  // 0x4e4e6f: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x4e4e73: fld dword ptr [esp + 0xc8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xc8u))));
  // 0x4e4e7a: fsub dword ptr [esp + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd8u))); y1=y1-v; }
  // 0x4e4e81: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x4e4e83: fadd dword ptr [esp + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd8u))); y1=y1+v; }
  // 0x4e4e8a: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x4e4e8e: fld dword ptr [esp + 0xcc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xccu))));
  // 0x4e4e95: fsub dword ptr [esp + 0xdc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xdcu))); y1=y1-v; }
  // 0x4e4e9c: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x4e4e9e: fadd dword ptr [esp + 0xdc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xdcu))); y1=y1+v; }
  // 0x4e4ea5: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4e4ea9: fstp st(0)
  x0=x0; (void)0;
  // 0x4e4eab: call 0x4e4510
  esp-=4; W32(esp,0x4e4eb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004e4510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e4eb0: jmp 0x4e4f0a
  goto L_004e4f0a;
L_004e4eb2:;
  // 0x4e4eb2: mov eax, dword ptr [esp + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x4e4eb9: mov ecx, dword ptr [esp + 0xa4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x4e4ec0: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4e4ec7: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x4e4ecb: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4e4ed2: mov dword ptr [esp + 0x4c], ecx
  W32((uint32_t)(esp+0x4cu),ecx);
  // 0x4e4ed6: mov ecx, dword ptr [esp + 0xc0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x4e4edd: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x4e4ee1: mov edx, dword ptr [esp + 0xc4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x4e4ee8: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x4e4eec: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x4e4ef3: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x4e4ef7: mov ecx, dword ptr [esp + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x4e4efe: mov dword ptr [esp + 0x5c], edx
  W32((uint32_t)(esp+0x5cu),edx);
  // 0x4e4f02: mov dword ptr [esp + 0x60], eax
  W32((uint32_t)(esp+0x60u),eax);
  // 0x4e4f06: mov dword ptr [esp + 0x64], ecx
  W32((uint32_t)(esp+0x64u),ecx);
L_004e4f0a:;
  // 0x4e4f0a: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4e4f0e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e4f10: lea esi, [edx + edi]
  esi=(uint32_t)((uint32_t)(edx+edi));
  // 0x4e4f13: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4e4f17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4f18: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4e4f1b: lea ecx, [esp + esi + 0x198]
  ecx=(uint32_t)((uint32_t)(esp+esi+0x198u));
  // 0x4e4f22: push 0xbba0f8
  { uint32_t v=0xbba0f8u; esp-=4; W32(esp,v); }
  // 0x4e4f27: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4f28: call 0x678450
  esp-=4; W32(esp,0x4e4f2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e4f2d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e4f2f: lea edx, [esp + 0x6c]
  edx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x4e4f33: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e4f34: lea eax, [esp + esi + 0x2f8]
  eax=(uint32_t)((uint32_t)(esp+esi+0x2f8u));
  // 0x4e4f3b: push 0xbba0f8
  { uint32_t v=0xbba0f8u; esp-=4; W32(esp,v); }
  // 0x4e4f40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4f41: call 0x678450
  esp-=4; W32(esp,0x4e4f46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e4f46: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x4e4f4d: mov ecx, dword ptr [esp + 0xc0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x4e4f54: mov edx, dword ptr [esp + 0xc4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x4e4f5b: mov esi, dword ptr [esp + 0x40]
  esi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4e4f5f: mov dword ptr [esp + 0xd8], eax
  W32((uint32_t)(esp+0xd8u),eax);
  // 0x4e4f66: mov eax, dword ptr [esp + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x4e4f6d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e4f70: mov dword ptr [esp + 0xb0], ecx
  W32((uint32_t)(esp+0xb0u),ecx);
  // 0x4e4f77: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4e4f7e: mov dword ptr [esp + 0xb4], edx
  W32((uint32_t)(esp+0xb4u),edx);
  // 0x4e4f85: mov edx, dword ptr [esp + 0xc0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x4e4f8c: mov dword ptr [esp + 0xd4], eax
  W32((uint32_t)(esp+0xd4u),eax);
  // 0x4e4f93: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4e4f97: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e4f98: mov dword ptr [esp + 0xbc], ecx
  W32((uint32_t)(esp+0xbcu),ecx);
  // 0x4e4f9f: mov ecx, dword ptr [esp + 0xc8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x4e4fa6: mov dword ptr [esp + 0xd0], edx
  W32((uint32_t)(esp+0xd0u),edx);
  // 0x4e4fad: mov edx, dword ptr [esp + 0xcc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x4e4fb4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e4fb5: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4fb7: mov dword ptr [esp + 0xd8], ecx
  W32((uint32_t)(esp+0xd8u),ecx);
  // 0x4e4fbe: mov dword ptr [esp + 0xdc], edx
  W32((uint32_t)(esp+0xdcu),edx);
  // 0x4e4fc5: jl 0x4e4a58
  if (((int32_t)fa<(int32_t)fb)) goto L_004e4a58;
L_004e4fcb:;
  // 0x4e4fcb: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x4e4fcd: lea eax, [esp + 0x124]
  eax=(uint32_t)((uint32_t)(esp+0x124u));
  // 0x4e4fd4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4fd5: lea ecx, [esp + 0x138]
  ecx=(uint32_t)((uint32_t)(esp+0x138u));
  // 0x4e4fdc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4fdd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e4fde: mov dword ptr [esp + 0x13c], 0x43160000
  W32((uint32_t)(esp+0x13cu),0x43160000u);
  // 0x4e4fe9: call 0x4b5f30
  esp-=4; W32(esp,0x4e4feeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004b5f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e4fee: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e4ff1: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e4ff2: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4ff5: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x4e4ff9: jl 0x4e4a22
  if (((int32_t)fa<(int32_t)fb)) goto L_004e4a22;
  // 0x4e4fff: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e5001: call 0x5f65b0
  esp-=4; W32(esp,0x4e5006u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e5006: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4e5008: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e500b: mov eax, 0x8000
  eax=(uint32_t)(0x8000u);
  // 0x4e5010: mov ebx, esp
  ebx=(uint32_t)(esp);
  // 0x4e5012: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x4e5014: mov ecx, 0xd4000000
  ecx=(uint32_t)(0xd4000000u);
  // 0x4e5019: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x4e501c: mov edx, 0x24124120
  edx=(uint32_t)(0x24124120u);
  // 0x4e5021: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x4e5024: mov esi, 0x41241
  esi=(uint32_t)(0x41241u);
  // 0x4e5029: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e502a: mov dword ptr [ebx + 0xc], esi
  W32((uint32_t)(ebx+0xcu),esi);
  // 0x4e502d: call 0x678900
  esp-=4; W32(esp,0x4e5032u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e5032: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5035: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5037: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4e503b: jmp 0x4e5040
  goto L_004e5040;
L_004e5040:;
  // 0x4e5040: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e5042: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x4e5049: jne 0x4e5052
  if ((fr!=0)) goto L_004e5052;
  // 0x4e504b: mov eax, dword ptr [esp + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
L_004e5052:;
  // 0x4e5052: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5055: jne 0x4e505e
  if ((fa!=fb)) goto L_004e505e;
  // 0x4e5057: mov eax, 0x14
  eax=(uint32_t)(0x14u);
  // 0x4e505c: jmp 0x4e5066
  goto L_004e5066;
L_004e505e:;
  // 0x4e505e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e5060: jle 0x4e5469
  if (((fr==0||((fr>>31)&1u)))) goto L_004e5469;
L_004e5066:;
  // 0x4e5066: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4e5068: imul edx, edx, 0x2a0
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x2a0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4e506e: lea esi, [esp + edx + 0x2fc]
  esi=(uint32_t)((uint32_t)(esp+edx+0x2fcu));
  // 0x4e5075: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4e5079: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004e5080:;
  // 0x4e5080: mov eax, dword ptr [esi - 0x160]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffea0u)));
  // 0x4e5086: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5089: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4e508d: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e5093: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4e5095: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5098: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4e509c: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e50a2: mov eax, dword ptr [esi - 0x164]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe9cu)));
  // 0x4e50a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e50aa: jle 0x4e5457
  if (((fr==0||((fr>>31)&1u)))) goto L_004e5457;
  // 0x4e50b0: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4e50b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e50b5: jle 0x4e5457
  if (((fr==0||((fr>>31)&1u)))) goto L_004e5457;
  // 0x4e50bb: mov eax, dword ptr [esi - 0x16c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe94u)));
  // 0x4e50c1: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50c6: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e50cc: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50d1: jge 0x4e5457
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5457;
  // 0x4e50d7: mov eax, dword ptr [esi - 0x168]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe98u)));
  // 0x4e50dd: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50e2: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e50e8: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50ed: jge 0x4e5457
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5457;
  // 0x4e50f3: mov eax, dword ptr [esi - 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x4e50f6: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50fb: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e5101: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5106: jge 0x4e5457
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5457;
  // 0x4e510c: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4e510f: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5114: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e511a: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e511f: jge 0x4e5457
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5457;
  // 0x4e5125: fild dword ptr [esp + 0x18]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x4e5129: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e512b: push 0x55
  { uint32_t v=0x55u; esp-=4; W32(esp,v); }
  // 0x4e512d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e512e: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); x0=v/x0; }
  // 0x4e5134: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)x0)); (void)0;
  // 0x4e5138: fild dword ptr [esi - 0x10]
  x0=((double)(int32_t)R32((uint32_t)(esi+0xfffffff0u)));
  // 0x4e513b: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); x0=v/x0; }
  // 0x4e5141: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)x0)); (void)0;
  // 0x4e5145: fild dword ptr [esp + 0x28]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x4e5149: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); x0=v/x0; }
  // 0x4e514f: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)x0)); (void)0;
  // 0x4e5153: fild dword ptr [esi - 0x150]
  x0=((double)(int32_t)R32((uint32_t)(esi+0xfffffeb0u)));
  // 0x4e5159: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); x0=v/x0; }
  // 0x4e515f: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)x0)); (void)0;
  // 0x4e5163: call 0x678a20
  esp-=4; W32(esp,0x4e5168u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e5168: fld dword ptr [esp + 0x30]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4e516c: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); x0=x0*v; }
  // 0x4e5172: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5174: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e5176: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)x0)); (void)0;
  // 0x4e517a: fld dword ptr [esp + 0x30]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4e517e: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4e5182: fmul dword ptr [0x690288]
  { double v=(double)rt_f32(R32((uint32_t)(0x690288u))); x0=x0*v; }
  // 0x4e5188: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e518a: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)x0)); (void)0;
  // 0x4e518e: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4e5192: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5194: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5195: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5196: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5197: call 0x678a20
  esp-=4; W32(esp,0x4e519cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e519c: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4e51a0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51a2: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e51a6: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e51a9: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e51ab: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e51b0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51b1: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e51b3: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e51b8: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51ba: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e51be: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51bf: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e51c2: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e51c4: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e51c9: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51cb: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e51cf: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51d0: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e51d3: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e51d5: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e51da: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51dc: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e51e0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51e1: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51e3: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e51e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e51e7: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e51e9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e51ea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e51eb: call 0x678a20
  esp-=4; W32(esp,0x4e51f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e51f0: mov eax, dword ptr [esi - 0x164]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe9cu)));
  // 0x4e51f6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51f7: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e51fb: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e51fe: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e5200: mov eax, dword ptr [esi - 0x168]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe98u)));
  // 0x4e5206: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e5208: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5209: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e520b: mov eax, dword ptr [esi - 0x16c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe94u)));
  // 0x4e5211: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5213: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5217: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5218: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e521b: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e521d: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e521f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5220: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5221: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5222: call 0x678a20
  esp-=4; W32(esp,0x4e5227u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e5227: fld dword ptr [esp + 0x58]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4e522b: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); x0=x0*v; }
  // 0x4e5231: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4e5235: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e5237: mov dword ptr [esp + 0x13c], edx
  W32((uint32_t)(esp+0x13cu),edx);
  // 0x4e523e: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)x0)); (void)0;
  // 0x4e5242: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5244: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4e5248: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e524a: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e524c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e524d: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e524f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5250: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5251: call 0x678a20
  esp-=4; W32(esp,0x4e5256u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e5256: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4e525a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e525c: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5260: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5263: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e5265: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e526a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e526b: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e526d: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e5272: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5274: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5278: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5279: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e527c: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e527e: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e5283: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5285: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5289: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e528a: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e528d: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e528f: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e5294: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5296: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e529a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e529b: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e529d: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e52a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e52a1: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e52a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e52a4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e52a5: call 0x678a20
  esp-=4; W32(esp,0x4e52aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e52aa: mov eax, dword ptr [esi - 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffecu)));
  // 0x4e52ad: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e52ae: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e52b2: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e52b5: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e52b7: mov eax, dword ptr [esi - 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffe8u)));
  // 0x4e52ba: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e52bc: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e52bd: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e52bf: mov eax, dword ptr [esi - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffe4u)));
  // 0x4e52c2: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e52c4: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e52c8: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e52c9: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e52cc: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e52cf: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e52d1: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e52d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e52d4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e52d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e52d6: call 0x678a20
  esp-=4; W32(esp,0x4e52dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e52db: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4e52df: fld dword ptr [esp + 0x38]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4e52e3: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e52e5: fmul dword ptr [0x694598]
  { double v=(double)rt_f32(R32((uint32_t)(0x694598u))); x0=x0*v; }
  // 0x4e52eb: mov dword ptr [esp + 0x114], edx
  W32((uint32_t)(esp+0x114u),edx);
  // 0x4e52f2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e52f4: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e52f6: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)x0)); (void)0;
  // 0x4e52fa: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4e52fe: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e5300: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5302: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5303: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5304: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5305: call 0x678a20
  esp-=4; W32(esp,0x4e530au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e530a: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4e530e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5310: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5314: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5317: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e5319: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e531e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e531f: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5321: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e5326: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5328: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e532c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e532d: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5330: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5332: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e5337: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5339: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e533d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e533e: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5341: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5343: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e5348: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e534a: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e534e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e534f: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5351: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5354: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5355: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5357: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5358: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5359: call 0x678a20
  esp-=4; W32(esp,0x4e535eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e535e: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4e5361: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5362: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e5366: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5369: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e536b: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4e536e: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e5370: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5371: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5373: mov eax, dword ptr [esi - 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x4e5376: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5378: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e537c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e537d: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5380: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5382: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5384: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5385: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5386: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5387: call 0x678a20
  esp-=4; W32(esp,0x4e538cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e538c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e538e: fld dword ptr [esp + 0x60]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4e5392: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e5394: fmul dword ptr [0x694598]
  { double v=(double)rt_f32(R32((uint32_t)(0x694598u))); x0=x0*v; }
  // 0x4e539a: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)x0)); (void)0;
  // 0x4e539e: fld dword ptr [esp + 0x60]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4e53a2: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4e53a6: fmul dword ptr [0x690288]
  { double v=(double)rt_f32(R32((uint32_t)(0x690288u))); x0=x0*v; }
  // 0x4e53ac: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e53ae: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)x0)); (void)0;
  // 0x4e53b2: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4e53b6: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e53b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e53b9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e53ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e53bb: call 0x678a20
  esp-=4; W32(esp,0x4e53c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e53c0: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4e53c4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e53c6: shld eax, edx, 8
  { uint32_t n=(0x8u)&31u, d=eax, s=edx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e53ca: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e53cd: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e53cf: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e53d4: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e53d6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e53d7: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e53d9: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e53db: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e53df: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e53e4: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e53e7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e53e8: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e53ea: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e53ef: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e53f1: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e53f5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e53f6: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e53f9: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e53fb: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e5400: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5402: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5406: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5407: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e540a: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e540c: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e540e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e540f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5410: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5411: call 0x678a20
  esp-=4; W32(esp,0x4e5416u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e5416: mov eax, dword ptr [esi - 0x154]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffeacu)));
  // 0x4e541c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e541d: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e5421: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5424: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e5426: mov eax, dword ptr [esi - 0x158]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffea8u)));
  // 0x4e542c: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e542e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e542f: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5431: mov eax, dword ptr [esi - 0x15c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffea4u)));
  // 0x4e5437: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5439: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e543d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e543e: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5441: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5444: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5446: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5448: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5449: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e544a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e544b: call 0x678a20
  esp-=4; W32(esp,0x4e5450u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e5450: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4e5454: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e5457:;
  // 0x4e5457: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4e545b: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4e545e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e545f: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4e5463: jne 0x4e5080
  if (!zf) goto L_004e5080;
L_004e5469:;
  // 0x4e5469: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e546a: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e546d: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4e5471: jl 0x4e5040
  if (((int32_t)fa<(int32_t)fb)) goto L_004e5040;
  // 0x4e5477: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5478: call 0x678930
  esp-=4; W32(esp,0x4e547du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e547d: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e5480: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5483: push 0xbba148
  { uint32_t v=0xbba148u; esp-=4; W32(esp,v); }
  // 0x4e5488: lea edx, [esi + 0x150]
  edx=(uint32_t)((uint32_t)(esi+0x150u));
  // 0x4e548e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e548f: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4e5493: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5494: mov dword ptr [esp + 0x30], 0x3ec00000
  W32((uint32_t)(esp+0x30u),0x3ec00000u);
  // 0x4e549c: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x4e54a4: mov dword ptr [esp + 0x38], 0x3f000000
  W32((uint32_t)(esp+0x38u),0x3f000000u);
  // 0x4e54ac: mov dword ptr [esp + 0x3c], 0x3e800000
  W32((uint32_t)(esp+0x3cu),0x3e800000u);
  // 0x4e54b4: mov dword ptr [0xbba220], 0xa0
  W32((uint32_t)(0xbba220u),0xa0u);
  // 0x4e54be: call 0x62ade0
  esp-=4; W32(esp,0x4e54c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e54c3: mov ecx, dword ptr [esi + 0x160]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x160u)));
  // 0x4e54c9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e54cb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e54cd: push 0xbba214
  { uint32_t v=0xbba214u; esp-=4; W32(esp,v); }
  // 0x4e54d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e54d3: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4e54d7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e54d8: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4e54dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e54dd: call 0x4e4150
  esp-=4; W32(esp,0x4e54e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004e4150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e54e2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e54e5: push 0xbba188
  { uint32_t v=0xbba188u; esp-=4; W32(esp,v); }
  // 0x4e54ea: lea ecx, [esi + 0x164]
  ecx=(uint32_t)((uint32_t)(esi+0x164u));
  // 0x4e54f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e54f1: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4e54f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e54f6: call 0x62ade0
  esp-=4; W32(esp,0x4e54fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e54fb: mov eax, dword ptr [esi + 0x174]
  eax=(uint32_t)(R32((uint32_t)(esi+0x174u)));
  // 0x4e5501: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e5503: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e5505: push 0xbba214
  { uint32_t v=0xbba214u; esp-=4; W32(esp,v); }
  // 0x4e550a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e550b: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4e550f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5510: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4e5514: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e5515: call 0x4e4150
  esp-=4; W32(esp,0x4e551au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004e4150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4e551a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e551d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e551e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e551f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e5520: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4e5522: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e5523: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_004e4946(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e4946: sub al, 0xbf
  { uint32_t a=(eax&0xffu), b=0xbfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4e4948: add al, byte ptr [eax]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(eax)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4e494a: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x4e494c: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e494e: jne 0x4e4982
  if ((fa!=fb)) goto L_004e4982;
  // 0x4e4950: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e4956: fmul dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); y1=y1*v; }
  // 0x4e495c: fsubr dword ptr [ebx + 0x160]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x160u))); y1=v-y1; }
  // 0x4e4962: fstp dword ptr [ebx + 0x160]
  W32((uint32_t)(ebx+0x160u), rt_u32f((float)y1)); (void)0;
  // 0x4e4968: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e496e: fmul dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); y1=y1*v; }
  // 0x4e4974: fsubr dword ptr [ebx + 0x174]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x174u))); y1=v-y1; }
  // 0x4e497a: fstp dword ptr [ebx + 0x174]
  W32((uint32_t)(ebx+0x174u), rt_u32f((float)y1)); (void)0;
  // 0x4e4980: jmp 0x4e49a5
  goto L_004e49a5;
L_004e4982:;
  // 0x4e4982: call 0x60bc10
  esp-=4; W32(esp,0x4e4987u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e4987: fmul dword ptr [0x68f20c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f20cu))); y1=y1*v; }
  // 0x4e498d: fadd dword ptr [0x68ebfc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebfcu))); y1=y1+v; }
  // 0x4e4993: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4e4999: fst dword ptr [ebx + 0x174]
  W32((uint32_t)(ebx+0x174u), rt_u32f((float)y1));
  // 0x4e499f: fstp dword ptr [ebx + 0x160]
  W32((uint32_t)(ebx+0x160u), rt_u32f((float)y1)); (void)0;
L_004e49a5:;
  // 0x4e49a5: call 0x60bc10
  esp-=4; W32(esp,0x4e49aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4e49aa: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4e49b0: lea ecx, [esp + 0x150]
  ecx=(uint32_t)((uint32_t)(esp+0x150u));
  // 0x4e49b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e49b8: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4e49be: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4e49c2: call 0x59e4c0
  esp-=4; W32(esp,0x4e49c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e49c7: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x4e49ca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e49cd: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e49cf: jne 0x4e49e8
  if ((fa!=fb)) goto L_004e49e8;
  // 0x4e49d1: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4e49d4: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x4e49da: call 0x662c40
  esp-=4; W32(esp,0x4e49dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e49df: mov ecx, 0x80
  ecx=(uint32_t)(0x80u);
  // 0x4e49e4: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e49e6: jmp 0x4e49f8
  goto L_004e49f8;
L_004e49e8:;
  // 0x4e49e8: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x4e49eb: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x4e49f1: call 0x662c40
  esp-=4; W32(esp,0x4e49f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e49f6: mov ecx, eax
  ecx=(uint32_t)(eax);
L_004e49f8:;
  // 0x4e49f8: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e49fa: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e49fc: mov dword ptr [0xbba220], ecx
  W32((uint32_t)(0xbba220u),ecx);
  // 0x4e4a02: jge 0x4e4a0c
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e4a0c;
  // 0x4e4a04: mov dword ptr [0xbba220], esi
  W32((uint32_t)(0xbba220u),esi);
  // 0x4e4a0a: jmp 0x4e4a1e
  goto L_004e4a1e;
L_004e4a0c:;
  // 0x4e4a0c: cmp ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4a12: jle 0x4e4a1e
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e4a1e;
  // 0x4e4a14: mov dword ptr [0xbba220], 0x80
  W32((uint32_t)(0xbba220u),0x80u);
L_004e4a1e:;
  // 0x4e4a1e: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
L_004e4a22:;
  // 0x4e4a22: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e4a24: je 0x4e4a33
  if ((fr==0)) goto L_004e4a33;
  // 0x4e4a26: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x4e4a2d: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4e4a31: jmp 0x4e4a40
  goto L_004e4a40;
L_004e4a33:;
  // 0x4e4a33: mov edx, dword ptr [esp + 0x9c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4e4a3a: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4e4a3e: mov eax, edx
  eax=(uint32_t)(edx);
L_004e4a40:;
  // 0x4e4a40: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x4e4a43: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e4a45: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e4a47: jle 0x4e4fcb
  if (((fr==0||((fr>>31)&1u)))) goto L_004e4fcb;
  // 0x4e4a4d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4e4a4f: imul ecx, ecx, 0x2a
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x2au; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4e4a52: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4e4a56: jmp 0x4e4a60
  goto L_004e4a60;
L_004e4a58:;
  // 0x4e4a58: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4e4a5c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004e4a60:;
  // 0x4e4a60: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4e4a62: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e4a65: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e4a67: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e4a69: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4e4a6b: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x4e4a6f: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4e4a72: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x4e4a76: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4e4a79: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4e4a7c: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x4e4a80: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x4e4a84: je 0x4e4a9b
  if ((fr==0)) goto L_004e4a9b;
  // 0x4e4a86: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4a88: jne 0x4e4a94
  if ((fa!=fb)) goto L_004e4a94;
  // 0x4e4a8a: mov edx, dword ptr [ebx + 0x16c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x16cu)));
  // 0x4e4a90: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
L_004e4a94:;
  // 0x4e4a94: push 0xbba188
  { uint32_t v=0xbba188u; esp-=4; W32(esp,v); }
  // 0x4e4a99: jmp 0x4e4aae
  goto L_004e4aae;
L_004e4a9b:;
  // 0x4e4a9b: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4a9d: jne 0x4e4aa9
  if ((fa!=fb)) goto L_004e4aa9;
  // 0x4e4a9f: mov edx, dword ptr [ebx + 0x158]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x158u)));
  // 0x4e4aa5: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
L_004e4aa9:;
  // 0x4e4aa9: push 0xbba148
  { uint32_t v=0xbba148u; esp-=4; W32(esp,v); }
L_004e4aae:;
  // 0x4e4aae: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4e4ab2: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4e4ab6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4ab7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4ab8: call 0x62ade0
  esp-=4; W32(esp,0x4e4abdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4abd: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4e4ac1: fsub dword ptr [0xbba138]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba138u))); y1=y1-v; }
  // 0x4e4ac7: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4e4acb: lea eax, [esp + 0x78]
  eax=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x4e4acf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4ad0: fstp dword ptr [esp + 0x7c]
  W32((uint32_t)(esp+0x7cu), rt_u32f((float)y1)); (void)0;
  // 0x4e4ad4: lea ecx, [esp + 0x7c]
  ecx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x4e4ad8: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x4e4adc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4add: fsub dword ptr [0xbba13c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba13cu))); y1=y1-v; }
  // 0x4e4ae3: mov dword ptr [esp + 0x8c], edx
  W32((uint32_t)(esp+0x8cu),edx);
  // 0x4e4aea: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y1)); (void)0;
  // 0x4e4af1: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4e4af5: fsub dword ptr [0xbba140]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba140u))); y1=y1-v; }
  // 0x4e4afb: fstp dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)y1)); (void)0;
  // 0x4e4b02: call 0x62a5f0
  esp-=4; W32(esp,0x4e4b07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4b07: fld dword ptr [esp + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x4e4b0b: mov dword ptr [esp + 0x94], 0
  W32((uint32_t)(esp+0x94u),0x0u);
  // 0x4e4b16: fmul dword ptr [0xbba1e0]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1e0u))); y1=y1*v; }
  // 0x4e4b1c: fld dword ptr [esp + 0x80]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x4e4b23: fmul dword ptr [0xbba1dc]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1dcu))); y2=y2*v; }
  // 0x4e4b29: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4e4b2b: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4e4b2f: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4e4b33: fld dword ptr [esp + 0x80]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x4e4b3a: mov dword ptr [esp + 0x88], edx
  W32((uint32_t)(esp+0x88u),edx);
  // 0x4e4b41: fmul dword ptr [0xbba1d8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1d8u))); y1=y1*v; }
  // 0x4e4b47: lea edx, [esp + 0x88]
  edx=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x4e4b4e: fld dword ptr [esp + 0x78]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x78u))));
  // 0x4e4b52: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e4b53: fmul dword ptr [0xbba1e0]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1e0u))); y2=y2*v; }
  // 0x4e4b59: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4e4b5b: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4e4b5f: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4e4b63: fld dword ptr [esp + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x4e4b67: mov dword ptr [esp + 0x90], eax
  W32((uint32_t)(esp+0x90u),eax);
  // 0x4e4b6e: fmul dword ptr [0xbba1dc]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1dcu))); y1=y1*v; }
  // 0x4e4b74: lea eax, [esp + 0x8c]
  eax=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x4e4b7b: fld dword ptr [esp + 0x80]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x4e4b82: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4b83: fmul dword ptr [0xbba1d8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1d8u))); y2=y2*v; }
  // 0x4e4b89: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4e4b8b: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4e4b8f: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4e4b93: mov dword ptr [esp + 0x98], ecx
  W32((uint32_t)(esp+0x98u),ecx);
  // 0x4e4b9a: call 0x62a5f0
  esp-=4; W32(esp,0x4e4b9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4b9f: fld dword ptr [esp + 0x88]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x4e4ba6: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x4e4baa: fstp dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)y1)); (void)0;
  // 0x4e4bb1: fld dword ptr [esp + 0x8c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8cu))));
  // 0x4e4bb8: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x4e4bbc: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)y1)); (void)0;
  // 0x4e4bc3: fld dword ptr [esp + 0x90]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x4e4bca: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x4e4bce: fstp dword ptr [esp + 0x90]
  W32((uint32_t)(esp+0x90u), rt_u32f((float)y1)); (void)0;
  // 0x4e4bd5: fld dword ptr [esp + 0x88]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x4e4bdc: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4e4be2: fld dword ptr [esp + 0x8c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8cu))));
  // 0x4e4be9: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y2=y2*v; }
  // 0x4e4bef: fld dword ptr [esp + 0x90]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x4e4bf6: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y3=y3*v; }
  // 0x4e4bfc: fstp dword ptr [esp + 0x148]
  W32((uint32_t)(esp+0x148u), rt_u32f((float)y3)); (void)0;
  // 0x4e4c03: fld dword ptr [esp + 0x88]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x4e4c0a: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y3=y3*v; }
  // 0x4e4c10: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y3)); (void)0;
  // 0x4e4c14: fld dword ptr [esp + 0x8c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x8cu))));
  // 0x4e4c1b: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y3=y3*v; }
  // 0x4e4c21: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y3)); (void)0;
  // 0x4e4c25: fld dword ptr [esp + 0x90]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x4e4c2c: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y3=y3*v; }
  // 0x4e4c32: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y3)); (void)0;
  // 0x4e4c36: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4e4c38: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y2=y2*v; }
  // 0x4e4c3e: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x4e4c42: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1*v; }
  // 0x4e4c48: fld dword ptr [esp + 0x148]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x148u))));
  // 0x4e4c4f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e4c51: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y2=y2*v; }
  // 0x4e4c57: fld dword ptr [esp + 0x48]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4e4c5b: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4e4c5f: fadd dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y3=y3+v; }
  // 0x4e4c63: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4e4c65: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x4e4c69: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x4e4c6d: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y3)); (void)0;
  // 0x4e4c71: fld dword ptr [esp + 0x4c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4e4c75: fadd dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y3=y3+v; }
  // 0x4e4c79: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y3)); (void)0;
  // 0x4e4c7d: fld dword ptr [esp + 0x50]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x4e4c81: fadd dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y3=y3+v; }
  // 0x4e4c85: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y3)); (void)0;
  // 0x4e4c89: fld dword ptr [esp + 0x58]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4e4c8d: fadd dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y3=y3+v; }
  // 0x4e4c91: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y3)); (void)0;
  // 0x4e4c95: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4e4c97: fadd dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y2=y2+v; }
  // 0x4e4c9b: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x4e4c9f: fadd dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1+v; }
  // 0x4e4ca3: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x4e4ca7: jne 0x4e4cd5
  if ((fr!=0)) goto L_004e4cd5;
  // 0x4e4ca9: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4e4cad: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4e4cb1: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4e4cb5: mov dword ptr [esp + 0x130], eax
  W32((uint32_t)(esp+0x130u),eax);
  // 0x4e4cbc: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4e4cc0: mov dword ptr [esp + 0x134], ecx
  W32((uint32_t)(esp+0x134u),ecx);
  // 0x4e4cc7: mov dword ptr [esp + 0x138], edx
  W32((uint32_t)(esp+0x138u),edx);
  // 0x4e4cce: mov dword ptr [esp + 0x13c], eax
  W32((uint32_t)(esp+0x13cu),eax);
L_004e4cd5:;
  // 0x4e4cd5: cmp edi, dword ptr [esp + 0x1c]
  { uint32_t a=edi, b=R32((uint32_t)(esp+0x1cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4cd9: jne 0x4e4d07
  if ((fa!=fb)) goto L_004e4d07;
  // 0x4e4cdb: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4e4cdf: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4e4ce3: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4e4ce7: mov dword ptr [esp + 0x120], ecx
  W32((uint32_t)(esp+0x120u),ecx);
  // 0x4e4cee: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4e4cf2: mov dword ptr [esp + 0x124], edx
  W32((uint32_t)(esp+0x124u),edx);
  // 0x4e4cf9: mov dword ptr [esp + 0x128], eax
  W32((uint32_t)(esp+0x128u),eax);
  // 0x4e4d00: mov dword ptr [esp + 0x12c], ecx
  W32((uint32_t)(esp+0x12cu),ecx);
L_004e4d07:;
  // 0x4e4d07: push 0xbba0b8
  { uint32_t v=0xbba0b8u; esp-=4; W32(esp,v); }
  // 0x4e4d0c: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4e4d10: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e4d11: lea eax, [esp + 0xa8]
  eax=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x4e4d18: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4d19: call 0x62ade0
  esp-=4; W32(esp,0x4e4d1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4d1e: push 0xbba0b8
  { uint32_t v=0xbba0b8u; esp-=4; W32(esp,v); }
  // 0x4e4d23: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x4e4d27: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4d28: lea edx, [esp + 0xc8]
  edx=(uint32_t)((uint32_t)(esp+0xc8u));
  // 0x4e4d2f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e4d30: call 0x62ade0
  esp-=4; W32(esp,0x4e4d35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4d35: fld dword ptr [esp + 0xb8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xb8u))));
  // 0x4e4d3c: fcomp dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e4d42: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e4d44: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e4d47: jne 0x4e4d5d
  if ((fr!=0)) goto L_004e4d5d;
  // 0x4e4d49: fld dword ptr [esp + 0xa8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x4e4d50: fcomp dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e4d56: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e4d58: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e4d5b: jnp 0x4e4d8d
  if (!pf) goto L_004e4d8d;
L_004e4d5d:;
  // 0x4e4d5d: fld dword ptr [esp + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xd8u))));
  // 0x4e4d64: fcomp dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e4d6a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e4d6c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e4d6f: jne 0x4e4eb2
  if ((fr!=0)) goto L_004e4eb2;
  // 0x4e4d75: fld dword ptr [esp + 0xc8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xc8u))));
  // 0x4e4d7c: fcomp dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e4d82: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e4d84: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e4d87: jp 0x4e4eb2
  if (pf) goto L_004e4eb2;
L_004e4d8d:;
  // 0x4e4d8d: fld dword ptr [esp + 0xb8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xb8u))));
  // 0x4e4d94: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4e4d98: fsub dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); y1=y1-v; }
  // 0x4e4d9e: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4e4da2: fld dword ptr [esp + 0xb8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb8u))));
  // 0x4e4da9: fsub dword ptr [esp + 0xa8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa8u))); y2=y2-v; }
  // 0x4e4db0: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x4e4db2: fld dword ptr [esp + 0xa0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa0u))));
  // 0x4e4db9: fsub dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y2=y2-v; }
  // 0x4e4dc0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4dc2: fadd dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y2=y2+v; }
  // 0x4e4dc9: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x4e4dcd: fld dword ptr [esp + 0xa4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa4u))));
  // 0x4e4dd4: fsub dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y2=y2-v; }
  // 0x4e4ddb: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4ddd: fadd dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y2=y2+v; }
  // 0x4e4de4: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x4e4de8: fld dword ptr [esp + 0xa8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x4e4def: fsub dword ptr [esp + 0xb8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb8u))); y2=y2-v; }
  // 0x4e4df6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4df8: fadd dword ptr [esp + 0xb8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb8u))); y2=y2+v; }
  // 0x4e4dff: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x4e4e03: fld dword ptr [esp + 0xac]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xacu))));
  // 0x4e4e0a: fsub dword ptr [esp + 0xbc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xbcu))); y2=y2-v; }
  // 0x4e4e11: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4e13: fadd dword ptr [esp + 0xbc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xbcu))); y2=y2+v; }
  // 0x4e4e1a: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x4e4e1e: fstp st(0)
  y1=y1; (void)0;
  // 0x4e4e20: fld dword ptr [esp + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xd8u))));
  // 0x4e4e27: fsub dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); y1=y1-v; }
  // 0x4e4e2d: fld dword ptr [esp + 0xd8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xd8u))));
  // 0x4e4e34: fsub dword ptr [esp + 0xc8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc8u))); y2=y2-v; }
  // 0x4e4e3b: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x4e4e3d: fld dword ptr [esp + 0xc0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xc0u))));
  // 0x4e4e44: fsub dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y2=y2-v; }
  // 0x4e4e4b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4e4d: fadd dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y2=y2+v; }
  // 0x4e4e54: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x4e4e58: fld dword ptr [esp + 0xc4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xc4u))));
  // 0x4e4e5f: fsub dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y2=y2-v; }
  // 0x4e4e66: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4e68: fadd dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y2=y2+v; }
  // 0x4e4e6f: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x4e4e73: fld dword ptr [esp + 0xc8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xc8u))));
  // 0x4e4e7a: fsub dword ptr [esp + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd8u))); y2=y2-v; }
  // 0x4e4e81: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4e83: fadd dword ptr [esp + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd8u))); y2=y2+v; }
  // 0x4e4e8a: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y2)); (void)0;
  // 0x4e4e8e: fld dword ptr [esp + 0xcc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xccu))));
  // 0x4e4e95: fsub dword ptr [esp + 0xdc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xdcu))); y2=y2-v; }
  // 0x4e4e9c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4e9e: fadd dword ptr [esp + 0xdc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xdcu))); y2=y2+v; }
  // 0x4e4ea5: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x4e4ea9: fstp st(0)
  y1=y1; (void)0;
  // 0x4e4eab: call 0x4e4510
  esp-=4; W32(esp,0x4e4eb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e4510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4eb0: jmp 0x4e4f0a
  goto L_004e4f0a;
L_004e4eb2:;
  // 0x4e4eb2: mov eax, dword ptr [esp + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x4e4eb9: mov ecx, dword ptr [esp + 0xa4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x4e4ec0: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4e4ec7: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x4e4ecb: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4e4ed2: mov dword ptr [esp + 0x4c], ecx
  W32((uint32_t)(esp+0x4cu),ecx);
  // 0x4e4ed6: mov ecx, dword ptr [esp + 0xc0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x4e4edd: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x4e4ee1: mov edx, dword ptr [esp + 0xc4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x4e4ee8: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x4e4eec: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x4e4ef3: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x4e4ef7: mov ecx, dword ptr [esp + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x4e4efe: mov dword ptr [esp + 0x5c], edx
  W32((uint32_t)(esp+0x5cu),edx);
  // 0x4e4f02: mov dword ptr [esp + 0x60], eax
  W32((uint32_t)(esp+0x60u),eax);
  // 0x4e4f06: mov dword ptr [esp + 0x64], ecx
  W32((uint32_t)(esp+0x64u),ecx);
L_004e4f0a:;
  // 0x4e4f0a: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4e4f0e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e4f10: lea esi, [edx + edi]
  esi=(uint32_t)((uint32_t)(edx+edi));
  // 0x4e4f13: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4e4f17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4f18: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4e4f1b: lea ecx, [esp + esi + 0x198]
  ecx=(uint32_t)((uint32_t)(esp+esi+0x198u));
  // 0x4e4f22: push 0xbba0f8
  { uint32_t v=0xbba0f8u; esp-=4; W32(esp,v); }
  // 0x4e4f27: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4f28: call 0x678450
  esp-=4; W32(esp,0x4e4f2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4f2d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e4f2f: lea edx, [esp + 0x6c]
  edx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x4e4f33: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e4f34: lea eax, [esp + esi + 0x2f8]
  eax=(uint32_t)((uint32_t)(esp+esi+0x2f8u));
  // 0x4e4f3b: push 0xbba0f8
  { uint32_t v=0xbba0f8u; esp-=4; W32(esp,v); }
  // 0x4e4f40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4f41: call 0x678450
  esp-=4; W32(esp,0x4e4f46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4f46: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x4e4f4d: mov ecx, dword ptr [esp + 0xc0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x4e4f54: mov edx, dword ptr [esp + 0xc4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x4e4f5b: mov esi, dword ptr [esp + 0x40]
  esi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4e4f5f: mov dword ptr [esp + 0xd8], eax
  W32((uint32_t)(esp+0xd8u),eax);
  // 0x4e4f66: mov eax, dword ptr [esp + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x4e4f6d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e4f70: mov dword ptr [esp + 0xb0], ecx
  W32((uint32_t)(esp+0xb0u),ecx);
  // 0x4e4f77: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4e4f7e: mov dword ptr [esp + 0xb4], edx
  W32((uint32_t)(esp+0xb4u),edx);
  // 0x4e4f85: mov edx, dword ptr [esp + 0xc0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x4e4f8c: mov dword ptr [esp + 0xd4], eax
  W32((uint32_t)(esp+0xd4u),eax);
  // 0x4e4f93: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4e4f97: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e4f98: mov dword ptr [esp + 0xbc], ecx
  W32((uint32_t)(esp+0xbcu),ecx);
  // 0x4e4f9f: mov ecx, dword ptr [esp + 0xc8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x4e4fa6: mov dword ptr [esp + 0xd0], edx
  W32((uint32_t)(esp+0xd0u),edx);
  // 0x4e4fad: mov edx, dword ptr [esp + 0xcc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x4e4fb4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e4fb5: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4fb7: mov dword ptr [esp + 0xd8], ecx
  W32((uint32_t)(esp+0xd8u),ecx);
  // 0x4e4fbe: mov dword ptr [esp + 0xdc], edx
  W32((uint32_t)(esp+0xdcu),edx);
  // 0x4e4fc5: jl 0x4e4a58
  if (((int32_t)fa<(int32_t)fb)) goto L_004e4a58;
L_004e4fcb:;
  // 0x4e4fcb: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x4e4fcd: lea eax, [esp + 0x124]
  eax=(uint32_t)((uint32_t)(esp+0x124u));
  // 0x4e4fd4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4fd5: lea ecx, [esp + 0x138]
  ecx=(uint32_t)((uint32_t)(esp+0x138u));
  // 0x4e4fdc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4fdd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e4fde: mov dword ptr [esp + 0x13c], 0x43160000
  W32((uint32_t)(esp+0x13cu),0x43160000u);
  // 0x4e4fe9: call 0x4b5f30
  esp-=4; W32(esp,0x4e4feeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4fee: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e4ff1: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e4ff2: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4ff5: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x4e4ff9: jl 0x4e4a22
  if (((int32_t)fa<(int32_t)fb)) goto L_004e4a22;
  // 0x4e4fff: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e5001: call 0x5f65b0
  esp-=4; W32(esp,0x4e5006u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5006: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4e5008: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e500b: mov eax, 0x8000
  eax=(uint32_t)(0x8000u);
  // 0x4e5010: mov ebx, esp
  ebx=(uint32_t)(esp);
  // 0x4e5012: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x4e5014: mov ecx, 0xd4000000
  ecx=(uint32_t)(0xd4000000u);
  // 0x4e5019: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x4e501c: mov edx, 0x24124120
  edx=(uint32_t)(0x24124120u);
  // 0x4e5021: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x4e5024: mov esi, 0x41241
  esi=(uint32_t)(0x41241u);
  // 0x4e5029: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e502a: mov dword ptr [ebx + 0xc], esi
  W32((uint32_t)(ebx+0xcu),esi);
  // 0x4e502d: call 0x678900
  esp-=4; W32(esp,0x4e5032u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5032: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5035: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5037: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4e503b: jmp 0x4e5040
  goto L_004e5040;
L_004e5040:;
  // 0x4e5040: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e5042: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x4e5049: jne 0x4e5052
  if ((fr!=0)) goto L_004e5052;
  // 0x4e504b: mov eax, dword ptr [esp + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
L_004e5052:;
  // 0x4e5052: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5055: jne 0x4e505e
  if ((fa!=fb)) goto L_004e505e;
  // 0x4e5057: mov eax, 0x14
  eax=(uint32_t)(0x14u);
  // 0x4e505c: jmp 0x4e5066
  goto L_004e5066;
L_004e505e:;
  // 0x4e505e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e5060: jle 0x4e5469
  if (((fr==0||((fr>>31)&1u)))) goto L_004e5469;
L_004e5066:;
  // 0x4e5066: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4e5068: imul edx, edx, 0x2a0
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x2a0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4e506e: lea esi, [esp + edx + 0x2fc]
  esi=(uint32_t)((uint32_t)(esp+edx+0x2fcu));
  // 0x4e5075: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4e5079: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004e5080:;
  // 0x4e5080: mov eax, dword ptr [esi - 0x160]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffea0u)));
  // 0x4e5086: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5089: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4e508d: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e5093: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4e5095: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5098: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4e509c: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e50a2: mov eax, dword ptr [esi - 0x164]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe9cu)));
  // 0x4e50a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e50aa: jle 0x4e5457
  if (((fr==0||((fr>>31)&1u)))) goto L_004e5457;
  // 0x4e50b0: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4e50b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e50b5: jle 0x4e5457
  if (((fr==0||((fr>>31)&1u)))) goto L_004e5457;
  // 0x4e50bb: mov eax, dword ptr [esi - 0x16c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe94u)));
  // 0x4e50c1: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50c6: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e50cc: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50d1: jge 0x4e5457
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5457;
  // 0x4e50d7: mov eax, dword ptr [esi - 0x168]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe98u)));
  // 0x4e50dd: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50e2: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e50e8: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50ed: jge 0x4e5457
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5457;
  // 0x4e50f3: mov eax, dword ptr [esi - 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x4e50f6: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50fb: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e5101: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5106: jge 0x4e5457
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5457;
  // 0x4e510c: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4e510f: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5114: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e511a: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e511f: jge 0x4e5457
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5457;
  // 0x4e5125: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x4e5129: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e512b: push 0x55
  { uint32_t v=0x55u; esp-=4; W32(esp,v); }
  // 0x4e512d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e512e: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e5134: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4e5138: fild dword ptr [esi - 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esi+0xfffffff0u)));
  // 0x4e513b: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e5141: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4e5145: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x4e5149: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e514f: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4e5153: fild dword ptr [esi - 0x150]
  y1=((double)(int32_t)R32((uint32_t)(esi+0xfffffeb0u)));
  // 0x4e5159: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e515f: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4e5163: call 0x678a20
  esp-=4; W32(esp,0x4e5168u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5168: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4e516c: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1*v; }
  // 0x4e5172: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5174: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e5176: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4e517a: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4e517e: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4e5182: fmul dword ptr [0x690288]
  { double v=(double)rt_f32(R32((uint32_t)(0x690288u))); y1=y1*v; }
  // 0x4e5188: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e518a: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4e518e: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4e5192: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5194: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5195: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5196: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5197: call 0x678a20
  esp-=4; W32(esp,0x4e519cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e519c: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4e51a0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51a2: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e51a6: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e51a9: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e51ab: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e51b0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51b1: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e51b3: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e51b8: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51ba: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e51be: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51bf: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e51c2: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e51c4: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e51c9: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51cb: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e51cf: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51d0: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e51d3: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e51d5: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e51da: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51dc: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e51e0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51e1: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51e3: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e51e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e51e7: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e51e9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e51ea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e51eb: call 0x678a20
  esp-=4; W32(esp,0x4e51f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e51f0: mov eax, dword ptr [esi - 0x164]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe9cu)));
  // 0x4e51f6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51f7: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e51fb: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e51fe: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e5200: mov eax, dword ptr [esi - 0x168]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe98u)));
  // 0x4e5206: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e5208: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5209: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e520b: mov eax, dword ptr [esi - 0x16c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe94u)));
  // 0x4e5211: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5213: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5217: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5218: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e521b: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e521d: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e521f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5220: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5221: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5222: call 0x678a20
  esp-=4; W32(esp,0x4e5227u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5227: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4e522b: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1*v; }
  // 0x4e5231: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4e5235: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e5237: mov dword ptr [esp + 0x13c], edx
  W32((uint32_t)(esp+0x13cu),edx);
  // 0x4e523e: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4e5242: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5244: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4e5248: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e524a: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e524c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e524d: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e524f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5250: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5251: call 0x678a20
  esp-=4; W32(esp,0x4e5256u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5256: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4e525a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e525c: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5260: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5263: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e5265: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e526a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e526b: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e526d: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e5272: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5274: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5278: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5279: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e527c: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e527e: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e5283: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5285: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5289: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e528a: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e528d: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e528f: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e5294: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5296: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e529a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e529b: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e529d: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e52a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e52a1: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e52a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e52a4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e52a5: call 0x678a20
  esp-=4; W32(esp,0x4e52aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e52aa: mov eax, dword ptr [esi - 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffecu)));
  // 0x4e52ad: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e52ae: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e52b2: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e52b5: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e52b7: mov eax, dword ptr [esi - 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffe8u)));
  // 0x4e52ba: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e52bc: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e52bd: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e52bf: mov eax, dword ptr [esi - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffe4u)));
  // 0x4e52c2: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e52c4: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e52c8: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e52c9: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e52cc: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e52cf: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e52d1: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e52d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e52d4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e52d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e52d6: call 0x678a20
  esp-=4; W32(esp,0x4e52dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e52db: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4e52df: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4e52e3: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e52e5: fmul dword ptr [0x694598]
  { double v=(double)rt_f32(R32((uint32_t)(0x694598u))); y1=y1*v; }
  // 0x4e52eb: mov dword ptr [esp + 0x114], edx
  W32((uint32_t)(esp+0x114u),edx);
  // 0x4e52f2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e52f4: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e52f6: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4e52fa: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4e52fe: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e5300: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5302: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5303: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5304: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5305: call 0x678a20
  esp-=4; W32(esp,0x4e530au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e530a: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4e530e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5310: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5314: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5317: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e5319: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e531e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e531f: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5321: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e5326: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5328: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e532c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e532d: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5330: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5332: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e5337: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5339: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e533d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e533e: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5341: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5343: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e5348: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e534a: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e534e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e534f: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5351: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5354: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5355: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5357: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5358: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5359: call 0x678a20
  esp-=4; W32(esp,0x4e535eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e535e: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4e5361: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5362: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e5366: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5369: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e536b: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4e536e: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e5370: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5371: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5373: mov eax, dword ptr [esi - 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x4e5376: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5378: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e537c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e537d: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5380: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5382: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5384: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5385: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5386: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5387: call 0x678a20
  esp-=4; W32(esp,0x4e538cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e538c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e538e: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4e5392: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e5394: fmul dword ptr [0x694598]
  { double v=(double)rt_f32(R32((uint32_t)(0x694598u))); y1=y1*v; }
  // 0x4e539a: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4e539e: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4e53a2: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4e53a6: fmul dword ptr [0x690288]
  { double v=(double)rt_f32(R32((uint32_t)(0x690288u))); y1=y1*v; }
  // 0x4e53ac: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e53ae: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4e53b2: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4e53b6: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e53b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e53b9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e53ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e53bb: call 0x678a20
  esp-=4; W32(esp,0x4e53c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e53c0: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4e53c4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e53c6: shld eax, edx, 8
  { uint32_t n=(0x8u)&31u, d=eax, s=edx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e53ca: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e53cd: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e53cf: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e53d4: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e53d6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e53d7: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e53d9: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e53db: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e53df: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e53e4: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e53e7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e53e8: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e53ea: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e53ef: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e53f1: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e53f5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e53f6: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e53f9: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e53fb: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e5400: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5402: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5406: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5407: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e540a: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e540c: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e540e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e540f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5410: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5411: call 0x678a20
  esp-=4; W32(esp,0x4e5416u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5416: mov eax, dword ptr [esi - 0x154]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffeacu)));
  // 0x4e541c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e541d: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e5421: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5424: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e5426: mov eax, dword ptr [esi - 0x158]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffea8u)));
  // 0x4e542c: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e542e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e542f: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5431: mov eax, dword ptr [esi - 0x15c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffea4u)));
  // 0x4e5437: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5439: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e543d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e543e: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5441: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5444: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5446: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5448: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5449: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e544a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e544b: call 0x678a20
  esp-=4; W32(esp,0x4e5450u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5450: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4e5454: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e5457:;
  // 0x4e5457: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4e545b: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4e545e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e545f: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4e5463: jne 0x4e5080
  if (!zf) goto L_004e5080;
L_004e5469:;
  // 0x4e5469: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e546a: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e546d: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4e5471: jl 0x4e5040
  if (((int32_t)fa<(int32_t)fb)) goto L_004e5040;
  // 0x4e5477: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5478: call 0x678930
  esp-=4; W32(esp,0x4e547du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e547d: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e5480: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5483: push 0xbba148
  { uint32_t v=0xbba148u; esp-=4; W32(esp,v); }
  // 0x4e5488: lea edx, [esi + 0x150]
  edx=(uint32_t)((uint32_t)(esi+0x150u));
  // 0x4e548e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e548f: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4e5493: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5494: mov dword ptr [esp + 0x30], 0x3ec00000
  W32((uint32_t)(esp+0x30u),0x3ec00000u);
  // 0x4e549c: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x4e54a4: mov dword ptr [esp + 0x38], 0x3f000000
  W32((uint32_t)(esp+0x38u),0x3f000000u);
  // 0x4e54ac: mov dword ptr [esp + 0x3c], 0x3e800000
  W32((uint32_t)(esp+0x3cu),0x3e800000u);
  // 0x4e54b4: mov dword ptr [0xbba220], 0xa0
  W32((uint32_t)(0xbba220u),0xa0u);
  // 0x4e54be: call 0x62ade0
  esp-=4; W32(esp,0x4e54c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e54c3: mov ecx, dword ptr [esi + 0x160]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x160u)));
  // 0x4e54c9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e54cb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e54cd: push 0xbba214
  { uint32_t v=0xbba214u; esp-=4; W32(esp,v); }
  // 0x4e54d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e54d3: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4e54d7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e54d8: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4e54dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e54dd: call 0x4e4150
  esp-=4; W32(esp,0x4e54e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e4150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e54e2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e54e5: push 0xbba188
  { uint32_t v=0xbba188u; esp-=4; W32(esp,v); }
  // 0x4e54ea: lea ecx, [esi + 0x164]
  ecx=(uint32_t)((uint32_t)(esi+0x164u));
  // 0x4e54f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e54f1: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4e54f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e54f6: call 0x62ade0
  esp-=4; W32(esp,0x4e54fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e54fb: mov eax, dword ptr [esi + 0x174]
  eax=(uint32_t)(R32((uint32_t)(esi+0x174u)));
  // 0x4e5501: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e5503: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e5505: push 0xbba214
  { uint32_t v=0xbba214u; esp-=4; W32(esp,v); }
  // 0x4e550a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e550b: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4e550f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5510: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4e5514: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e5515: call 0x4e4150
  esp-=4; W32(esp,0x4e551au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e4150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e551a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e551d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e551e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e551f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e5520: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4e5522: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e5523: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e4f4e(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_004e4f4e;
L_004e4a22:;
  // 0x4e4a22: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e4a24: je 0x4e4a33
  if ((fr==0)) goto L_004e4a33;
  // 0x4e4a26: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x4e4a2d: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4e4a31: jmp 0x4e4a40
  goto L_004e4a40;
L_004e4a33:;
  // 0x4e4a33: mov edx, dword ptr [esp + 0x9c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4e4a3a: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4e4a3e: mov eax, edx
  eax=(uint32_t)(edx);
L_004e4a40:;
  // 0x4e4a40: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x4e4a43: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e4a45: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e4a47: jle 0x4e4fcb
  if (((fr==0||((fr>>31)&1u)))) goto L_004e4fcb;
  // 0x4e4a4d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4e4a4f: imul ecx, ecx, 0x2a
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x2au; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4e4a52: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4e4a56: jmp 0x4e4a60
  goto L_004e4a60;
L_004e4a58:;
  // 0x4e4a58: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4e4a5c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004e4a60:;
  // 0x4e4a60: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4e4a62: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e4a65: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e4a67: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e4a69: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4e4a6b: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x4e4a6f: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4e4a72: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x4e4a76: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4e4a79: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4e4a7c: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x4e4a80: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x4e4a84: je 0x4e4a9b
  if ((fr==0)) goto L_004e4a9b;
  // 0x4e4a86: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4a88: jne 0x4e4a94
  if ((fa!=fb)) goto L_004e4a94;
  // 0x4e4a8a: mov edx, dword ptr [ebx + 0x16c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x16cu)));
  // 0x4e4a90: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
L_004e4a94:;
  // 0x4e4a94: push 0xbba188
  { uint32_t v=0xbba188u; esp-=4; W32(esp,v); }
  // 0x4e4a99: jmp 0x4e4aae
  goto L_004e4aae;
L_004e4a9b:;
  // 0x4e4a9b: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4a9d: jne 0x4e4aa9
  if ((fa!=fb)) goto L_004e4aa9;
  // 0x4e4a9f: mov edx, dword ptr [ebx + 0x158]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x158u)));
  // 0x4e4aa5: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
L_004e4aa9:;
  // 0x4e4aa9: push 0xbba148
  { uint32_t v=0xbba148u; esp-=4; W32(esp,v); }
L_004e4aae:;
  // 0x4e4aae: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4e4ab2: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4e4ab6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4ab7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4ab8: call 0x62ade0
  esp-=4; W32(esp,0x4e4abdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4abd: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4e4ac1: fsub dword ptr [0xbba138]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba138u))); y1=y1-v; }
  // 0x4e4ac7: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4e4acb: lea eax, [esp + 0x78]
  eax=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x4e4acf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4ad0: fstp dword ptr [esp + 0x7c]
  W32((uint32_t)(esp+0x7cu), rt_u32f((float)y1)); (void)0;
  // 0x4e4ad4: lea ecx, [esp + 0x7c]
  ecx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x4e4ad8: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x4e4adc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4add: fsub dword ptr [0xbba13c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba13cu))); y1=y1-v; }
  // 0x4e4ae3: mov dword ptr [esp + 0x8c], edx
  W32((uint32_t)(esp+0x8cu),edx);
  // 0x4e4aea: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y1)); (void)0;
  // 0x4e4af1: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4e4af5: fsub dword ptr [0xbba140]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba140u))); y1=y1-v; }
  // 0x4e4afb: fstp dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)y1)); (void)0;
  // 0x4e4b02: call 0x62a5f0
  esp-=4; W32(esp,0x4e4b07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4b07: fld dword ptr [esp + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x4e4b0b: mov dword ptr [esp + 0x94], 0
  W32((uint32_t)(esp+0x94u),0x0u);
  // 0x4e4b16: fmul dword ptr [0xbba1e0]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1e0u))); y1=y1*v; }
  // 0x4e4b1c: fld dword ptr [esp + 0x80]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x4e4b23: fmul dword ptr [0xbba1dc]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1dcu))); y2=y2*v; }
  // 0x4e4b29: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4e4b2b: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4e4b2f: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4e4b33: fld dword ptr [esp + 0x80]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x4e4b3a: mov dword ptr [esp + 0x88], edx
  W32((uint32_t)(esp+0x88u),edx);
  // 0x4e4b41: fmul dword ptr [0xbba1d8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1d8u))); y1=y1*v; }
  // 0x4e4b47: lea edx, [esp + 0x88]
  edx=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x4e4b4e: fld dword ptr [esp + 0x78]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x78u))));
  // 0x4e4b52: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e4b53: fmul dword ptr [0xbba1e0]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1e0u))); y2=y2*v; }
  // 0x4e4b59: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4e4b5b: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4e4b5f: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4e4b63: fld dword ptr [esp + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x4e4b67: mov dword ptr [esp + 0x90], eax
  W32((uint32_t)(esp+0x90u),eax);
  // 0x4e4b6e: fmul dword ptr [0xbba1dc]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1dcu))); y1=y1*v; }
  // 0x4e4b74: lea eax, [esp + 0x8c]
  eax=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x4e4b7b: fld dword ptr [esp + 0x80]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x4e4b82: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4b83: fmul dword ptr [0xbba1d8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1d8u))); y2=y2*v; }
  // 0x4e4b89: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4e4b8b: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4e4b8f: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4e4b93: mov dword ptr [esp + 0x98], ecx
  W32((uint32_t)(esp+0x98u),ecx);
  // 0x4e4b9a: call 0x62a5f0
  esp-=4; W32(esp,0x4e4b9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4b9f: fld dword ptr [esp + 0x88]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x4e4ba6: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x4e4baa: fstp dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)y1)); (void)0;
  // 0x4e4bb1: fld dword ptr [esp + 0x8c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8cu))));
  // 0x4e4bb8: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x4e4bbc: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)y1)); (void)0;
  // 0x4e4bc3: fld dword ptr [esp + 0x90]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x4e4bca: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x4e4bce: fstp dword ptr [esp + 0x90]
  W32((uint32_t)(esp+0x90u), rt_u32f((float)y1)); (void)0;
  // 0x4e4bd5: fld dword ptr [esp + 0x88]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x4e4bdc: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4e4be2: fld dword ptr [esp + 0x8c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8cu))));
  // 0x4e4be9: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y2=y2*v; }
  // 0x4e4bef: fld dword ptr [esp + 0x90]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x4e4bf6: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y3=y3*v; }
  // 0x4e4bfc: fstp dword ptr [esp + 0x148]
  W32((uint32_t)(esp+0x148u), rt_u32f((float)y3)); (void)0;
  // 0x4e4c03: fld dword ptr [esp + 0x88]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x4e4c0a: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y3=y3*v; }
  // 0x4e4c10: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y3)); (void)0;
  // 0x4e4c14: fld dword ptr [esp + 0x8c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x8cu))));
  // 0x4e4c1b: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y3=y3*v; }
  // 0x4e4c21: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y3)); (void)0;
  // 0x4e4c25: fld dword ptr [esp + 0x90]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x4e4c2c: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y3=y3*v; }
  // 0x4e4c32: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y3)); (void)0;
  // 0x4e4c36: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4e4c38: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y2=y2*v; }
  // 0x4e4c3e: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x4e4c42: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1*v; }
  // 0x4e4c48: fld dword ptr [esp + 0x148]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x148u))));
  // 0x4e4c4f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e4c51: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y2=y2*v; }
  // 0x4e4c57: fld dword ptr [esp + 0x48]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4e4c5b: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4e4c5f: fadd dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y3=y3+v; }
  // 0x4e4c63: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4e4c65: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x4e4c69: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x4e4c6d: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y3)); (void)0;
  // 0x4e4c71: fld dword ptr [esp + 0x4c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4e4c75: fadd dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y3=y3+v; }
  // 0x4e4c79: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y3)); (void)0;
  // 0x4e4c7d: fld dword ptr [esp + 0x50]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x4e4c81: fadd dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y3=y3+v; }
  // 0x4e4c85: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y3)); (void)0;
  // 0x4e4c89: fld dword ptr [esp + 0x58]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4e4c8d: fadd dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y3=y3+v; }
  // 0x4e4c91: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y3)); (void)0;
  // 0x4e4c95: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4e4c97: fadd dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y2=y2+v; }
  // 0x4e4c9b: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x4e4c9f: fadd dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1+v; }
  // 0x4e4ca3: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x4e4ca7: jne 0x4e4cd5
  if ((fr!=0)) goto L_004e4cd5;
  // 0x4e4ca9: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4e4cad: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4e4cb1: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4e4cb5: mov dword ptr [esp + 0x130], eax
  W32((uint32_t)(esp+0x130u),eax);
  // 0x4e4cbc: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4e4cc0: mov dword ptr [esp + 0x134], ecx
  W32((uint32_t)(esp+0x134u),ecx);
  // 0x4e4cc7: mov dword ptr [esp + 0x138], edx
  W32((uint32_t)(esp+0x138u),edx);
  // 0x4e4cce: mov dword ptr [esp + 0x13c], eax
  W32((uint32_t)(esp+0x13cu),eax);
L_004e4cd5:;
  // 0x4e4cd5: cmp edi, dword ptr [esp + 0x1c]
  { uint32_t a=edi, b=R32((uint32_t)(esp+0x1cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4cd9: jne 0x4e4d07
  if ((fa!=fb)) goto L_004e4d07;
  // 0x4e4cdb: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4e4cdf: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4e4ce3: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4e4ce7: mov dword ptr [esp + 0x120], ecx
  W32((uint32_t)(esp+0x120u),ecx);
  // 0x4e4cee: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4e4cf2: mov dword ptr [esp + 0x124], edx
  W32((uint32_t)(esp+0x124u),edx);
  // 0x4e4cf9: mov dword ptr [esp + 0x128], eax
  W32((uint32_t)(esp+0x128u),eax);
  // 0x4e4d00: mov dword ptr [esp + 0x12c], ecx
  W32((uint32_t)(esp+0x12cu),ecx);
L_004e4d07:;
  // 0x4e4d07: push 0xbba0b8
  { uint32_t v=0xbba0b8u; esp-=4; W32(esp,v); }
  // 0x4e4d0c: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4e4d10: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e4d11: lea eax, [esp + 0xa8]
  eax=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x4e4d18: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4d19: call 0x62ade0
  esp-=4; W32(esp,0x4e4d1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4d1e: push 0xbba0b8
  { uint32_t v=0xbba0b8u; esp-=4; W32(esp,v); }
  // 0x4e4d23: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x4e4d27: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4d28: lea edx, [esp + 0xc8]
  edx=(uint32_t)((uint32_t)(esp+0xc8u));
  // 0x4e4d2f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e4d30: call 0x62ade0
  esp-=4; W32(esp,0x4e4d35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4d35: fld dword ptr [esp + 0xb8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xb8u))));
  // 0x4e4d3c: fcomp dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e4d42: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e4d44: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e4d47: jne 0x4e4d5d
  if ((fr!=0)) goto L_004e4d5d;
  // 0x4e4d49: fld dword ptr [esp + 0xa8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x4e4d50: fcomp dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e4d56: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e4d58: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e4d5b: jnp 0x4e4d8d
  if (!pf) goto L_004e4d8d;
L_004e4d5d:;
  // 0x4e4d5d: fld dword ptr [esp + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xd8u))));
  // 0x4e4d64: fcomp dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e4d6a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e4d6c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e4d6f: jne 0x4e4eb2
  if ((fr!=0)) goto L_004e4eb2;
  // 0x4e4d75: fld dword ptr [esp + 0xc8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xc8u))));
  // 0x4e4d7c: fcomp dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e4d82: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e4d84: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e4d87: jp 0x4e4eb2
  if (pf) goto L_004e4eb2;
L_004e4d8d:;
  // 0x4e4d8d: fld dword ptr [esp + 0xb8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xb8u))));
  // 0x4e4d94: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4e4d98: fsub dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); y1=y1-v; }
  // 0x4e4d9e: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4e4da2: fld dword ptr [esp + 0xb8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb8u))));
  // 0x4e4da9: fsub dword ptr [esp + 0xa8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa8u))); y2=y2-v; }
  // 0x4e4db0: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x4e4db2: fld dword ptr [esp + 0xa0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa0u))));
  // 0x4e4db9: fsub dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y2=y2-v; }
  // 0x4e4dc0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4dc2: fadd dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y2=y2+v; }
  // 0x4e4dc9: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x4e4dcd: fld dword ptr [esp + 0xa4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa4u))));
  // 0x4e4dd4: fsub dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y2=y2-v; }
  // 0x4e4ddb: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4ddd: fadd dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y2=y2+v; }
  // 0x4e4de4: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x4e4de8: fld dword ptr [esp + 0xa8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x4e4def: fsub dword ptr [esp + 0xb8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb8u))); y2=y2-v; }
  // 0x4e4df6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4df8: fadd dword ptr [esp + 0xb8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb8u))); y2=y2+v; }
  // 0x4e4dff: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x4e4e03: fld dword ptr [esp + 0xac]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xacu))));
  // 0x4e4e0a: fsub dword ptr [esp + 0xbc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xbcu))); y2=y2-v; }
  // 0x4e4e11: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4e13: fadd dword ptr [esp + 0xbc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xbcu))); y2=y2+v; }
  // 0x4e4e1a: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x4e4e1e: fstp st(0)
  y1=y1; (void)0;
  // 0x4e4e20: fld dword ptr [esp + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xd8u))));
  // 0x4e4e27: fsub dword ptr [0xbba200]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba200u))); y1=y1-v; }
  // 0x4e4e2d: fld dword ptr [esp + 0xd8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xd8u))));
  // 0x4e4e34: fsub dword ptr [esp + 0xc8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc8u))); y2=y2-v; }
  // 0x4e4e3b: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x4e4e3d: fld dword ptr [esp + 0xc0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xc0u))));
  // 0x4e4e44: fsub dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y2=y2-v; }
  // 0x4e4e4b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4e4d: fadd dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y2=y2+v; }
  // 0x4e4e54: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x4e4e58: fld dword ptr [esp + 0xc4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xc4u))));
  // 0x4e4e5f: fsub dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y2=y2-v; }
  // 0x4e4e66: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4e68: fadd dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y2=y2+v; }
  // 0x4e4e6f: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x4e4e73: fld dword ptr [esp + 0xc8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xc8u))));
  // 0x4e4e7a: fsub dword ptr [esp + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd8u))); y2=y2-v; }
  // 0x4e4e81: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4e83: fadd dword ptr [esp + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd8u))); y2=y2+v; }
  // 0x4e4e8a: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y2)); (void)0;
  // 0x4e4e8e: fld dword ptr [esp + 0xcc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xccu))));
  // 0x4e4e95: fsub dword ptr [esp + 0xdc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xdcu))); y2=y2-v; }
  // 0x4e4e9c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4e4e9e: fadd dword ptr [esp + 0xdc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xdcu))); y2=y2+v; }
  // 0x4e4ea5: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x4e4ea9: fstp st(0)
  y1=y1; (void)0;
  // 0x4e4eab: call 0x4e4510
  esp-=4; W32(esp,0x4e4eb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e4510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4eb0: jmp 0x4e4f0a
  goto L_004e4f0a;
L_004e4eb2:;
  // 0x4e4eb2: mov eax, dword ptr [esp + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x4e4eb9: mov ecx, dword ptr [esp + 0xa4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x4e4ec0: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4e4ec7: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x4e4ecb: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4e4ed2: mov dword ptr [esp + 0x4c], ecx
  W32((uint32_t)(esp+0x4cu),ecx);
  // 0x4e4ed6: mov ecx, dword ptr [esp + 0xc0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x4e4edd: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x4e4ee1: mov edx, dword ptr [esp + 0xc4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x4e4ee8: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x4e4eec: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x4e4ef3: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x4e4ef7: mov ecx, dword ptr [esp + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x4e4efe: mov dword ptr [esp + 0x5c], edx
  W32((uint32_t)(esp+0x5cu),edx);
  // 0x4e4f02: mov dword ptr [esp + 0x60], eax
  W32((uint32_t)(esp+0x60u),eax);
  // 0x4e4f06: mov dword ptr [esp + 0x64], ecx
  W32((uint32_t)(esp+0x64u),ecx);
L_004e4f0a:;
  // 0x4e4f0a: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4e4f0e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e4f10: lea esi, [edx + edi]
  esi=(uint32_t)((uint32_t)(edx+edi));
  // 0x4e4f13: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4e4f17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4f18: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4e4f1b: lea ecx, [esp + esi + 0x198]
  ecx=(uint32_t)((uint32_t)(esp+esi+0x198u));
  // 0x4e4f22: push 0xbba0f8
  { uint32_t v=0xbba0f8u; esp-=4; W32(esp,v); }
  // 0x4e4f27: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4f28: call 0x678450
  esp-=4; W32(esp,0x4e4f2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4f2d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e4f2f: lea edx, [esp + 0x6c]
  edx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x4e4f33: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e4f34: lea eax, [esp + esi + 0x2f8]
  eax=(uint32_t)((uint32_t)(esp+esi+0x2f8u));
  // 0x4e4f3b: push 0xbba0f8
  { uint32_t v=0xbba0f8u; esp-=4; W32(esp,v); }
  // 0x4e4f40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4f41: call 0x678450
  esp-=4; W32(esp,0x4e4f46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4f46: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x4e4f4d: mov ecx, dword ptr [esp + 0xc0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  goto L_004e4f54;
L_004e4f4e:;
  // 0x4e4f4e: mov word ptr [eax + eax*8], fs
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x4e4f4eu, "mov (intraduisible)");
  // 0x4e4f51: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x4e4f53: add byte ptr [ebx + 0xc42494], cl
  { uint32_t a=R8((uint32_t)(ebx+0xc42494u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+0xc42494u),r); }
  goto L_004e4f59;
L_004e4f54:;
  // 0x4e4f54: mov edx, dword ptr [esp + 0xc4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  goto L_004e4f5b;
L_004e4f59:;
  // 0x4e4f59: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
L_004e4f5b:;
  // 0x4e4f5b: mov esi, dword ptr [esp + 0x40]
  esi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4e4f5f: mov dword ptr [esp + 0xd8], eax
  W32((uint32_t)(esp+0xd8u),eax);
  // 0x4e4f66: mov eax, dword ptr [esp + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x4e4f6d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e4f70: mov dword ptr [esp + 0xb0], ecx
  W32((uint32_t)(esp+0xb0u),ecx);
  // 0x4e4f77: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4e4f7e: mov dword ptr [esp + 0xb4], edx
  W32((uint32_t)(esp+0xb4u),edx);
  // 0x4e4f85: mov edx, dword ptr [esp + 0xc0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x4e4f8c: mov dword ptr [esp + 0xd4], eax
  W32((uint32_t)(esp+0xd4u),eax);
  // 0x4e4f93: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4e4f97: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e4f98: mov dword ptr [esp + 0xbc], ecx
  W32((uint32_t)(esp+0xbcu),ecx);
  // 0x4e4f9f: mov ecx, dword ptr [esp + 0xc8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x4e4fa6: mov dword ptr [esp + 0xd0], edx
  W32((uint32_t)(esp+0xd0u),edx);
  // 0x4e4fad: mov edx, dword ptr [esp + 0xcc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x4e4fb4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e4fb5: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4fb7: mov dword ptr [esp + 0xd8], ecx
  W32((uint32_t)(esp+0xd8u),ecx);
  // 0x4e4fbe: mov dword ptr [esp + 0xdc], edx
  W32((uint32_t)(esp+0xdcu),edx);
  // 0x4e4fc5: jl 0x4e4a58
  if (((int32_t)fa<(int32_t)fb)) goto L_004e4a58;
L_004e4fcb:;
  // 0x4e4fcb: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x4e4fcd: lea eax, [esp + 0x124]
  eax=(uint32_t)((uint32_t)(esp+0x124u));
  // 0x4e4fd4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e4fd5: lea ecx, [esp + 0x138]
  ecx=(uint32_t)((uint32_t)(esp+0x138u));
  // 0x4e4fdc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e4fdd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e4fde: mov dword ptr [esp + 0x13c], 0x43160000
  W32((uint32_t)(esp+0x13cu),0x43160000u);
  // 0x4e4fe9: call 0x4b5f30
  esp-=4; W32(esp,0x4e4feeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e4fee: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e4ff1: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e4ff2: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e4ff5: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x4e4ff9: jl 0x4e4a22
  if (((int32_t)fa<(int32_t)fb)) goto L_004e4a22;
  // 0x4e4fff: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e5001: call 0x5f65b0
  esp-=4; W32(esp,0x4e5006u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5006: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4e5008: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e500b: mov eax, 0x8000
  eax=(uint32_t)(0x8000u);
  // 0x4e5010: mov ebx, esp
  ebx=(uint32_t)(esp);
  // 0x4e5012: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x4e5014: mov ecx, 0xd4000000
  ecx=(uint32_t)(0xd4000000u);
  // 0x4e5019: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x4e501c: mov edx, 0x24124120
  edx=(uint32_t)(0x24124120u);
  // 0x4e5021: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x4e5024: mov esi, 0x41241
  esi=(uint32_t)(0x41241u);
  // 0x4e5029: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e502a: mov dword ptr [ebx + 0xc], esi
  W32((uint32_t)(ebx+0xcu),esi);
  // 0x4e502d: call 0x678900
  esp-=4; W32(esp,0x4e5032u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5032: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5035: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5037: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4e503b: jmp 0x4e5040
  goto L_004e5040;
L_004e5040:;
  // 0x4e5040: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e5042: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x4e5049: jne 0x4e5052
  if ((fr!=0)) goto L_004e5052;
  // 0x4e504b: mov eax, dword ptr [esp + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
L_004e5052:;
  // 0x4e5052: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5055: jne 0x4e505e
  if ((fa!=fb)) goto L_004e505e;
  // 0x4e5057: mov eax, 0x14
  eax=(uint32_t)(0x14u);
  // 0x4e505c: jmp 0x4e5066
  goto L_004e5066;
L_004e505e:;
  // 0x4e505e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e5060: jle 0x4e5469
  if (((fr==0||((fr>>31)&1u)))) goto L_004e5469;
L_004e5066:;
  // 0x4e5066: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4e5068: imul edx, edx, 0x2a0
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x2a0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4e506e: lea esi, [esp + edx + 0x2fc]
  esi=(uint32_t)((uint32_t)(esp+edx+0x2fcu));
  // 0x4e5075: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4e5079: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004e5080:;
  // 0x4e5080: mov eax, dword ptr [esi - 0x160]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffea0u)));
  // 0x4e5086: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5089: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4e508d: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e5093: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4e5095: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5098: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4e509c: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e50a2: mov eax, dword ptr [esi - 0x164]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe9cu)));
  // 0x4e50a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e50aa: jle 0x4e5457
  if (((fr==0||((fr>>31)&1u)))) goto L_004e5457;
  // 0x4e50b0: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4e50b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e50b5: jle 0x4e5457
  if (((fr==0||((fr>>31)&1u)))) goto L_004e5457;
  // 0x4e50bb: mov eax, dword ptr [esi - 0x16c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe94u)));
  // 0x4e50c1: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50c6: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e50cc: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50d1: jge 0x4e5457
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5457;
  // 0x4e50d7: mov eax, dword ptr [esi - 0x168]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe98u)));
  // 0x4e50dd: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50e2: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e50e8: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50ed: jge 0x4e5457
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5457;
  // 0x4e50f3: mov eax, dword ptr [esi - 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x4e50f6: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50fb: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e5101: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5106: jge 0x4e5457
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5457;
  // 0x4e510c: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4e510f: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5114: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e511a: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e511f: jge 0x4e5457
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5457;
  // 0x4e5125: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x4e5129: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e512b: push 0x55
  { uint32_t v=0x55u; esp-=4; W32(esp,v); }
  // 0x4e512d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e512e: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e5134: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4e5138: fild dword ptr [esi - 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esi+0xfffffff0u)));
  // 0x4e513b: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e5141: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4e5145: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x4e5149: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e514f: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4e5153: fild dword ptr [esi - 0x150]
  y1=((double)(int32_t)R32((uint32_t)(esi+0xfffffeb0u)));
  // 0x4e5159: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e515f: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4e5163: call 0x678a20
  esp-=4; W32(esp,0x4e5168u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5168: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4e516c: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1*v; }
  // 0x4e5172: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5174: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e5176: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4e517a: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4e517e: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4e5182: fmul dword ptr [0x690288]
  { double v=(double)rt_f32(R32((uint32_t)(0x690288u))); y1=y1*v; }
  // 0x4e5188: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e518a: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4e518e: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4e5192: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5194: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5195: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5196: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5197: call 0x678a20
  esp-=4; W32(esp,0x4e519cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e519c: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4e51a0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51a2: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e51a6: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e51a9: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e51ab: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e51b0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51b1: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e51b3: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e51b8: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51ba: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e51be: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51bf: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e51c2: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e51c4: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e51c9: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51cb: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e51cf: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51d0: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e51d3: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e51d5: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e51da: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51dc: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e51e0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51e1: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51e3: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e51e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e51e7: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e51e9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e51ea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e51eb: call 0x678a20
  esp-=4; W32(esp,0x4e51f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e51f0: mov eax, dword ptr [esi - 0x164]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe9cu)));
  // 0x4e51f6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51f7: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e51fb: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e51fe: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e5200: mov eax, dword ptr [esi - 0x168]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe98u)));
  // 0x4e5206: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e5208: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5209: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e520b: mov eax, dword ptr [esi - 0x16c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe94u)));
  // 0x4e5211: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5213: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5217: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5218: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e521b: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e521d: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e521f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5220: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5221: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5222: call 0x678a20
  esp-=4; W32(esp,0x4e5227u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5227: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4e522b: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1*v; }
  // 0x4e5231: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4e5235: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e5237: mov dword ptr [esp + 0x13c], edx
  W32((uint32_t)(esp+0x13cu),edx);
  // 0x4e523e: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4e5242: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5244: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4e5248: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e524a: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e524c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e524d: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e524f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5250: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5251: call 0x678a20
  esp-=4; W32(esp,0x4e5256u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5256: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4e525a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e525c: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5260: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5263: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e5265: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e526a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e526b: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e526d: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e5272: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5274: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5278: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5279: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e527c: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e527e: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e5283: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5285: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5289: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e528a: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e528d: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e528f: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e5294: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5296: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e529a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e529b: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e529d: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e52a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e52a1: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e52a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e52a4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e52a5: call 0x678a20
  esp-=4; W32(esp,0x4e52aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e52aa: mov eax, dword ptr [esi - 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffecu)));
  // 0x4e52ad: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e52ae: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e52b2: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e52b5: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e52b7: mov eax, dword ptr [esi - 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffe8u)));
  // 0x4e52ba: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e52bc: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e52bd: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e52bf: mov eax, dword ptr [esi - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffe4u)));
  // 0x4e52c2: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e52c4: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e52c8: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e52c9: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e52cc: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e52cf: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e52d1: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e52d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e52d4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e52d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e52d6: call 0x678a20
  esp-=4; W32(esp,0x4e52dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e52db: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4e52df: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4e52e3: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e52e5: fmul dword ptr [0x694598]
  { double v=(double)rt_f32(R32((uint32_t)(0x694598u))); y1=y1*v; }
  // 0x4e52eb: mov dword ptr [esp + 0x114], edx
  W32((uint32_t)(esp+0x114u),edx);
  // 0x4e52f2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e52f4: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e52f6: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4e52fa: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4e52fe: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e5300: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5302: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5303: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5304: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5305: call 0x678a20
  esp-=4; W32(esp,0x4e530au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e530a: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4e530e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5310: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5314: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5317: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e5319: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e531e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e531f: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5321: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e5326: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5328: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e532c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e532d: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5330: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5332: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e5337: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5339: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e533d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e533e: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5341: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5343: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e5348: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e534a: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e534e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e534f: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5351: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5354: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5355: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5357: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5358: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5359: call 0x678a20
  esp-=4; W32(esp,0x4e535eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e535e: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4e5361: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5362: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e5366: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5369: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e536b: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4e536e: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e5370: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5371: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5373: mov eax, dword ptr [esi - 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x4e5376: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5378: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e537c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e537d: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5380: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5382: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5384: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5385: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5386: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5387: call 0x678a20
  esp-=4; W32(esp,0x4e538cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e538c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e538e: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4e5392: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e5394: fmul dword ptr [0x694598]
  { double v=(double)rt_f32(R32((uint32_t)(0x694598u))); y1=y1*v; }
  // 0x4e539a: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4e539e: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4e53a2: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4e53a6: fmul dword ptr [0x690288]
  { double v=(double)rt_f32(R32((uint32_t)(0x690288u))); y1=y1*v; }
  // 0x4e53ac: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e53ae: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4e53b2: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4e53b6: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e53b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e53b9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e53ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e53bb: call 0x678a20
  esp-=4; W32(esp,0x4e53c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e53c0: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4e53c4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e53c6: shld eax, edx, 8
  { uint32_t n=(0x8u)&31u, d=eax, s=edx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e53ca: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e53cd: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e53cf: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e53d4: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e53d6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e53d7: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e53d9: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e53db: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e53df: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e53e4: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e53e7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e53e8: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e53ea: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e53ef: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e53f1: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e53f5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e53f6: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e53f9: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e53fb: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e5400: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5402: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5406: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5407: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e540a: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e540c: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e540e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e540f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5410: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5411: call 0x678a20
  esp-=4; W32(esp,0x4e5416u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5416: mov eax, dword ptr [esi - 0x154]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffeacu)));
  // 0x4e541c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e541d: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e5421: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5424: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e5426: mov eax, dword ptr [esi - 0x158]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffea8u)));
  // 0x4e542c: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e542e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e542f: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5431: mov eax, dword ptr [esi - 0x15c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffea4u)));
  // 0x4e5437: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5439: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e543d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e543e: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5441: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5444: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5446: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5448: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5449: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e544a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e544b: call 0x678a20
  esp-=4; W32(esp,0x4e5450u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5450: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4e5454: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e5457:;
  // 0x4e5457: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4e545b: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4e545e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e545f: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4e5463: jne 0x4e5080
  if (!zf) goto L_004e5080;
L_004e5469:;
  // 0x4e5469: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e546a: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e546d: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4e5471: jl 0x4e5040
  if (((int32_t)fa<(int32_t)fb)) goto L_004e5040;
  // 0x4e5477: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5478: call 0x678930
  esp-=4; W32(esp,0x4e547du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e547d: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e5480: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5483: push 0xbba148
  { uint32_t v=0xbba148u; esp-=4; W32(esp,v); }
  // 0x4e5488: lea edx, [esi + 0x150]
  edx=(uint32_t)((uint32_t)(esi+0x150u));
  // 0x4e548e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e548f: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4e5493: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5494: mov dword ptr [esp + 0x30], 0x3ec00000
  W32((uint32_t)(esp+0x30u),0x3ec00000u);
  // 0x4e549c: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x4e54a4: mov dword ptr [esp + 0x38], 0x3f000000
  W32((uint32_t)(esp+0x38u),0x3f000000u);
  // 0x4e54ac: mov dword ptr [esp + 0x3c], 0x3e800000
  W32((uint32_t)(esp+0x3cu),0x3e800000u);
  // 0x4e54b4: mov dword ptr [0xbba220], 0xa0
  W32((uint32_t)(0xbba220u),0xa0u);
  // 0x4e54be: call 0x62ade0
  esp-=4; W32(esp,0x4e54c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e54c3: mov ecx, dword ptr [esi + 0x160]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x160u)));
  // 0x4e54c9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e54cb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e54cd: push 0xbba214
  { uint32_t v=0xbba214u; esp-=4; W32(esp,v); }
  // 0x4e54d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e54d3: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4e54d7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e54d8: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4e54dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e54dd: call 0x4e4150
  esp-=4; W32(esp,0x4e54e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e4150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e54e2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e54e5: push 0xbba188
  { uint32_t v=0xbba188u; esp-=4; W32(esp,v); }
  // 0x4e54ea: lea ecx, [esi + 0x164]
  ecx=(uint32_t)((uint32_t)(esi+0x164u));
  // 0x4e54f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e54f1: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4e54f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e54f6: call 0x62ade0
  esp-=4; W32(esp,0x4e54fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e54fb: mov eax, dword ptr [esi + 0x174]
  eax=(uint32_t)(R32((uint32_t)(esi+0x174u)));
  // 0x4e5501: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e5503: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e5505: push 0xbba214
  { uint32_t v=0xbba214u; esp-=4; W32(esp,v); }
  // 0x4e550a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e550b: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4e550f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5510: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4e5514: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e5515: call 0x4e4150
  esp-=4; W32(esp,0x4e551au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e4150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e551a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e551d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e551e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e551f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e5520: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4e5522: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e5523: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e5345(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_004e5345;
L_004e5040:;
  // 0x4e5040: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e5042: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x4e5049: jne 0x4e5052
  if ((fr!=0)) goto L_004e5052;
  // 0x4e504b: mov eax, dword ptr [esp + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
L_004e5052:;
  // 0x4e5052: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5055: jne 0x4e505e
  if ((fa!=fb)) goto L_004e505e;
  // 0x4e5057: mov eax, 0x14
  eax=(uint32_t)(0x14u);
  // 0x4e505c: jmp 0x4e5066
  goto L_004e5066;
L_004e505e:;
  // 0x4e505e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e5060: jle 0x4e5469
  if (((fr==0||((fr>>31)&1u)))) goto L_004e5469;
L_004e5066:;
  // 0x4e5066: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4e5068: imul edx, edx, 0x2a0
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x2a0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4e506e: lea esi, [esp + edx + 0x2fc]
  esi=(uint32_t)((uint32_t)(esp+edx+0x2fcu));
  // 0x4e5075: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4e5079: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004e5080:;
  // 0x4e5080: mov eax, dword ptr [esi - 0x160]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffea0u)));
  // 0x4e5086: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5089: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4e508d: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e5093: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4e5095: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5098: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4e509c: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e50a2: mov eax, dword ptr [esi - 0x164]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe9cu)));
  // 0x4e50a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e50aa: jle 0x4e5457
  if (((fr==0||((fr>>31)&1u)))) goto L_004e5457;
  // 0x4e50b0: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4e50b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e50b5: jle 0x4e5457
  if (((fr==0||((fr>>31)&1u)))) goto L_004e5457;
  // 0x4e50bb: mov eax, dword ptr [esi - 0x16c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe94u)));
  // 0x4e50c1: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50c6: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e50cc: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50d1: jge 0x4e5457
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5457;
  // 0x4e50d7: mov eax, dword ptr [esi - 0x168]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe98u)));
  // 0x4e50dd: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50e2: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e50e8: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50ed: jge 0x4e5457
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5457;
  // 0x4e50f3: mov eax, dword ptr [esi - 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x4e50f6: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e50fb: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e5101: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5106: jge 0x4e5457
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5457;
  // 0x4e510c: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4e510f: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5114: jle 0x4e5457
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e5457;
  // 0x4e511a: cmp eax, 0xb000
  { uint32_t a=eax, b=0xb000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e511f: jge 0x4e5457
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5457;
  // 0x4e5125: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x4e5129: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e512b: push 0x55
  { uint32_t v=0x55u; esp-=4; W32(esp,v); }
  // 0x4e512d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e512e: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e5134: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4e5138: fild dword ptr [esi - 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esi+0xfffffff0u)));
  // 0x4e513b: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e5141: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4e5145: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x4e5149: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e514f: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4e5153: fild dword ptr [esi - 0x150]
  y1=((double)(int32_t)R32((uint32_t)(esi+0xfffffeb0u)));
  // 0x4e5159: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4e515f: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4e5163: call 0x678a20
  esp-=4; W32(esp,0x4e5168u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5168: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4e516c: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1*v; }
  // 0x4e5172: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5174: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e5176: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4e517a: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4e517e: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4e5182: fmul dword ptr [0x690288]
  { double v=(double)rt_f32(R32((uint32_t)(0x690288u))); y1=y1*v; }
  // 0x4e5188: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e518a: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4e518e: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4e5192: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5194: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5195: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5196: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5197: call 0x678a20
  esp-=4; W32(esp,0x4e519cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e519c: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4e51a0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51a2: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e51a6: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e51a9: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e51ab: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e51b0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51b1: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e51b3: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e51b8: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51ba: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e51be: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51bf: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e51c2: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e51c4: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e51c9: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51cb: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e51cf: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51d0: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e51d3: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e51d5: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e51da: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51dc: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e51e0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51e1: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e51e3: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e51e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e51e7: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e51e9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e51ea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e51eb: call 0x678a20
  esp-=4; W32(esp,0x4e51f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e51f0: mov eax, dword ptr [esi - 0x164]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe9cu)));
  // 0x4e51f6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e51f7: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e51fb: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e51fe: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e5200: mov eax, dword ptr [esi - 0x168]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe98u)));
  // 0x4e5206: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e5208: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5209: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e520b: mov eax, dword ptr [esi - 0x16c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffe94u)));
  // 0x4e5211: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5213: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5217: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5218: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e521b: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e521d: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e521f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5220: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5221: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5222: call 0x678a20
  esp-=4; W32(esp,0x4e5227u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5227: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4e522b: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1*v; }
  // 0x4e5231: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4e5235: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e5237: mov dword ptr [esp + 0x13c], edx
  W32((uint32_t)(esp+0x13cu),edx);
  // 0x4e523e: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4e5242: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5244: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4e5248: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e524a: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e524c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e524d: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e524f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5250: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5251: call 0x678a20
  esp-=4; W32(esp,0x4e5256u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5256: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4e525a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e525c: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5260: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5263: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e5265: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e526a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e526b: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e526d: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e5272: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5274: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5278: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5279: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e527c: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e527e: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e5283: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5285: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5289: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e528a: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e528d: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e528f: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e5294: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5296: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e529a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e529b: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e529d: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e52a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e52a1: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e52a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e52a4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e52a5: call 0x678a20
  esp-=4; W32(esp,0x4e52aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e52aa: mov eax, dword ptr [esi - 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffecu)));
  // 0x4e52ad: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e52ae: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e52b2: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e52b5: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e52b7: mov eax, dword ptr [esi - 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffe8u)));
  // 0x4e52ba: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e52bc: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e52bd: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e52bf: mov eax, dword ptr [esi - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffe4u)));
  // 0x4e52c2: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e52c4: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e52c8: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e52c9: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e52cc: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e52cf: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e52d1: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e52d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e52d4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e52d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e52d6: call 0x678a20
  esp-=4; W32(esp,0x4e52dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e52db: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4e52df: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4e52e3: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e52e5: fmul dword ptr [0x694598]
  { double v=(double)rt_f32(R32((uint32_t)(0x694598u))); y1=y1*v; }
  // 0x4e52eb: mov dword ptr [esp + 0x114], edx
  W32((uint32_t)(esp+0x114u),edx);
  // 0x4e52f2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e52f4: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e52f6: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4e52fa: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4e52fe: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e5300: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5302: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5303: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5304: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5305: call 0x678a20
  esp-=4; W32(esp,0x4e530au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e530a: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4e530e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5310: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5314: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5317: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e5319: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e531e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e531f: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5321: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e5326: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5328: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e532c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e532d: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5330: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5332: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e5337: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5339: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e533d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e533e: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5341: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5343: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  goto L_004e5348;
L_004e5345:;
  // 0x4e5345: mov byte ptr [0xca0b00bb], al
  W8((uint32_t)(0xca0b00bbu),(eax&0xffu));
  goto L_004e534a;
L_004e5348:;
  // 0x4e5348: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004e534a:;
  // 0x4e534a: shld ecx, ebx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e534e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e534f: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5351: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5354: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5355: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5357: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5358: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5359: call 0x678a20
  esp-=4; W32(esp,0x4e535eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e535e: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4e5361: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5362: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e5366: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5369: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e536b: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4e536e: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e5370: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5371: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5373: mov eax, dword ptr [esi - 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x4e5376: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5378: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e537c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e537d: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5380: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5382: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5384: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5385: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5386: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5387: call 0x678a20
  esp-=4; W32(esp,0x4e538cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e538c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e538e: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4e5392: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e5394: fmul dword ptr [0x694598]
  { double v=(double)rt_f32(R32((uint32_t)(0x694598u))); y1=y1*v; }
  // 0x4e539a: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4e539e: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4e53a2: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4e53a6: fmul dword ptr [0x690288]
  { double v=(double)rt_f32(R32((uint32_t)(0x690288u))); y1=y1*v; }
  // 0x4e53ac: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e53ae: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4e53b2: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4e53b6: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e53b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e53b9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e53ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e53bb: call 0x678a20
  esp-=4; W32(esp,0x4e53c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e53c0: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4e53c4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e53c6: shld eax, edx, 8
  { uint32_t n=(0x8u)&31u, d=eax, s=edx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e53ca: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e53cd: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e53cf: mov eax, dword ptr [0xbba220]
  eax=(uint32_t)(R32((uint32_t)(0xbba220u)));
  // 0x4e53d4: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4e53d6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e53d7: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e53d9: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e53db: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e53df: mov eax, dword ptr [0xbba21c]
  eax=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e53e4: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e53e7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e53e8: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e53ea: mov eax, dword ptr [0xbba218]
  eax=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e53ef: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e53f1: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e53f5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e53f6: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e53f9: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e53fb: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e5400: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5402: shld ebx, ecx, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e5406: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e5407: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e540a: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e540c: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e540e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e540f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5410: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5411: call 0x678a20
  esp-=4; W32(esp,0x4e5416u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5416: mov eax, dword ptr [esi - 0x154]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffeacu)));
  // 0x4e541c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e541d: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4e5421: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5424: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4e5426: mov eax, dword ptr [esi - 0x158]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffea8u)));
  // 0x4e542c: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4e542e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e542f: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5431: mov eax, dword ptr [esi - 0x15c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffea4u)));
  // 0x4e5437: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5439: shld ebx, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4e543d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4e543e: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5441: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4e5444: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e5446: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5448: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5449: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e544a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e544b: call 0x678a20
  esp-=4; W32(esp,0x4e5450u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5450: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4e5454: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e5457:;
  // 0x4e5457: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4e545b: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4e545e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e545f: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4e5463: jne 0x4e5080
  if (!zf) goto L_004e5080;
L_004e5469:;
  // 0x4e5469: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e546a: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e546d: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4e5471: jl 0x4e5040
  if (((int32_t)fa<(int32_t)fb)) goto L_004e5040;
  // 0x4e5477: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5478: call 0x678930
  esp-=4; W32(esp,0x4e547du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e547d: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4e5480: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5483: push 0xbba148
  { uint32_t v=0xbba148u; esp-=4; W32(esp,v); }
  // 0x4e5488: lea edx, [esi + 0x150]
  edx=(uint32_t)((uint32_t)(esi+0x150u));
  // 0x4e548e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e548f: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4e5493: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5494: mov dword ptr [esp + 0x30], 0x3ec00000
  W32((uint32_t)(esp+0x30u),0x3ec00000u);
  // 0x4e549c: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x4e54a4: mov dword ptr [esp + 0x38], 0x3f000000
  W32((uint32_t)(esp+0x38u),0x3f000000u);
  // 0x4e54ac: mov dword ptr [esp + 0x3c], 0x3e800000
  W32((uint32_t)(esp+0x3cu),0x3e800000u);
  // 0x4e54b4: mov dword ptr [0xbba220], 0xa0
  W32((uint32_t)(0xbba220u),0xa0u);
  // 0x4e54be: call 0x62ade0
  esp-=4; W32(esp,0x4e54c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e54c3: mov ecx, dword ptr [esi + 0x160]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x160u)));
  // 0x4e54c9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e54cb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e54cd: push 0xbba214
  { uint32_t v=0xbba214u; esp-=4; W32(esp,v); }
  // 0x4e54d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e54d3: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4e54d7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e54d8: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4e54dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e54dd: call 0x4e4150
  esp-=4; W32(esp,0x4e54e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e4150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e54e2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e54e5: push 0xbba188
  { uint32_t v=0xbba188u; esp-=4; W32(esp,v); }
  // 0x4e54ea: lea ecx, [esi + 0x164]
  ecx=(uint32_t)((uint32_t)(esi+0x164u));
  // 0x4e54f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e54f1: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4e54f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e54f6: call 0x62ade0
  esp-=4; W32(esp,0x4e54fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e54fb: mov eax, dword ptr [esi + 0x174]
  eax=(uint32_t)(R32((uint32_t)(esi+0x174u)));
  // 0x4e5501: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e5503: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4e5505: push 0xbba214
  { uint32_t v=0xbba214u; esp-=4; W32(esp,v); }
  // 0x4e550a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e550b: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4e550f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5510: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4e5514: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e5515: call 0x4e4150
  esp-=4; W32(esp,0x4e551au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e4150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e551a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e551d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e551e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e551f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e5520: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4e5522: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e5523: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e5580(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e5580: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e5586: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5587: fadd dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); y1=y1+v; }
  // 0x4e558a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4e558c: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4e558f: call 0x4e4600
  esp-=4; W32(esp,0x4e5594u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e4600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5594: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4e5597: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e559a: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e55a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e55a2: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e55a5: jne 0x4e55ae
  if ((fr!=0)) goto L_004e55ae;
  // 0x4e55a7: mov dword ptr [esi + 0x2c], 3
  W32((uint32_t)(esi+0x2cu),0x3u);
L_004e55ae:;
  // 0x4e55ae: mov eax, dword ptr [0xbba208]
  eax=(uint32_t)(R32((uint32_t)(0xbba208u)));
  // 0x4e55b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e55b5: jne 0x4e5625
  if ((fr!=0)) goto L_004e5625;
  // 0x4e55b7: mov ecx, dword ptr [0xbba28c]
  ecx=(uint32_t)(R32((uint32_t)(0xbba28cu)));
  // 0x4e55bd: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e55bf: je 0x4e5625
  if ((fr==0)) goto L_004e5625;
  // 0x4e55c1: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e55c7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e55c8: fmul dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1*v; }
  // 0x4e55ce: fsubr dword ptr [0xbba290]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba290u))); y1=v-y1; }
  // 0x4e55d4: fst dword ptr [0xbba290]
  W32((uint32_t)(0xbba290u), rt_u32f((float)y1));
  // 0x4e55da: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e55e0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e55e2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e55e5: jp 0x4e5606
  if (pf) goto L_004e5606;
  // 0x4e55e7: push 0x5a
  { uint32_t v=0x5au; esp-=4; W32(esp,v); }
  // 0x4e55e9: call 0x46b270
  esp-=4; W32(esp,0x4e55eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e55ee: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e55f1: mov dword ptr [0xbba28c], 0
  W32((uint32_t)(0xbba28cu),0x0u);
  // 0x4e55fb: mov dword ptr [0xbba290], 0
  W32((uint32_t)(0xbba290u),0x0u);
  // 0x4e5605: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004e5606:;
  // 0x4e5606: mov ecx, dword ptr [0xbba290]
  ecx=(uint32_t)(R32((uint32_t)(0xbba290u)));
  // 0x4e560c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e560e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e5610: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4e5615: push 0xbba1c8
  { uint32_t v=0xbba1c8u; esp-=4; W32(esp,v); }
  // 0x4e561a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e561b: push 0x5a
  { uint32_t v=0x5au; esp-=4; W32(esp,v); }
  // 0x4e561d: call 0x46cfe0
  esp-=4; W32(esp,0x4e5622u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5622: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e5625:;
  // 0x4e5625: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e5630(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e5630: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5633: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x4e5636: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x4e563a: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x4e563e: mov eax, 0x14
  eax=(uint32_t)(0x14u);
  // 0x4e5643: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e5645: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4e5648: fmul dword ptr [0x68eff4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff4u))); y1=y1*v; }
  // 0x4e564e: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5650: fadd dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1+v; }
  // 0x4e5656: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4e565c: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4e565f: mov dword ptr [0xbba220], eax
  W32((uint32_t)(0xbba220u),eax);
  // 0x4e5664: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x4e5667: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e566a: jge 0x4e5681
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e5681;
  // 0x4e566c: mov dword ptr [esp + 8], 0x3e800000
  W32((uint32_t)(esp+0x8u),0x3e800000u);
  // 0x4e5674: mov dword ptr [esp + 0x10], 0x3ec00000
  W32((uint32_t)(esp+0x10u),0x3ec00000u);
  // 0x4e567c: jmp 0x4e5706
  goto L_004e5706;
L_004e5681:;
  // 0x4e5681: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5684: jge 0x4e56a8
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e56a8;
  // 0x4e5686: mov dword ptr [esp + 4], 0x3f100000
  W32((uint32_t)(esp+0x4u),0x3f100000u);
  // 0x4e568e: mov dword ptr [esp + 8], 0x3e800000
  W32((uint32_t)(esp+0x8u),0x3e800000u);
  // 0x4e5696: mov dword ptr [esp + 0xc], 0x3f200000
  W32((uint32_t)(esp+0xcu),0x3f200000u);
  // 0x4e569e: mov dword ptr [esp + 0x10], 0x3ec00000
  W32((uint32_t)(esp+0x10u),0x3ec00000u);
  // 0x4e56a6: jmp 0x4e5716
  goto L_004e5716;
L_004e56a8:;
  // 0x4e56a8: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e56ab: jge 0x4e56cf
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e56cf;
  // 0x4e56ad: mov dword ptr [esp + 4], 0x3f200000
  W32((uint32_t)(esp+0x4u),0x3f200000u);
  // 0x4e56b5: mov dword ptr [esp + 8], 0x3e800000
  W32((uint32_t)(esp+0x8u),0x3e800000u);
  // 0x4e56bd: mov dword ptr [esp + 0xc], 0x3f300000
  W32((uint32_t)(esp+0xcu),0x3f300000u);
  // 0x4e56c5: mov dword ptr [esp + 0x10], 0x3ec00000
  W32((uint32_t)(esp+0x10u),0x3ec00000u);
  // 0x4e56cd: jmp 0x4e5716
  goto L_004e5716;
L_004e56cf:;
  // 0x4e56cf: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e56d2: jge 0x4e56f6
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e56f6;
  // 0x4e56d4: mov dword ptr [esp + 4], 0x3f300000
  W32((uint32_t)(esp+0x4u),0x3f300000u);
  // 0x4e56dc: mov dword ptr [esp + 8], 0x3e800000
  W32((uint32_t)(esp+0x8u),0x3e800000u);
  // 0x4e56e4: mov dword ptr [esp + 0xc], 0x3f400000
  W32((uint32_t)(esp+0xcu),0x3f400000u);
  // 0x4e56ec: mov dword ptr [esp + 0x10], 0x3ec00000
  W32((uint32_t)(esp+0x10u),0x3ec00000u);
  // 0x4e56f4: jmp 0x4e5716
  goto L_004e5716;
L_004e56f6:;
  // 0x4e56f6: mov dword ptr [esp + 8], 0x3ec00000
  W32((uint32_t)(esp+0x8u),0x3ec00000u);
  // 0x4e56fe: mov dword ptr [esp + 0x10], 0x3f000000
  W32((uint32_t)(esp+0x10u),0x3f000000u);
L_004e5706:;
  // 0x4e5706: mov dword ptr [esp + 4], 0x3f000000
  W32((uint32_t)(esp+0x4u),0x3f000000u);
  // 0x4e570e: mov dword ptr [esp + 0xc], 0x3f100000
  W32((uint32_t)(esp+0xcu),0x3f100000u);
L_004e5716:;
  // 0x4e5716: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x4e5719: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e571b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e571c: push 0xbba214
  { uint32_t v=0xbba214u; esp-=4; W32(esp,v); }
  // 0x4e5721: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5722: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4e5726: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e5727: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e5728: call 0x4e4150
  esp-=4; W32(esp,0x4e572du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e4150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e572d: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x4e5730: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5733: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5734: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4e5736: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5739: mov dword ptr [esi + 0x28], ecx
  W32((uint32_t)(esi+0x28u),ecx);
  // 0x4e573c: jl 0x4e5745
  if (((int32_t)fa<(int32_t)fb)) goto L_004e5745;
  // 0x4e573e: mov dword ptr [esi + 0x2c], 3
  W32((uint32_t)(esi+0x2cu),0x3u);
L_004e5745:;
  // 0x4e5745: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5748: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e5750(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e5750: mov ax, word ptr [edi + 0x304]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x304u)))&0xffffu);
  // 0x4e5757: sub esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e575a: cmp ax, 0x14
  { uint32_t a=(eax&0xffffu), b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e575e: jge 0x4e5913
  if (((int16_t)fa>=(int16_t)fb)) goto L_004e5913;
  // 0x4e5764: cmp ax, 7
  { uint32_t a=(eax&0xffffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5768: mov ecx, 0x80
  ecx=(uint32_t)(0x80u);
  // 0x4e576d: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4e5771: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4e5775: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4e5779: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4e577d: mov dword ptr [esp + 0x28], 0x3f000000
  W32((uint32_t)(esp+0x28u),0x3f000000u);
  // 0x4e5785: mov dword ptr [esp + 0x2c], 0x3e000000
  W32((uint32_t)(esp+0x2cu),0x3e000000u);
  // 0x4e578d: mov dword ptr [esp + 0x30], 0x3f100000
  W32((uint32_t)(esp+0x30u),0x3f100000u);
  // 0x4e5795: mov dword ptr [esp + 0x34], 0x3e800000
  W32((uint32_t)(esp+0x34u),0x3e800000u);
  // 0x4e579d: mov dword ptr [esp + 0x38], 0x3f100000
  W32((uint32_t)(esp+0x38u),0x3f100000u);
  // 0x4e57a5: mov dword ptr [esp + 0x3c], 0x3e800000
  W32((uint32_t)(esp+0x3cu),0x3e800000u);
  // 0x4e57ad: mov dword ptr [esp + 0x40], 0x3f000000
  W32((uint32_t)(esp+0x40u),0x3f000000u);
  // 0x4e57b5: mov dword ptr [esp + 0x44], 0x3e000000
  W32((uint32_t)(esp+0x44u),0x3e000000u);
  // 0x4e57bd: mov dword ptr [esp + 0x48], 0x3f000000
  W32((uint32_t)(esp+0x48u),0x3f000000u);
  // 0x4e57c5: mov dword ptr [esp + 0x4c], 0x3e800000
  W32((uint32_t)(esp+0x4cu),0x3e800000u);
  // 0x4e57cd: mov dword ptr [esp + 0x50], 0x3f100000
  W32((uint32_t)(esp+0x50u),0x3f100000u);
  // 0x4e57d5: mov dword ptr [esp + 0x54], 0x3e000000
  W32((uint32_t)(esp+0x54u),0x3e000000u);
  // 0x4e57dd: mov dword ptr [esp + 0x58], 0x3f100000
  W32((uint32_t)(esp+0x58u),0x3f100000u);
  // 0x4e57e5: mov dword ptr [esp + 0x5c], 0x3e000000
  W32((uint32_t)(esp+0x5cu),0x3e000000u);
  // 0x4e57ed: mov dword ptr [esp + 0x60], 0x3f000000
  W32((uint32_t)(esp+0x60u),0x3f000000u);
  // 0x4e57f5: mov dword ptr [esp + 0x64], 0x3e800000
  W32((uint32_t)(esp+0x64u),0x3e800000u);
  // 0x4e57fd: jge 0x4e5803
  if (((int16_t)fa>=(int16_t)fb)) goto L_004e5803;
  // 0x4e57ff: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5801: jmp 0x4e5813
  goto L_004e5813;
L_004e5803:;
  // 0x4e5803: movsx ecx, ax
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4e5806: add ecx, -6
  { uint32_t a=ecx, b=0xfffffffau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e5809: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e580c: jl 0x4e5813
  if (((int32_t)fa<(int32_t)fb)) goto L_004e5813;
  // 0x4e580e: mov ecx, 3
  ecx=(uint32_t)(0x3u);
L_004e5813:;
  // 0x4e5813: cmp ax, 3
  { uint32_t a=(eax&0xffffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5817: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5818: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e5819: jl 0x4e5822
  if (((int16_t)fa<(int16_t)fb)) goto L_004e5822;
  // 0x4e581b: mov ebx, 4
  ebx=(uint32_t)(0x4u);
  // 0x4e5820: jmp 0x4e5826
  goto L_004e5826;
L_004e5822:;
  // 0x4e5822: movsx ebx, ax
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4e5825: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_004e5826:;
  // 0x4e5826: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5828: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4e582a: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
  // 0x4e582e: jge 0x4e590a
  if (((int32_t)fa>=(int32_t)fb)) goto L_004e590a;
  // 0x4e5834: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e5835: lea ebp, [edi + 0x2e4]
  ebp=(uint32_t)((uint32_t)(edi+0x2e4u));
  // 0x4e583b: jmp 0x4e5840
  goto L_004e5840;
L_004e5840:;
  // 0x4e5840: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5843: movsx eax, word ptr [edi + 0x304]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x304u)));
  // 0x4e584a: jne 0x4e586d
  if ((fa!=fb)) goto L_004e586d;
  // 0x4e584c: lea ecx, [eax - 3]
  ecx=(uint32_t)((uint32_t)(eax+0xfffffffdu));
  // 0x4e584f: imul eax, eax, 7
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x7u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4e5852: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4e5856: mov edx, 0x87
  edx=(uint32_t)(0x87u);
  // 0x4e585b: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4e585d: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x4e5861: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x4e5865: fmul dword ptr [0x69459c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69459cu))); y1=y1*v; }
  // 0x4e586b: jmp 0x4e5889
  goto L_004e5889;
L_004e586d:;
  // 0x4e586d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4e586f: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e5871: imul ecx, ecx, 0x15
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x15u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4e5874: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4e5878: add ecx, 0x7f
  { uint32_t a=ecx, b=0x7fu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4e587b: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x4e587f: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x4e5883: fmul dword ptr [0x692778]
  { double v=(double)rt_f32(R32((uint32_t)(0x692778u))); y1=y1*v; }
L_004e5889:;
  // 0x4e5889: fadd dword ptr [0x68f038]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f038u))); y1=y1+v; }
  // 0x4e588f: movsx eax, word ptr [edi + 0x306]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x306u)));
  // 0x4e5896: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4e5899: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4e589f: mov edx, dword ptr [esp + eax + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+eax+0x34u)));
  // 0x4e58a3: mov ecx, dword ptr [esp + eax + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+eax+0x38u)));
  // 0x4e58a7: lea eax, [esp + eax + 0x34]
  eax=(uint32_t)((uint32_t)(esp+eax+0x34u));
  // 0x4e58ab: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4e58af: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4e58b3: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x4e58b7: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4e58ba: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4e58bd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e58bf: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x4e58c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e58c6: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4e58ca: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4e58ce: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4e58d2: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4e58d6: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x4e58d8: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4e58dc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e58dd: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x4e58e1: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4e58e5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e58e6: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x4e58ea: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4e58ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e58ef: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e58f0: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4e58f4: call 0x4e4150
  esp-=4; W32(esp,0x4e58f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e4150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e58f9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e58fc: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e58fd: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e58ff: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x4e5903: jl 0x4e5840
  if (((int32_t)fa<(int32_t)fb)) goto L_004e5840;
  // 0x4e5909: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_004e590a:;
  // 0x4e590a: inc word ptr [edi + 0x304]
  { uint32_t r=(R16((uint32_t)(edi+0x304u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x304u),r); }
  // 0x4e5911: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e5912: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004e5913:;
  // 0x4e5913: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5916: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e5920(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e5920: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e5926: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5927: fadd dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1+v; }
  // 0x4e592a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4e592c: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4e592f: mov al, byte ptr [edi + 0x2e0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x2e0u)))&0xffu);
  // 0x4e5935: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e5937: je 0x4e59b8
  if ((fr==0)) goto L_004e59b8;
  // 0x4e5939: mov al, byte ptr [edi + 0x2e1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x2e1u)))&0xffu);
  // 0x4e593f: add al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4e5941: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5942: mov byte ptr [edi + 0x2e1], al
  W8((uint32_t)(edi+0x2e1u),(eax&0xffu));
  // 0x4e5948: lea eax, [edi + 0x270]
  eax=(uint32_t)((uint32_t)(edi+0x270u));
  // 0x4e594e: mov ecx, 0x13
  ecx=(uint32_t)(0x13u);
  // 0x4e5953: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e5954: jmp 0x4e5960
  goto L_004e5960;
L_004e5960:;
  // 0x4e5960: lea edx, [eax - 0x150]
  edx=(uint32_t)((uint32_t)(eax+0xfffffeb0u));
  // 0x4e5966: mov ebp, dword ptr [edx]
  ebp=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4e5968: lea ebx, [eax - 0x130]
  ebx=(uint32_t)((uint32_t)(eax+0xfffffed0u));
  // 0x4e596e: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x4e5970: mov ebp, dword ptr [edx + 4]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4e5973: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x4e5976: mov ebp, dword ptr [edx + 8]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4e5979: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4e597c: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x4e597f: mov dword ptr [ebx + 0xc], edx
  W32((uint32_t)(ebx+0xcu),edx);
  // 0x4e5982: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4e5984: mov ebp, dword ptr [ebx]
  ebp=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4e5986: lea edx, [eax + 0x20]
  edx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x4e5989: mov dword ptr [edx], ebp
  W32((uint32_t)(edx),ebp);
  // 0x4e598b: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4e598e: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x4e5991: mov ebp, dword ptr [ebx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4e5994: mov ebx, dword ptr [ebx + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4e5997: mov dword ptr [edx + 8], ebp
  W32((uint32_t)(edx+0x8u),ebp);
  // 0x4e599a: sub eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e599d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e599e: mov dword ptr [edx + 0xc], ebx
  W32((uint32_t)(edx+0xcu),ebx);
  // 0x4e59a1: jne 0x4e5960
  if (!zf) goto L_004e5960;
  // 0x4e59a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e59a4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4e59a6: call 0x4e18f0
  esp-=4; W32(esp,0x4e59abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e18f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e59ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e59ac: call 0x4e5750
  esp-=4; W32(esp,0x4e59b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e5750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e59b1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e59b4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e59b5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e59b6: jmp 0x4e59cb
  goto L_004e59cb;
L_004e59b8:;
  // 0x4e59b8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e59b9: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4e59bb: call 0x4dfd30
  esp-=4; W32(esp,0x4e59c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dfd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e59c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e59c1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4e59c3: call 0x4e18f0
  esp-=4; W32(esp,0x4e59c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e18f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e59c8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e59cb:;
  // 0x4e59cb: mov al, byte ptr [edi + 0x2e0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x2e0u)))&0xffu);
  // 0x4e59d1: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e59d3: je 0x4e59e8
  if ((fr==0)) goto L_004e59e8;
  // 0x4e59d5: cmp word ptr [edi + 0x304], 0x14
  { uint32_t a=R16((uint32_t)(edi+0x304u)), b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e59dd: jl 0x4e59ff
  if (((int16_t)fa<(int16_t)fb)) goto L_004e59ff;
  // 0x4e59df: mov dword ptr [esi + 0x2c], 3
  W32((uint32_t)(esi+0x2cu),0x3u);
  // 0x4e59e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e59e7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004e59e8:;
  // 0x4e59e8: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x4e59eb: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e59f1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e59f3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e59f6: jne 0x4e59ff
  if ((fr!=0)) goto L_004e59ff;
  // 0x4e59f8: mov dword ptr [esi + 0x2c], 3
  W32((uint32_t)(esi+0x2cu),0x3u);
L_004e59ff:;
  // 0x4e59ff: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e5a00: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e5a10(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e5a10: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e5a16: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5a19: fadd dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1+v; }
  // 0x4e5a1c: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4e5a1f: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4e5a22: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4e5a28: fmul dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y1=y1*v; }
  // 0x4e5a2b: fmul dword ptr [0xbba1f8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1f8u))); y1=y1*v; }
  // 0x4e5a31: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4e5a33: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4e5a35: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4e5a38: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4e5a3e: fmul dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1*v; }
  // 0x4e5a41: fmul dword ptr [0xbba1f8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1f8u))); y1=y1*v; }
  // 0x4e5a47: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x4e5a4a: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4e5a4d: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4e5a50: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4e5a56: fmul dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1*v; }
  // 0x4e5a59: fmul dword ptr [0xbba1f8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbba1f8u))); y1=y1*v; }
  // 0x4e5a5f: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4e5a62: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4e5a65: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e5a6b: fmul dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); y1=y1*v; }
  // 0x4e5a71: fadd dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); y1=y1+v; }
  // 0x4e5a74: fst dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1));
  // 0x4e5a77: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e5a7d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e5a7f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e5a82: jnp 0x4e5a94
  if (!pf) goto L_004e5a94;
  // 0x4e5a84: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x4e5a87: fcomp dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e5a8d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e5a8f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e5a92: jne 0x4e5a9b
  if ((fr!=0)) goto L_004e5a9b;
L_004e5a94:;
  // 0x4e5a94: mov dword ptr [esi + 0x2c], 3
  W32((uint32_t)(esi+0x2cu),0x3u);
L_004e5a9b:;
  // 0x4e5a9b: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x4e5a9e: fmul dword ptr [0x6945a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6945a4u))); y1=y1*v; }
  // 0x4e5aa4: call 0x662c40
  esp-=4; W32(esp,0x4e5aa9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5aa9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e5aab: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x4e5aaf: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x4e5ab3: jge 0x4e5abb
  if ((!((fr>>31)&1u))) goto L_004e5abb;
  // 0x4e5ab5: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_004e5abb:;
  // 0x4e5abb: fmul dword ptr [0x68f1c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1c8u))); y1=y1*v; }
  // 0x4e5ac1: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x4e5ac4: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5ac7: fld dword ptr [0x68f030]
  y2=((double)rt_f32(R32((uint32_t)(0x68f030u))));
  // 0x4e5acd: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x4e5acf: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4e5ad3: fadd dword ptr [0x6945a0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6945a0u))); y1=y1+v; }
  // 0x4e5ad9: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4e5add: jl 0x4e5af1
  if (((int32_t)fa<(int32_t)fb)) goto L_004e5af1;
  // 0x4e5adf: mov dword ptr [esp + 8], 0x3d800000
  W32((uint32_t)(esp+0x8u),0x3d800000u);
  // 0x4e5ae7: mov dword ptr [esp + 0x10], 0x3e000000
  W32((uint32_t)(esp+0x10u),0x3e000000u);
  // 0x4e5aef: jmp 0x4e5b01
  goto L_004e5b01;
L_004e5af1:;
  // 0x4e5af1: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x4e5af9: mov dword ptr [esp + 0x10], 0x3d800000
  W32((uint32_t)(esp+0x10u),0x3d800000u);
L_004e5b01:;
  // 0x4e5b01: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4e5b04: mov eax, dword ptr [0xbba214]
  eax=(uint32_t)(R32((uint32_t)(0xbba214u)));
  // 0x4e5b09: fmul dword ptr [0x69459c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69459cu))); y1=y1*v; }
  // 0x4e5b0f: mov ecx, dword ptr [0xbba218]
  ecx=(uint32_t)(R32((uint32_t)(0xbba218u)));
  // 0x4e5b15: mov edx, dword ptr [0xbba21c]
  edx=(uint32_t)(R32((uint32_t)(0xbba21cu)));
  // 0x4e5b1b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e5b1d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e5b1f: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4e5b23: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4e5b27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5b28: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4e5b2e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5b2f: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x4e5b33: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4e5b37: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4e5b3a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5b3b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e5b3c: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x4e5b40: mov dword ptr [esp + 0x38], 0xa0
  W32((uint32_t)(esp+0x38u),0xa0u);
  // 0x4e5b48: call 0x4e4150
  esp-=4; W32(esp,0x4e5b4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e4150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5b4d: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5b50: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e5b60(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e5b60: mov eax, dword ptr [0xbba27c]
  eax=(uint32_t)(R32((uint32_t)(0xbba27cu)));
  // 0x4e5b65: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e5b67: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e5b68: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4e5b6c: jg 0x4e5b7b
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_004e5b7b;
  // 0x4e5b6e: cmp dword ptr [esi + 0x3c], 1
  { uint32_t a=R32((uint32_t)(esi+0x3cu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5b72: jne 0x4e5b7b
  if ((fa!=fb)) goto L_004e5b7b;
  // 0x4e5b74: mov dword ptr [esi + 0x3c], 2
  W32((uint32_t)(esi+0x3cu),0x2u);
L_004e5b7b:;
  // 0x4e5b7b: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5b7e: jne 0x4e5b87
  if ((fa!=fb)) goto L_004e5b87;
  // 0x4e5b80: mov dword ptr [esi + 0x3c], 3
  W32((uint32_t)(esi+0x3cu),0x3u);
L_004e5b87:;
  // 0x4e5b87: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x4e5b8a: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5b8d: ja 0x4e5c08
  if ((fa>fb)) goto L_004e5c08;
  // 0x4e5b8f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5b90: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4e5b94: jmp dword ptr [eax*4 + 0x4e5c10]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e5c10u)); switch (t) { case 0x4e5b9bu: goto L_004e5b9b; case 0x4e5baau: goto L_004e5baa; case 0x4e5be6u: goto L_004e5be6; case 0x4e5bfdu: goto L_004e5bfd; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e5b9b:;
  // 0x4e5b9b: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4e5b9e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5b9f: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4e5ba2: call 0x4dfca0
  esp-=4; W32(esp,0x4e5ba7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dfca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5ba7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e5baa:;
  // 0x4e5baa: fld dword ptr [0xbba1f8]
  y1=((double)rt_f32(R32((uint32_t)(0xbba1f8u))));
  // 0x4e5bb0: mov ecx, dword ptr [esi + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x4e5bb3: fadd dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); y1=y1+v; }
  // 0x4e5bb6: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4e5bb9: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e5bba: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4e5bbd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5bbe: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4e5bc1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4e5bc3: mov dword ptr [esi + 0x28], ecx
  W32((uint32_t)(esi+0x28u),ecx);
  // 0x4e5bc6: call 0x4e4600
  esp-=4; W32(esp,0x4e5bcbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e4600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5bcb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5bce: call 0x4b5010
  esp-=4; W32(esp,0x4e5bd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5bd3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e5bd5: jne 0x4e5c07
  if ((fr!=0)) goto L_004e5c07;
  // 0x4e5bd7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e5bd8: mov dword ptr [esi + 0x2c], 2
  W32((uint32_t)(esi+0x2cu),0x2u);
  // 0x4e5bdf: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e5be4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e5be5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004e5be6:;
  // 0x4e5be6: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4e5bea: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4e5bed: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e5bf0: call 0x4e5580
  esp-=4; W32(esp,0x4e5bf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e5580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5bf5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e5bf6: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e5bfb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e5bfc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004e5bfd:;
  // 0x4e5bfd: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4e5c01: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
L_004e5c07:;
  // 0x4e5c07: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_004e5c08:;
  // 0x4e5c08: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e5c0d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e5c0e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e5c20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e5c20: cmp dword ptr [0xbba27c], -1
  { uint32_t a=R32((uint32_t)(0xbba27cu)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5c27: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4e5c2b: jne 0x4e5c34
  if ((fa!=fb)) goto L_004e5c34;
  // 0x4e5c2d: mov dword ptr [ecx + 0x3c], 3
  W32((uint32_t)(ecx+0x3cu),0x3u);
L_004e5c34:;
  // 0x4e5c34: mov eax, dword ptr [ecx + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x3cu)));
  // 0x4e5c37: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e5c3a: je 0x4e5c54
  if ((fa==fb)) goto L_004e5c54;
  // 0x4e5c3c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e5c3d: je 0x4e5c5b
  if (zf) goto L_004e5c5b;
  // 0x4e5c3f: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e5c42: jne 0x4e5c6a
  if ((fa!=fb)) goto L_004e5c6a;
  // 0x4e5c44: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4e5c48: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x4e5c4e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e5c53: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004e5c54:;
  // 0x4e5c54: mov dword ptr [ecx + 0x3c], 1
  W32((uint32_t)(ecx+0x3cu),0x1u);
L_004e5c5b:;
  // 0x4e5c5b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e5c5c: lea esi, [ecx + 0x10]
  esi=(uint32_t)((uint32_t)(ecx+0x10u));
  // 0x4e5c5f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e5c61: call 0x4e5630
  esp-=4; W32(esp,0x4e5c66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e5630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e5c66: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5c69: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004e5c6a:;
  // 0x4e5c6a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e5c6f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e5c70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e5c70: cmp dword ptr [0xbba278], -1
  { uint32_t a=R32((uint32_t)(0xbba278u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5c77: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e5c78: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5c79: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e5c7d: jne 0x4e5c86
  if ((fa!=fb)) goto L_004e5c86;
  // 0x4e5c7f: mov dword ptr [edi + 0x3c], 3
  W32((uint32_t)(edi+0x3cu),0x3u);
L_004e5c86:;
  // 0x4e5c86: mov eax, dword ptr [edi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x3cu)));
  // 0x4e5c89: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5c8c: ja 0x4e5ce4
  if ((fa>fb)) goto L_004e5ce4;
  // 0x4e5c8e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5c8f: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e5c93: jmp dword ptr [eax*4 + 0x4e5cec]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e5cecu)); switch (t) { case 0x4e5c9au: goto L_004e5c9a; case 0x4e5ca9u: goto L_004e5ca9; case 0x4e5cc1u: goto L_004e5cc1; case 0x4e5cd9u: goto L_004e5cd9; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004e5c9a:;
  // 0x4e5c9a: lea eax, [edi + 0x10]
  eax=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x4e5c9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5c9e: lea esi, [ebx + 8]
  esi=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x4e5ca1: call 0x4e1640
  esp-=4; W32(esp,0x4e5ca6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e1640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e5ca6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e5ca9:;
  // 0x4e5ca9: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4e5cac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5cad: lea esi, [ebx + 8]
  esi=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x4e5cb0: call 0x4e2450
  esp-=4; W32(esp,0x4e5cb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e2450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e5cb5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5cb8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e5cb9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e5cba: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e5cbf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e5cc0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004e5cc1:;
  // 0x4e5cc1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e5cc5: lea esi, [edi + 0x10]
  esi=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x4e5cc8: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e5ccb: call 0x4e5920
  esp-=4; W32(esp,0x4e5cd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e5920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e5cd0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e5cd1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e5cd2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e5cd7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e5cd8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004e5cd9:;
  // 0x4e5cd9: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e5cdd: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x4e5ce3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004e5ce4:;
  // 0x4e5ce4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e5ce5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e5cea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e5ceb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e5d00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e5d00: cmp dword ptr [0xbba278], -1
  { uint32_t a=R32((uint32_t)(0xbba278u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5d07: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4e5d0b: jne 0x4e5d14
  if ((fa!=fb)) goto L_004e5d14;
  // 0x4e5d0d: mov dword ptr [ecx + 0x3c], 3
  W32((uint32_t)(ecx+0x3cu),0x3u);
L_004e5d14:;
  // 0x4e5d14: mov eax, dword ptr [ecx + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x3cu)));
  // 0x4e5d17: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e5d1a: je 0x4e5d34
  if ((fa==fb)) goto L_004e5d34;
  // 0x4e5d1c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e5d1d: je 0x4e5d3b
  if (zf) goto L_004e5d3b;
  // 0x4e5d1f: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e5d22: jne 0x4e5d45
  if ((fa!=fb)) goto L_004e5d45;
  // 0x4e5d24: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4e5d28: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x4e5d2e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e5d33: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004e5d34:;
  // 0x4e5d34: mov dword ptr [ecx + 0x3c], 1
  W32((uint32_t)(ecx+0x3cu),0x1u);
L_004e5d3b:;
  // 0x4e5d3b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e5d3c: lea esi, [ecx + 0x10]
  esi=(uint32_t)((uint32_t)(ecx+0x10u));
  // 0x4e5d3f: call 0x4e5a10
  esp-=4; W32(esp,0x4e5d44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e5a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e5d44: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004e5d45:;
  // 0x4e5d45: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4e5d4a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e5de0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e5de0: lea ecx, [eax - 0x1c]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffe4u));
  // 0x4e5de3: cmp ecx, 0x8d
  { uint32_t a=ecx, b=0x8du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5de9: ja 0x4e5e12
  if ((fa>fb)) goto L_004e5e12;
  // 0x4e5deb: movzx ecx, byte ptr [ecx + 0x4e5e30]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x4e5e30u)));
  // 0x4e5df2: jmp dword ptr [ecx*4 + 0x4e5e28]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4e5e28u)); switch (t) { case 0x4e5df9u: goto L_004e5df9; case 0x4e5e12u: goto L_004e5e12; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004e5df9:;
  // 0x4e5df9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e5dfb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e5dfd: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4e5e02: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e5e03: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4e5e07: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e5e08: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5e09: call 0x46cdf0
  esp-=4; W32(esp,0x4e5e0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e5e0e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5e11: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004e5e12:;
  // 0x4e5e12: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4e5e16: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5e17: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e5e18: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4e5e1c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e5e1d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5e1e: call 0x4a33b0
  esp-=4; W32(esp,0x4e5e23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a33b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4e5e23: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5e26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004e5ec0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e5ec0: sub esp, 0x130
  { uint32_t a=esp, b=0x130u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5ec6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5ec7: or al, 0xff
  { uint32_t r=(eax&0xffu)|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4e5ec9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e5eca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e5ecb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e5ecc: mov byte ptr [esp + 0x14], al
  W8((uint32_t)(esp+0x14u),(eax&0xffu));
  // 0x4e5ed0: mov byte ptr [esp + 0x15], al
  W8((uint32_t)(esp+0x15u),(eax&0xffu));
  // 0x4e5ed4: mov byte ptr [esp + 0x1c], al
  W8((uint32_t)(esp+0x1cu),(eax&0xffu));
  // 0x4e5ed8: mov byte ptr [esp + 0x1d], al
  W8((uint32_t)(esp+0x1du),(eax&0xffu));
  // 0x4e5edc: mov byte ptr [esp + 0x24], al
  W8((uint32_t)(esp+0x24u),(eax&0xffu));
  // 0x4e5ee0: mov byte ptr [esp + 0x25], al
  W8((uint32_t)(esp+0x25u),(eax&0xffu));
  // 0x4e5ee4: mov byte ptr [esp + 0x2c], al
  W8((uint32_t)(esp+0x2cu),(eax&0xffu));
  // 0x4e5ee8: mov byte ptr [esp + 0x2d], al
  W8((uint32_t)(esp+0x2du),(eax&0xffu));
  // 0x4e5eec: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4e5ef1: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x4e5ef6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5ef7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e5ef8: mov edi, 0x1000
  edi=(uint32_t)(0x1000u);
  // 0x4e5efd: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x4e5f05: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x4e5f0d: mov dword ptr [esp + 0x28], 0x3f800000
  W32((uint32_t)(esp+0x28u),0x3f800000u);
  // 0x4e5f15: mov dword ptr [esp + 0x30], 0x3f800000
  W32((uint32_t)(esp+0x30u),0x3f800000u);
  // 0x4e5f1d: call 0x474920
  esp-=4; W32(esp,0x4e5f22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5f22: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4e5f28: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e5f29: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e5f2a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4e5f2c: call 0x474770
  esp-=4; W32(esp,0x4e5f31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5f31: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4e5f35: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e5f36: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x4e5f3a: call 0x473030
  esp-=4; W32(esp,0x4e5f3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5f3f: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4e5f43: fmul dword ptr [0x69103c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69103cu))); y1=y1*v; }
  // 0x4e5f49: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e5f4c: fmul dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y1=y1*v; }
  // 0x4e5f52: call 0x662c40
  esp-=4; W32(esp,0x4e5f57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e5f57: mov ecx, dword ptr [0x712c190]
  ecx=(uint32_t)(R32((uint32_t)(0x712c190u)));
  // 0x4e5f5d: mov ebp, dword ptr [0x712c26c]
  ebp=(uint32_t)(R32((uint32_t)(0x712c26cu)));
  // 0x4e5f63: mov dl, byte ptr [0x712c44f]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c44fu)))&0xffu);
  // 0x4e5f69: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4e5f6d: lea eax, [ecx - 1]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x4e5f70: cmp eax, 0x2a
  { uint32_t a=eax, b=0x2au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5f73: ja 0x4e6492
  if ((fa>fb)) goto L_004e6492;
  // 0x4e5f79: movzx eax, byte ptr [eax + 0x4e682c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4e682cu)));
  // 0x4e5f80: jmp dword ptr [eax*4 + 0x4e67e4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e67e4u)); switch (t) { case 0x4e5f87u: goto L_004e5f87; case 0x4e5fd6u: goto L_004e5fd6; case 0x4e6095u: goto L_004e6095; case 0x4e60bdu: goto L_004e60bd; case 0x4e60d3u: goto L_004e60d3; case 0x4e60eau: goto L_004e60ea; case 0x4e6101u: goto L_004e6101; case 0x4e6120u: goto L_004e6120; case 0x4e6136u: goto L_004e6136; case 0x4e61b2u: goto L_004e61b2; case 0x4e61e2u: goto L_004e61e2; case 0x4e621cu: goto L_004e621c; case 0x4e6243u: goto L_004e6243; case 0x4e625bu: goto L_004e625b; case 0x4e6294u: goto L_004e6294; case 0x4e62dcu: goto L_004e62dc; case 0x4e6410u: goto L_004e6410; case 0x4e6492u: goto L_004e6492; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e5f87:;
  // 0x4e5f87: lea eax, [ecx - 0xa]
  eax=(uint32_t)((uint32_t)(ecx+0xfffffff6u));
  // 0x4e5f8a: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5f8d: mov byte ptr [esp + 0x14], 5
  W8((uint32_t)(esp+0x14u),0x5u);
  // 0x4e5f92: mov byte ptr [esp + 0x1c], 0x11
  W8((uint32_t)(esp+0x1cu),0x11u);
  // 0x4e5f97: mov byte ptr [esp + 0x15], 1
  W8((uint32_t)(esp+0x15u),0x1u);
  // 0x4e5f9c: mov byte ptr [esp + 0x1d], bl
  W8((uint32_t)(esp+0x1du),(ebx&0xffu));
  // 0x4e5fa0: ja 0x4e6492
  if ((fa>fb)) goto L_004e6492;
  // 0x4e5fa6: movzx eax, byte ptr [eax + 0x4e6864]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4e6864u)));
  // 0x4e5fad: jmp dword ptr [eax*4 + 0x4e6858]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e6858u)); switch (t) { case 0x4e5fb4u: goto L_004e5fb4; case 0x4e5fc9u: goto L_004e5fc9; case 0x4e5ff2u: goto L_004e5ff2; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e5fb4:;
  // 0x4e5fb4: mov dword ptr [esp + 0x10], 0x3f4ccccd
  W32((uint32_t)(esp+0x10u),0x3f4ccccdu);
  // 0x4e5fbc: mov dword ptr [esp + 0x18], 0x3f4ccccd
  W32((uint32_t)(esp+0x18u),0x3f4ccccdu);
  // 0x4e5fc4: jmp 0x4e6492
  goto L_004e6492;
L_004e5fc9:;
  // 0x4e5fc9: mov dword ptr [esp + 0x10], 0x3e4ccccd
  W32((uint32_t)(esp+0x10u),0x3e4ccccdu);
  // 0x4e5fd1: jmp 0x4e648a
  goto L_004e648a;
L_004e5fd6:;
  // 0x4e5fd6: cmp byte ptr [0x712c19c], 0xff
  { uint32_t a=R8((uint32_t)(0x712c19cu)), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e5fdd: je 0x4e6007
  if ((fa==fb)) goto L_004e6007;
  // 0x4e5fdf: mov byte ptr [esp + 0x14], 5
  W8((uint32_t)(esp+0x14u),0x5u);
  // 0x4e5fe4: mov byte ptr [esp + 0x1c], 0x11
  W8((uint32_t)(esp+0x1cu),0x11u);
  // 0x4e5fe9: mov byte ptr [esp + 0x15], 1
  W8((uint32_t)(esp+0x15u),0x1u);
  // 0x4e5fee: mov byte ptr [esp + 0x1d], bl
  W8((uint32_t)(esp+0x1du),(ebx&0xffu));
L_004e5ff2:;
  // 0x4e5ff2: mov dword ptr [esp + 0x10], 0x3f19999a
  W32((uint32_t)(esp+0x10u),0x3f19999au);
  // 0x4e5ffa: mov dword ptr [esp + 0x18], 0x3f19999a
  W32((uint32_t)(esp+0x18u),0x3f19999au);
  // 0x4e6002: jmp 0x4e6492
  goto L_004e6492;
L_004e6007:;
  // 0x4e6007: movzx eax, word ptr [0x712c64a]
  eax=(uint32_t)(R16((uint32_t)(0x712c64au)));
  // 0x4e600e: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6011: je 0x4e606d
  if ((fa==fb)) goto L_004e606d;
  // 0x4e6013: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6016: jle 0x4e6087
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e6087;
  // 0x4e6018: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e601b: jg 0x4e6087
  if (((int32_t)fa>(int32_t)fb)) goto L_004e6087;
  // 0x4e601d: movzx eax, word ptr [esi]
  eax=(uint32_t)(R16((uint32_t)(esi)));
  // 0x4e6020: sub eax, 0x213
  { uint32_t a=eax, b=0x213u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e6025: je 0x4e6046
  if ((fa==fb)) goto L_004e6046;
  // 0x4e6027: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e6029: je 0x4e603a
  if ((fa==fb)) goto L_004e603a;
  // 0x4e602b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e602c: jne 0x4e604f
  if (!zf) goto L_004e604f;
  // 0x4e602e: mov byte ptr [esp + 0x14], 0x18
  W8((uint32_t)(esp+0x14u),0x18u);
  // 0x4e6033: mov byte ptr [esp + 0x1c], 0x1b
  W8((uint32_t)(esp+0x1cu),0x1bu);
  // 0x4e6038: jmp 0x4e604f
  goto L_004e604f;
L_004e603a:;
  // 0x4e603a: mov byte ptr [esp + 0x14], 5
  W8((uint32_t)(esp+0x14u),0x5u);
  // 0x4e603f: mov byte ptr [esp + 0x1c], 0xd
  W8((uint32_t)(esp+0x1cu),0xdu);
  // 0x4e6044: jmp 0x4e604f
  goto L_004e604f;
L_004e6046:;
  // 0x4e6046: mov byte ptr [esp + 0x14], bl
  W8((uint32_t)(esp+0x14u),(ebx&0xffu));
  // 0x4e604a: mov byte ptr [esp + 0x1c], 4
  W8((uint32_t)(esp+0x1cu),0x4u);
L_004e604f:;
  // 0x4e604f: mov dword ptr [esp + 0x10], 0x3e99999a
  W32((uint32_t)(esp+0x10u),0x3e99999au);
  // 0x4e6057: mov dword ptr [esp + 0x18], 0x3e99999a
  W32((uint32_t)(esp+0x18u),0x3e99999au);
  // 0x4e605f: mov byte ptr [esp + 0x15], bl
  W8((uint32_t)(esp+0x15u),(ebx&0xffu));
  // 0x4e6063: mov byte ptr [esp + 0x1d], 1
  W8((uint32_t)(esp+0x1du),0x1u);
  // 0x4e6068: jmp 0x4e6492
  goto L_004e6492;
L_004e606d:;
  // 0x4e606d: mov byte ptr [esp + 0x14], 0xe
  W8((uint32_t)(esp+0x14u),0xeu);
  // 0x4e6072: mov byte ptr [esp + 0x1c], 0x13
  W8((uint32_t)(esp+0x1cu),0x13u);
  // 0x4e6077: mov dword ptr [esp + 0x10], 0x3ecccccd
  W32((uint32_t)(esp+0x10u),0x3ecccccdu);
  // 0x4e607f: mov dword ptr [esp + 0x18], 0x3e4ccccd
  W32((uint32_t)(esp+0x18u),0x3e4ccccdu);
L_004e6087:;
  // 0x4e6087: mov byte ptr [esp + 0x15], bl
  W8((uint32_t)(esp+0x15u),(ebx&0xffu));
  // 0x4e608b: mov byte ptr [esp + 0x1d], 1
  W8((uint32_t)(esp+0x1du),0x1u);
  // 0x4e6090: jmp 0x4e6492
  goto L_004e6492;
L_004e6095:;
  // 0x4e6095: mov byte ptr [esp + 0x14], 3
  W8((uint32_t)(esp+0x14u),0x3u);
  // 0x4e609a: mov byte ptr [esp + 0x1c], 7
  W8((uint32_t)(esp+0x1cu),0x7u);
  // 0x4e609f: mov byte ptr [esp + 0x15], bl
  W8((uint32_t)(esp+0x15u),(ebx&0xffu));
  // 0x4e60a3: mov byte ptr [esp + 0x1d], 1
  W8((uint32_t)(esp+0x1du),0x1u);
  // 0x4e60a8: mov dword ptr [esp + 0x10], 0x3f000000
  W32((uint32_t)(esp+0x10u),0x3f000000u);
  // 0x4e60b0: mov dword ptr [esp + 0x18], 0x3f000000
  W32((uint32_t)(esp+0x18u),0x3f000000u);
  // 0x4e60b8: jmp 0x4e6492
  goto L_004e6492;
L_004e60bd:;
  // 0x4e60bd: mov byte ptr [esp + 0x14], 3
  W8((uint32_t)(esp+0x14u),0x3u);
  // 0x4e60c2: mov byte ptr [esp + 0x15], bl
  W8((uint32_t)(esp+0x15u),(ebx&0xffu));
  // 0x4e60c6: mov dword ptr [esp + 0x10], 0x3e99999a
  W32((uint32_t)(esp+0x10u),0x3e99999au);
  // 0x4e60ce: jmp 0x4e6492
  goto L_004e6492;
L_004e60d3:;
  // 0x4e60d3: mov byte ptr [esp + 0x14], 5
  W8((uint32_t)(esp+0x14u),0x5u);
  // 0x4e60d8: mov byte ptr [esp + 0x15], 1
  W8((uint32_t)(esp+0x15u),0x1u);
  // 0x4e60dd: mov dword ptr [esp + 0x10], 0x3e99999a
  W32((uint32_t)(esp+0x10u),0x3e99999au);
  // 0x4e60e5: jmp 0x4e6492
  goto L_004e6492;
L_004e60ea:;
  // 0x4e60ea: mov byte ptr [esp + 0x14], 8
  W8((uint32_t)(esp+0x14u),0x8u);
  // 0x4e60ef: mov byte ptr [esp + 0x15], 1
  W8((uint32_t)(esp+0x15u),0x1u);
  // 0x4e60f4: mov dword ptr [esp + 0x10], 0x3e99999a
  W32((uint32_t)(esp+0x10u),0x3e99999au);
  // 0x4e60fc: jmp 0x4e6492
  goto L_004e6492;
L_004e6101:;
  // 0x4e6101: mov byte ptr [esp + 0x14], 3
  W8((uint32_t)(esp+0x14u),0x3u);
  // 0x4e6106: mov byte ptr [esp + 0x1c], 0x11
  W8((uint32_t)(esp+0x1cu),0x11u);
  // 0x4e610b: mov byte ptr [esp + 0x15], bl
  W8((uint32_t)(esp+0x15u),(ebx&0xffu));
  // 0x4e610f: mov byte ptr [esp + 0x1d], bl
  W8((uint32_t)(esp+0x1du),(ebx&0xffu));
  // 0x4e6113: mov dword ptr [esp + 0x10], 0x3e99999a
  W32((uint32_t)(esp+0x10u),0x3e99999au);
  // 0x4e611b: jmp 0x4e6492
  goto L_004e6492;
L_004e6120:;
  // 0x4e6120: mov byte ptr [esp + 0x14], 8
  W8((uint32_t)(esp+0x14u),0x8u);
  // 0x4e6125: mov byte ptr [esp + 0x15], bl
  W8((uint32_t)(esp+0x15u),(ebx&0xffu));
  // 0x4e6129: mov dword ptr [esp + 0x10], 0x3e99999a
  W32((uint32_t)(esp+0x10u),0x3e99999au);
  // 0x4e6131: jmp 0x4e6492
  goto L_004e6492;
L_004e6136:;
  // 0x4e6136: mov al, byte ptr [0x712c66b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c66bu)))&0xffu);
  // 0x4e613b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e613d: mov dword ptr [esp + 0x10], 0x3e99999a
  W32((uint32_t)(esp+0x10u),0x3e99999au);
  // 0x4e6145: je 0x4e6189
  if ((fr==0)) goto L_004e6189;
  // 0x4e6147: mov byte ptr [esp + 0x14], bl
  W8((uint32_t)(esp+0x14u),(ebx&0xffu));
  // 0x4e614b: mov byte ptr [esp + 0x1c], 3
  W8((uint32_t)(esp+0x1cu),0x3u);
  // 0x4e6150: mov byte ptr [esp + 0x24], 0x1f
  W8((uint32_t)(esp+0x24u),0x1fu);
  // 0x4e6155: mov byte ptr [esp + 0x2c], 0x22
  W8((uint32_t)(esp+0x2cu),0x22u);
  // 0x4e615a: mov byte ptr [esp + 0x15], 1
  W8((uint32_t)(esp+0x15u),0x1u);
  // 0x4e615f: mov byte ptr [esp + 0x1d], bl
  W8((uint32_t)(esp+0x1du),(ebx&0xffu));
  // 0x4e6163: mov byte ptr [esp + 0x25], 1
  W8((uint32_t)(esp+0x25u),0x1u);
  // 0x4e6168: mov byte ptr [esp + 0x2d], bl
  W8((uint32_t)(esp+0x2du),(ebx&0xffu));
  // 0x4e616c: mov dword ptr [esp + 0x28], 0x3e99999a
  W32((uint32_t)(esp+0x28u),0x3e99999au);
  // 0x4e6174: mov dword ptr [esp + 0x20], 0x3e99999a
  W32((uint32_t)(esp+0x20u),0x3e99999au);
  // 0x4e617c: mov dword ptr [esp + 0x18], 0x3e99999a
  W32((uint32_t)(esp+0x18u),0x3e99999au);
  // 0x4e6184: jmp 0x4e6492
  goto L_004e6492;
L_004e6189:;
  // 0x4e6189: movzx eax, byte ptr [0x712c656]
  eax=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4e6190: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6193: mov byte ptr [esp + 0x14], 8
  W8((uint32_t)(esp+0x14u),0x8u);
  // 0x4e6198: ja 0x4e61a8
  if ((fa>fb)) goto L_004e61a8;
  // 0x4e619a: movzx eax, byte ptr [eax + 0x4e687c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4e687cu)));
  // 0x4e61a1: jmp dword ptr [eax*4 + 0x4e6874]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e6874u)); switch (t) { case 0x4e61a8u: goto L_004e61a8; case 0x4e61d9u: goto L_004e61d9; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e61a8:;
  // 0x4e61a8: mov byte ptr [esp + 0x15], 1
  W8((uint32_t)(esp+0x15u),0x1u);
  // 0x4e61ad: jmp 0x4e6492
  goto L_004e6492;
L_004e61b2:;
  // 0x4e61b2: movzx eax, byte ptr [0x712c656]
  eax=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4e61b9: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e61bc: mov byte ptr [esp + 0x14], 8
  W8((uint32_t)(esp+0x14u),0x8u);
  // 0x4e61c1: mov dword ptr [esp + 0x10], 0x3e99999a
  W32((uint32_t)(esp+0x10u),0x3e99999au);
  // 0x4e61c9: ja 0x4e61a8
  if ((fa>fb)) goto L_004e61a8;
  // 0x4e61cb: movzx eax, byte ptr [eax + 0x4e6894]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4e6894u)));
  // 0x4e61d2: jmp dword ptr [eax*4 + 0x4e688c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e688cu)); switch (t) { case 0x4e61a8u: goto L_004e61a8; case 0x4e61d9u: goto L_004e61d9; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e61d9:;
  // 0x4e61d9: mov byte ptr [esp + 0x15], bl
  W8((uint32_t)(esp+0x15u),(ebx&0xffu));
  // 0x4e61dd: jmp 0x4e6492
  goto L_004e6492;
L_004e61e2:;
  // 0x4e61e2: cmp ebp, 0x1d
  { uint32_t a=ebp, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e61e5: je 0x4e67d8
  if ((fa==fb)) goto L_004e67d8;
  // 0x4e61eb: cmp ebp, 0x69
  { uint32_t a=ebp, b=0x69u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e61ee: je 0x4e67d8
  if ((fa==fb)) goto L_004e67d8;
  // 0x4e61f4: mov byte ptr [esp + 0x14], 7
  W8((uint32_t)(esp+0x14u),0x7u);
  // 0x4e61f9: mov byte ptr [esp + 0x1c], 8
  W8((uint32_t)(esp+0x1cu),0x8u);
  // 0x4e61fe: mov byte ptr [esp + 0x15], bl
  W8((uint32_t)(esp+0x15u),(ebx&0xffu));
  // 0x4e6202: mov byte ptr [esp + 0x1d], 1
  W8((uint32_t)(esp+0x1du),0x1u);
  // 0x4e6207: mov dword ptr [esp + 0x10], 0x3f4ccccd
  W32((uint32_t)(esp+0x10u),0x3f4ccccdu);
  // 0x4e620f: mov dword ptr [esp + 0x18], 0x3f19999a
  W32((uint32_t)(esp+0x18u),0x3f19999au);
  // 0x4e6217: jmp 0x4e6492
  goto L_004e6492;
L_004e621c:;
  // 0x4e621c: mov byte ptr [esp + 0x14], bl
  W8((uint32_t)(esp+0x14u),(ebx&0xffu));
  // 0x4e6220: mov byte ptr [esp + 0x1c], 7
  W8((uint32_t)(esp+0x1cu),0x7u);
  // 0x4e6225: mov byte ptr [esp + 0x15], bl
  W8((uint32_t)(esp+0x15u),(ebx&0xffu));
  // 0x4e6229: mov byte ptr [esp + 0x1d], 1
  W8((uint32_t)(esp+0x1du),0x1u);
  // 0x4e622e: mov dword ptr [esp + 0x10], 0x3f800000
  W32((uint32_t)(esp+0x10u),0x3f800000u);
  // 0x4e6236: mov dword ptr [esp + 0x18], 0x3f000000
  W32((uint32_t)(esp+0x18u),0x3f000000u);
  // 0x4e623e: jmp 0x4e6492
  goto L_004e6492;
L_004e6243:;
  // 0x4e6243: mov byte ptr [esp + 0x14], 1
  W8((uint32_t)(esp+0x14u),0x1u);
  // 0x4e6248: mov byte ptr [esp + 0x1c], bl
  W8((uint32_t)(esp+0x1cu),(ebx&0xffu));
  // 0x4e624c: mov byte ptr [esp + 0x15], bl
  W8((uint32_t)(esp+0x15u),(ebx&0xffu));
  // 0x4e6250: mov byte ptr [esp + 0x1d], bl
  W8((uint32_t)(esp+0x1du),(ebx&0xffu));
  // 0x4e6254: mov byte ptr [esp + 0x25], 1
  W8((uint32_t)(esp+0x25u),0x1u);
  // 0x4e6259: jmp 0x4e6272
  goto L_004e6272;
L_004e625b:;
  // 0x4e625b: mov byte ptr [esp + 0x14], bl
  W8((uint32_t)(esp+0x14u),(ebx&0xffu));
  // 0x4e625f: mov byte ptr [esp + 0x1c], 5
  W8((uint32_t)(esp+0x1cu),0x5u);
  // 0x4e6264: mov byte ptr [esp + 0x15], 1
  W8((uint32_t)(esp+0x15u),0x1u);
  // 0x4e6269: mov byte ptr [esp + 0x1d], 1
  W8((uint32_t)(esp+0x1du),0x1u);
  // 0x4e626e: mov byte ptr [esp + 0x25], bl
  W8((uint32_t)(esp+0x25u),(ebx&0xffu));
L_004e6272:;
  // 0x4e6272: mov byte ptr [esp + 0x24], 0x11
  W8((uint32_t)(esp+0x24u),0x11u);
  // 0x4e6277: mov dword ptr [esp + 0x10], 0x3f800000
  W32((uint32_t)(esp+0x10u),0x3f800000u);
  // 0x4e627f: mov dword ptr [esp + 0x18], 0x3f000000
  W32((uint32_t)(esp+0x18u),0x3f000000u);
  // 0x4e6287: mov dword ptr [esp + 0x20], 0x3e99999a
  W32((uint32_t)(esp+0x20u),0x3e99999au);
  // 0x4e628f: jmp 0x4e6492
  goto L_004e6492;
L_004e6294:;
  // 0x4e6294: mov al, byte ptr [0x712c655]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c655u)))&0xffu);
  // 0x4e6299: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e629b: mov dword ptr [esp + 0x18], 0x3e99999a
  W32((uint32_t)(esp+0x18u),0x3e99999au);
  // 0x4e62a3: mov dword ptr [esp + 0x10], 0x3f000000
  W32((uint32_t)(esp+0x10u),0x3f000000u);
  // 0x4e62ab: jne 0x4e62c4
  if ((fr!=0)) goto L_004e62c4;
  // 0x4e62ad: mov byte ptr [esp + 0x14], bl
  W8((uint32_t)(esp+0x14u),(ebx&0xffu));
  // 0x4e62b1: mov byte ptr [esp + 0x1c], 9
  W8((uint32_t)(esp+0x1cu),0x9u);
  // 0x4e62b6: mov byte ptr [esp + 0x15], bl
  W8((uint32_t)(esp+0x15u),(ebx&0xffu));
  // 0x4e62ba: mov byte ptr [esp + 0x1d], 1
  W8((uint32_t)(esp+0x1du),0x1u);
  // 0x4e62bf: jmp 0x4e6492
  goto L_004e6492;
L_004e62c4:;
  // 0x4e62c4: mov byte ptr [esp + 0x14], 8
  W8((uint32_t)(esp+0x14u),0x8u);
  // 0x4e62c9: mov byte ptr [esp + 0x1c], 0xc
  W8((uint32_t)(esp+0x1cu),0xcu);
  // 0x4e62ce: mov byte ptr [esp + 0x15], bl
  W8((uint32_t)(esp+0x15u),(ebx&0xffu));
  // 0x4e62d2: mov byte ptr [esp + 0x1d], 1
  W8((uint32_t)(esp+0x1du),0x1u);
  // 0x4e62d7: jmp 0x4e6492
  goto L_004e6492;
L_004e62dc:;
  // 0x4e62dc: movzx eax, word ptr [esi]
  eax=(uint32_t)(R16((uint32_t)(esi)));
  // 0x4e62df: add eax, 0xfffffe0c
  { uint32_t a=eax, b=0xfffffe0cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e62e4: cmp eax, 0x17
  { uint32_t a=eax, b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e62e7: ja 0x4e6492
  if ((fa>fb)) goto L_004e6492;
  // 0x4e62ed: movzx eax, byte ptr [eax + 0x4e68c8]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4e68c8u)));
  // 0x4e62f4: jmp dword ptr [eax*4 + 0x4e68a4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e68a4u)); switch (t) { case 0x4e62fbu: goto L_004e62fb; case 0x4e630au: goto L_004e630a; case 0x4e631eu: goto L_004e631e; case 0x4e632du: goto L_004e632d; case 0x4e633bu: goto L_004e633b; case 0x4e639cu: goto L_004e639c; case 0x4e63f8u: goto L_004e63f8; case 0x4e6401u: goto L_004e6401; case 0x4e6492u: goto L_004e6492; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e62fb:;
  // 0x4e62fb: mov byte ptr [esp + 0x14], 3
  W8((uint32_t)(esp+0x14u),0x3u);
  // 0x4e6300: mov byte ptr [esp + 0x1c], 0xd
  W8((uint32_t)(esp+0x1cu),0xdu);
  // 0x4e6305: jmp 0x4e6492
  goto L_004e6492;
L_004e630a:;
  // 0x4e630a: mov byte ptr [esp + 0x14], 3
  W8((uint32_t)(esp+0x14u),0x3u);
  // 0x4e630f: mov byte ptr [esp + 0x1c], 8
  W8((uint32_t)(esp+0x1cu),0x8u);
  // 0x4e6314: mov byte ptr [esp + 0x24], 0x12
  W8((uint32_t)(esp+0x24u),0x12u);
  // 0x4e6319: jmp 0x4e6492
  goto L_004e6492;
L_004e631e:;
  // 0x4e631e: mov byte ptr [esp + 0x14], 3
  W8((uint32_t)(esp+0x14u),0x3u);
  // 0x4e6323: mov byte ptr [esp + 0x1c], 0x10
  W8((uint32_t)(esp+0x1cu),0x10u);
  // 0x4e6328: jmp 0x4e6492
  goto L_004e6492;
L_004e632d:;
  // 0x4e632d: mov byte ptr [esp + 0x14], bl
  W8((uint32_t)(esp+0x14u),(ebx&0xffu));
  // 0x4e6331: mov byte ptr [esp + 0x1c], 0x10
  W8((uint32_t)(esp+0x1cu),0x10u);
  // 0x4e6336: jmp 0x4e6492
  goto L_004e6492;
L_004e633b:;
  // 0x4e633b: movzx eax, dl
  eax=(uint32_t)((edx&0xffu));
  // 0x4e633e: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e6341: mov dword ptr [esp + 0x10], 0x3f000000
  W32((uint32_t)(esp+0x10u),0x3f000000u);
  // 0x4e6349: mov dword ptr [esp + 0x18], 0x3f000000
  W32((uint32_t)(esp+0x18u),0x3f000000u);
  // 0x4e6351: mov dword ptr [esp + 0x20], 0x3f000000
  W32((uint32_t)(esp+0x20u),0x3f000000u);
  // 0x4e6359: je 0x4e638d
  if ((fa==fb)) goto L_004e638d;
  // 0x4e635b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e635c: je 0x4e6379
  if (zf) goto L_004e6379;
  // 0x4e635e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e635f: jne 0x4e6492
  if (!zf) goto L_004e6492;
  // 0x4e6365: mov byte ptr [esp + 0x14], 7
  W8((uint32_t)(esp+0x14u),0x7u);
  // 0x4e636a: mov byte ptr [esp + 0x1c], 0xe
  W8((uint32_t)(esp+0x1cu),0xeu);
  // 0x4e636f: mov byte ptr [esp + 0x24], 0x12
  W8((uint32_t)(esp+0x24u),0x12u);
  // 0x4e6374: jmp 0x4e6492
  goto L_004e6492;
L_004e6379:;
  // 0x4e6379: mov byte ptr [esp + 0x14], 6
  W8((uint32_t)(esp+0x14u),0x6u);
  // 0x4e637e: mov byte ptr [esp + 0x1c], 0xf
  W8((uint32_t)(esp+0x1cu),0xfu);
  // 0x4e6383: mov byte ptr [esp + 0x24], 0x13
  W8((uint32_t)(esp+0x24u),0x13u);
  // 0x4e6388: jmp 0x4e6492
  goto L_004e6492;
L_004e638d:;
  // 0x4e638d: mov byte ptr [esp + 0x14], 0xa
  W8((uint32_t)(esp+0x14u),0xau);
  // 0x4e6392: mov byte ptr [esp + 0x1c], 0x12
  W8((uint32_t)(esp+0x1cu),0x12u);
  // 0x4e6397: jmp 0x4e6492
  goto L_004e6492;
L_004e639c:;
  // 0x4e639c: movzx eax, dl
  eax=(uint32_t)((edx&0xffu));
  // 0x4e639f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e63a2: mov dword ptr [esp + 0x10], 0x3f000000
  W32((uint32_t)(esp+0x10u),0x3f000000u);
  // 0x4e63aa: mov dword ptr [esp + 0x18], 0x3f000000
  W32((uint32_t)(esp+0x18u),0x3f000000u);
  // 0x4e63b2: mov dword ptr [esp + 0x20], 0x3f000000
  W32((uint32_t)(esp+0x20u),0x3f000000u);
  // 0x4e63ba: je 0x4e63e9
  if ((fa==fb)) goto L_004e63e9;
  // 0x4e63bc: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e63bd: je 0x4e63d5
  if (zf) goto L_004e63d5;
  // 0x4e63bf: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e63c0: jne 0x4e6492
  if (!zf) goto L_004e6492;
  // 0x4e63c6: mov byte ptr [esp + 0x14], 9
  W8((uint32_t)(esp+0x14u),0x9u);
  // 0x4e63cb: mov byte ptr [esp + 0x1c], 0xc
  W8((uint32_t)(esp+0x1cu),0xcu);
  // 0x4e63d0: jmp 0x4e6492
  goto L_004e6492;
L_004e63d5:;
  // 0x4e63d5: mov byte ptr [esp + 0x14], 0xa
  W8((uint32_t)(esp+0x14u),0xau);
  // 0x4e63da: mov byte ptr [esp + 0x1c], 0xe
  W8((uint32_t)(esp+0x1cu),0xeu);
  // 0x4e63df: mov byte ptr [esp + 0x24], 0x12
  W8((uint32_t)(esp+0x24u),0x12u);
  // 0x4e63e4: jmp 0x4e6492
  goto L_004e6492;
L_004e63e9:;
  // 0x4e63e9: mov byte ptr [esp + 0x14], 0xa
  W8((uint32_t)(esp+0x14u),0xau);
  // 0x4e63ee: mov byte ptr [esp + 0x1c], 0xe
  W8((uint32_t)(esp+0x1cu),0xeu);
  // 0x4e63f3: jmp 0x4e6492
  goto L_004e6492;
L_004e63f8:;
  // 0x4e63f8: mov byte ptr [esp + 0x14], bl
  W8((uint32_t)(esp+0x14u),(ebx&0xffu));
  // 0x4e63fc: jmp 0x4e6492
  goto L_004e6492;
L_004e6401:;
  // 0x4e6401: mov byte ptr [esp + 0x14], 0x10
  W8((uint32_t)(esp+0x14u),0x10u);
  // 0x4e6406: mov byte ptr [esp + 0x1c], 0x10
  W8((uint32_t)(esp+0x1cu),0x10u);
  // 0x4e640b: jmp 0x4e6492
  goto L_004e6492;
L_004e6410:;
  // 0x4e6410: movzx eax, word ptr [esi]
  eax=(uint32_t)(R16((uint32_t)(esi)));
  // 0x4e6413: add eax, 0xfffffed1
  { uint32_t a=eax, b=0xfffffed1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e6418: cmp eax, 0x1e
  { uint32_t a=eax, b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e641b: ja 0x4e6492
  if ((fa>fb)) goto L_004e6492;
  // 0x4e641d: movzx eax, byte ptr [eax + 0x4e68fc]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4e68fcu)));
  // 0x4e6424: jmp dword ptr [eax*4 + 0x4e68e0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e68e0u)); switch (t) { case 0x4e642bu: goto L_004e642b; case 0x4e643fu: goto L_004e643f; case 0x4e644eu: goto L_004e644e; case 0x4e6462u: goto L_004e6462; case 0x4e6471u: goto L_004e6471; case 0x4e6485u: goto L_004e6485; case 0x4e6492u: goto L_004e6492; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e642b:;
  // 0x4e642b: mov byte ptr [esp + 0x14], 8
  W8((uint32_t)(esp+0x14u),0x8u);
  // 0x4e6430: mov byte ptr [esp + 0x1c], 0x1c
  W8((uint32_t)(esp+0x1cu),0x1cu);
  // 0x4e6435: mov dword ptr [esp + 0x10], 0x3ecccccd
  W32((uint32_t)(esp+0x10u),0x3ecccccdu);
  // 0x4e643d: jmp 0x4e648a
  goto L_004e648a;
L_004e643f:;
  // 0x4e643f: mov byte ptr [esp + 0x14], 0xd
  W8((uint32_t)(esp+0x14u),0xdu);
  // 0x4e6444: mov dword ptr [esp + 0x10], 0x3e4ccccd
  W32((uint32_t)(esp+0x10u),0x3e4ccccdu);
  // 0x4e644c: jmp 0x4e6492
  goto L_004e6492;
L_004e644e:;
  // 0x4e644e: mov byte ptr [esp + 0x14], 0xc
  W8((uint32_t)(esp+0x14u),0xcu);
  // 0x4e6453: mov byte ptr [esp + 0x1c], 0x1b
  W8((uint32_t)(esp+0x1cu),0x1bu);
  // 0x4e6458: mov dword ptr [esp + 0x10], 0x3ecccccd
  W32((uint32_t)(esp+0x10u),0x3ecccccdu);
  // 0x4e6460: jmp 0x4e648a
  goto L_004e648a;
L_004e6462:;
  // 0x4e6462: mov byte ptr [esp + 0x14], 0xe
  W8((uint32_t)(esp+0x14u),0xeu);
  // 0x4e6467: mov dword ptr [esp + 0x10], 0x3e4ccccd
  W32((uint32_t)(esp+0x10u),0x3e4ccccdu);
  // 0x4e646f: jmp 0x4e6492
  goto L_004e6492;
L_004e6471:;
  // 0x4e6471: mov byte ptr [esp + 0x14], 0xe
  W8((uint32_t)(esp+0x14u),0xeu);
  // 0x4e6476: mov byte ptr [esp + 0x1c], 0x1c
  W8((uint32_t)(esp+0x1cu),0x1cu);
  // 0x4e647b: mov dword ptr [esp + 0x10], 0x3ecccccd
  W32((uint32_t)(esp+0x10u),0x3ecccccdu);
  // 0x4e6483: jmp 0x4e648a
  goto L_004e648a;
L_004e6485:;
  // 0x4e6485: mov byte ptr [esp + 0x14], 1
  W8((uint32_t)(esp+0x14u),0x1u);
L_004e648a:;
  // 0x4e648a: mov dword ptr [esp + 0x18], 0x3e4ccccd
  W32((uint32_t)(esp+0x18u),0x3e4ccccdu);
L_004e6492:;
  // 0x4e6492: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4e6494: sub eax, 0x23
  { uint32_t a=eax, b=0x23u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e6497: je 0x4e64c0
  if ((fa==fb)) goto L_004e64c0;
  // 0x4e6499: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e649b: jne 0x4e6538
  if ((fa!=fb)) goto L_004e6538;
  // 0x4e64a1: movzx eax, word ptr [esi]
  eax=(uint32_t)(R16((uint32_t)(esi)));
  // 0x4e64a4: add eax, 0xfffffed1
  { uint32_t a=eax, b=0xfffffed1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e64a9: cmp eax, 0x1e
  { uint32_t a=eax, b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e64ac: ja 0x4e6538
  if ((fa>fb)) goto L_004e6538;
  // 0x4e64b2: movzx ecx, byte ptr [eax + 0x4e6924]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4e6924u)));
  // 0x4e64b9: jmp dword ptr [ecx*4 + 0x4e691c]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4e691cu)); switch (t) { case 0x4e64dbu: goto L_004e64db; case 0x4e6538u: goto L_004e6538; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e64c0:;
  // 0x4e64c0: movzx eax, word ptr [esi]
  eax=(uint32_t)(R16((uint32_t)(esi)));
  // 0x4e64c3: add eax, 0xfffffe0c
  { uint32_t a=eax, b=0xfffffe0cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e64c8: cmp eax, 0x17
  { uint32_t a=eax, b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e64cb: ja 0x4e6538
  if ((fa>fb)) goto L_004e6538;
  // 0x4e64cd: movzx eax, byte ptr [eax + 0x4e696c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4e696cu)));
  // 0x4e64d4: jmp dword ptr [eax*4 + 0x4e6944]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e6944u)); switch (t) { case 0x4e64dbu: goto L_004e64db; case 0x4e64e1u: goto L_004e64e1; case 0x4e64edu: goto L_004e64ed; case 0x4e650bu: goto L_004e650b; case 0x4e6519u: goto L_004e6519; case 0x4e6524u: goto L_004e6524; case 0x4e652bu: goto L_004e652b; case 0x4e652fu: goto L_004e652f; case 0x4e6534u: goto L_004e6534; case 0x4e6538u: goto L_004e6538; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e64db:;
  // 0x4e64db: mov byte ptr [esp + 0x1d], bl
  W8((uint32_t)(esp+0x1du),(ebx&0xffu));
  // 0x4e64df: jmp 0x4e6534
  goto L_004e6534;
L_004e64e1:;
  // 0x4e64e1: mov byte ptr [esp + 0x15], 1
  W8((uint32_t)(esp+0x15u),0x1u);
  // 0x4e64e6: mov byte ptr [esp + 0x1d], 1
  W8((uint32_t)(esp+0x1du),0x1u);
  // 0x4e64eb: jmp 0x4e6538
  goto L_004e6538;
L_004e64ed:;
  // 0x4e64ed: movzx eax, dl
  eax=(uint32_t)((edx&0xffu));
  // 0x4e64f0: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e64f3: je 0x4e64db
  if ((fa==fb)) goto L_004e64db;
  // 0x4e64f5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e64f6: je 0x4e64fb
  if (zf) goto L_004e64fb;
  // 0x4e64f8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e64f9: jne 0x4e6538
  if (!zf) goto L_004e6538;
L_004e64fb:;
  // 0x4e64fb: mov byte ptr [esp + 0x15], 1
  W8((uint32_t)(esp+0x15u),0x1u);
  // 0x4e6500: mov byte ptr [esp + 0x1d], 1
  W8((uint32_t)(esp+0x1du),0x1u);
  // 0x4e6505: mov byte ptr [esp + 0x25], bl
  W8((uint32_t)(esp+0x25u),(ebx&0xffu));
  // 0x4e6509: jmp 0x4e6538
  goto L_004e6538;
L_004e650b:;
  // 0x4e650b: movzx eax, dl
  eax=(uint32_t)((edx&0xffu));
  // 0x4e650e: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e6511: je 0x4e6519
  if ((fa==fb)) goto L_004e6519;
  // 0x4e6513: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e6514: je 0x4e652b
  if (zf) goto L_004e652b;
  // 0x4e6516: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e6517: jne 0x4e6538
  if (!zf) goto L_004e6538;
L_004e6519:;
  // 0x4e6519: mov byte ptr [esp + 0x15], 1
  W8((uint32_t)(esp+0x15u),0x1u);
  // 0x4e651e: mov byte ptr [esp + 0x1d], bl
  W8((uint32_t)(esp+0x1du),(ebx&0xffu));
  // 0x4e6522: jmp 0x4e6538
  goto L_004e6538;
L_004e6524:;
  // 0x4e6524: mov byte ptr [esp + 0x15], 1
  W8((uint32_t)(esp+0x15u),0x1u);
  // 0x4e6529: jmp 0x4e6538
  goto L_004e6538;
L_004e652b:;
  // 0x4e652b: mov byte ptr [esp + 0x25], bl
  W8((uint32_t)(esp+0x25u),(ebx&0xffu));
L_004e652f:;
  // 0x4e652f: mov byte ptr [esp + 0x1d], 1
  W8((uint32_t)(esp+0x1du),0x1u);
L_004e6534:;
  // 0x4e6534: mov byte ptr [esp + 0x15], bl
  W8((uint32_t)(esp+0x15u),(ebx&0xffu));
L_004e6538:;
  // 0x4e6538: mov esi, dword ptr [0x712c35c]
  esi=(uint32_t)(R32((uint32_t)(0x712c35cu)));
  // 0x4e653e: mov ebp, dword ptr [0x712c334]
  ebp=(uint32_t)(R32((uint32_t)(0x712c334u)));
  // 0x4e6544: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4e654a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004e654c:;
  // 0x4e654c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e654e: mov ebx, dword ptr [0x712c310]
  ebx=(uint32_t)(R32((uint32_t)(0x712c310u)));
  // 0x4e6554: je 0x4e6588
  if ((fr==0)) goto L_004e6588;
  // 0x4e6556: cmp dword ptr [0x712c338], 1
  { uint32_t a=R32((uint32_t)(0x712c338u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e655d: jne 0x4e65b9
  if ((fa!=fb)) goto L_004e65b9;
  // 0x4e655f: fld dword ptr [0x712c340]
  y1=((double)rt_f32(R32((uint32_t)(0x712c340u))));
  // 0x4e6565: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x4e656b: fcomp dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e656e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e6570: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e6573: jne 0x4e6583
  if ((fr!=0)) goto L_004e6583;
  // 0x4e6575: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e6577: jne 0x4e65b6
  if ((fr!=0)) goto L_004e65b6;
  // 0x4e6579: mov edi, 0x1000
  edi=(uint32_t)(0x1000u);
  // 0x4e657e: jmp 0x4e6691
  goto L_004e6691;
L_004e6583:;
  // 0x4e6583: mov edi, dword ptr [esi + 8]
  edi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4e6586: jmp 0x4e65b9
  goto L_004e65b9;
L_004e6588:;
  // 0x4e6588: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e658b: jne 0x4e65b9
  if ((fa!=fb)) goto L_004e65b9;
  // 0x4e658d: fld dword ptr [0x712c318]
  y1=((double)rt_f32(R32((uint32_t)(0x712c318u))));
  // 0x4e6593: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x4e6599: fcomp dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4e659c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4e659e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e65a1: jne 0x4e65b6
  if ((fr!=0)) goto L_004e65b6;
  // 0x4e65a3: mov eax, dword ptr [0x712c338]
  eax=(uint32_t)(R32((uint32_t)(0x712c338u)));
  // 0x4e65a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e65aa: jne 0x4e6583
  if ((fr!=0)) goto L_004e6583;
  // 0x4e65ac: mov edi, 0x1000
  edi=(uint32_t)(0x1000u);
  // 0x4e65b1: jmp 0x4e6691
  goto L_004e6691;
L_004e65b6:;
  // 0x4e65b6: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_004e65b9:;
  // 0x4e65b9: cmp edi, 0x80
  { uint32_t a=edi, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e65bf: ja 0x4e6627
  if ((fa>fb)) goto L_004e6627;
  // 0x4e65c1: je 0x4e6620
  if ((fa==fb)) goto L_004e6620;
  // 0x4e65c3: lea eax, [edi - 1]
  eax=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x4e65c6: cmp eax, 0x3f
  { uint32_t a=eax, b=0x3fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e65c9: ja 0x4e6691
  if ((fa>fb)) goto L_004e6691;
  // 0x4e65cf: movzx eax, byte ptr [eax + 0x4e69a0]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4e69a0u)));
  // 0x4e65d6: jmp dword ptr [eax*4 + 0x4e6984]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e6984u)); switch (t) { case 0x4e65ddu: goto L_004e65dd; case 0x4e65e7u: goto L_004e65e7; case 0x4e6608u: goto L_004e6608; case 0x4e6612u: goto L_004e6612; case 0x4e6619u: goto L_004e6619; case 0x4e6691u: goto L_004e6691; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e65dd:;
  // 0x4e65dd: mov eax, 0xf
  eax=(uint32_t)(0xfu);
  // 0x4e65e2: jmp 0x4e6696
  goto L_004e6696;
L_004e65e7:;
  // 0x4e65e7: mov ebx, dword ptr [0x712c26c]
  ebx=(uint32_t)(R32((uint32_t)(0x712c26cu)));
  // 0x4e65ed: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e65ef: cmp ebx, 0xdd
  { uint32_t a=ebx, b=0xddu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e65f5: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4e65f8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e65f9: and eax, 0xffffff40
  { uint32_t r=eax&0xffffff40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e65fe: add eax, 0xcd
  { uint32_t a=eax, b=0xcdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e6603: jmp 0x4e6696
  goto L_004e6696;
L_004e6608:;
  // 0x4e6608: mov eax, 0x12
  eax=(uint32_t)(0x12u);
  // 0x4e660d: jmp 0x4e6696
  goto L_004e6696;
L_004e6612:;
  // 0x4e6612: mov eax, 0xb
  eax=(uint32_t)(0xbu);
  // 0x4e6617: jmp 0x4e6696
  goto L_004e6696;
L_004e6619:;
  // 0x4e6619: mov eax, 0xe
  eax=(uint32_t)(0xeu);
  // 0x4e661e: jmp 0x4e6696
  goto L_004e6696;
L_004e6620:;
  // 0x4e6620: mov eax, 0x10
  eax=(uint32_t)(0x10u);
  // 0x4e6625: jmp 0x4e6696
  goto L_004e6696;
L_004e6627:;
  // 0x4e6627: cmp edi, 0x800
  { uint32_t a=edi, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e662d: ja 0x4e667c
  if ((fa>fb)) goto L_004e667c;
  // 0x4e662f: je 0x4e6675
  if ((fa==fb)) goto L_004e6675;
  // 0x4e6631: cmp edi, 0x100
  { uint32_t a=edi, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6637: je 0x4e666e
  if ((fa==fb)) goto L_004e666e;
  // 0x4e6639: cmp edi, 0x200
  { uint32_t a=edi, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e663f: je 0x4e6650
  if ((fa==fb)) goto L_004e6650;
  // 0x4e6641: cmp edi, 0x400
  { uint32_t a=edi, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6647: jne 0x4e6691
  if ((fa!=fb)) goto L_004e6691;
  // 0x4e6649: mov eax, 0x13
  eax=(uint32_t)(0x13u);
  // 0x4e664e: jmp 0x4e6696
  goto L_004e6696;
L_004e6650:;
  // 0x4e6650: mov ebx, dword ptr [0x712c26c]
  ebx=(uint32_t)(R32((uint32_t)(0x712c26cu)));
  // 0x4e6656: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e6658: cmp ebx, 0xd7
  { uint32_t a=ebx, b=0xd7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e665e: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4e6661: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e6662: and eax, 0xffffff61
  { uint32_t r=eax&0xffffff61u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e6667: add eax, 0xca
  { uint32_t a=eax, b=0xcau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e666c: jmp 0x4e6696
  goto L_004e6696;
L_004e666e:;
  // 0x4e666e: mov eax, 0x14
  eax=(uint32_t)(0x14u);
  // 0x4e6673: jmp 0x4e6696
  goto L_004e6696;
L_004e6675:;
  // 0x4e6675: mov eax, 0x11
  eax=(uint32_t)(0x11u);
  // 0x4e667a: jmp 0x4e6696
  goto L_004e6696;
L_004e667c:;
  // 0x4e667c: cmp edi, 0x1000
  { uint32_t a=edi, b=0x1000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6682: je 0x4e6691
  if ((fa==fb)) goto L_004e6691;
  // 0x4e6684: cmp edi, 0x20000
  { uint32_t a=edi, b=0x20000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e668a: mov eax, dword ptr [0x6d7884]
  eax=(uint32_t)(R32((uint32_t)(0x6d7884u)));
  // 0x4e668f: je 0x4e6696
  if ((fa==fb)) goto L_004e6696;
L_004e6691:;
  // 0x4e6691: mov eax, 0xc
  eax=(uint32_t)(0xcu);
L_004e6696:;
  // 0x4e6696: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e6698: je 0x4e66a0
  if ((fr==0)) goto L_004e66a0;
  // 0x4e669a: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4e669e: jmp 0x4e66a4
  goto L_004e66a4;
L_004e66a0:;
  // 0x4e66a0: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
L_004e66a4:;
  // 0x4e66a4: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e66a5: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e66a8: jl 0x4e654c
  if (((int32_t)fa<(int32_t)fb)) goto L_004e654c;
  // 0x4e66ae: cmp edi, 0x20000
  { uint32_t a=edi, b=0x20000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e66b4: je 0x4e66bc
  if ((fa==fb)) goto L_004e66bc;
  // 0x4e66b6: mov word ptr [0x6d7884], ax
  W16((uint32_t)(0x6d7884u),(eax&0xffffu));
L_004e66bc:;
  // 0x4e66bc: mov edi, dword ptr [esp + 0x30]
  edi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4e66c0: mov ebp, dword ptr [esp + 0x3c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4e66c4: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e66c6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e66c8: jmp 0x4e66d0
  goto L_004e66d0;
L_004e66d0:;
  // 0x4e66d0: mov al, byte ptr [esp + esi*8 + 0x14]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+esi*8u+0x14u)))&0xffu);
  // 0x4e66d4: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e66d6: jl 0x4e67ce
  if (((int8_t)fa<(int8_t)fb)) goto L_004e67ce;
  // 0x4e66dc: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4e66e0: cmp cx, bx
  { uint32_t a=(ecx&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e66e3: jl 0x4e67ce
  if (((int16_t)fa<(int16_t)fb)) goto L_004e67ce;
  // 0x4e66e9: movsx ax, al
  eax=(eax&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu))&0xffffu);
  // 0x4e66ed: cmp cx, ax
  { uint32_t a=(ecx&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e66f0: jl 0x4e67c2
  if (((int16_t)fa<(int16_t)fb)) goto L_004e67c2;
  // 0x4e66f6: cmp byte ptr [esi + 0x712c404], bl
  { uint32_t a=R8((uint32_t)(esi+0x712c404u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e66fc: jne 0x4e67b9
  if ((fa!=fb)) goto L_004e67b9;
  // 0x4e6702: movsx eax, byte ptr [esp + esi*8 + 0x15]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esp+esi*8u+0x15u)));
  // 0x4e6707: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e6708: je 0x4e6760
  if (zf) goto L_004e6760;
  // 0x4e670a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e670b: jne 0x4e67b9
  if (!zf) goto L_004e67b9;
  // 0x4e6711: mov ecx, dword ptr [esp + esi*8 + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+esi*8u+0x10u)));
  // 0x4e6715: movzx eax, word ptr [esp + 0x34]
  eax=(uint32_t)(R16((uint32_t)(esp+0x34u)));
  // 0x4e671a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e671b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e671c: call 0x4e5de0
  esp-=4; W32(esp,0x4e6721u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e5de0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e6721: lea edx, [esp + 0xc8]
  edx=(uint32_t)((uint32_t)(esp+0xc8u));
  // 0x4e6728: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x4e672a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e672b: call 0x4c7630
  esp-=4; W32(esp,0x4e6730u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c7630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e6730: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x4e6734: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x4e6736: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e6737: call 0x4c7630
  esp-=4; W32(esp,0x4e673cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c7630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e673c: mov ecx, dword ptr [esp + 0x10c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x4e6743: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4e6748: mov dword ptr [esp + 0x90], ecx
  W32((uint32_t)(esp+0x90u),ecx);
  // 0x4e674f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e6750: lea edx, [esp + 0x90]
  edx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x4e6757: lea eax, [esp + 0x110]
  eax=(uint32_t)((uint32_t)(esp+0x110u));
  // 0x4e675e: jmp 0x4e67af
  goto L_004e67af;
L_004e6760:;
  // 0x4e6760: mov ecx, dword ptr [esp + esi*8 + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+esi*8u+0x10u)));
  // 0x4e6764: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e6765: movzx eax, bp
  eax=(uint32_t)((ebp&0xffffu));
  // 0x4e6768: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e6769: call 0x4e5de0
  esp-=4; W32(esp,0x4e676eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e5de0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e676e: lea edx, [esp + 0x108]
  edx=(uint32_t)((uint32_t)(esp+0x108u));
  // 0x4e6775: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x4e6777: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e6778: call 0x4c7630
  esp-=4; W32(esp,0x4e677du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c7630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e677d: lea eax, [esp + 0x90]
  eax=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x4e6784: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x4e6786: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e6787: call 0x4c7630
  esp-=4; W32(esp,0x4e678cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c7630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e678c: mov ecx, dword ptr [esp + 0x14c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14cu)));
  // 0x4e6793: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4e6798: mov dword ptr [esp + 0xd0], ecx
  W32((uint32_t)(esp+0xd0u),ecx);
  // 0x4e679f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e67a1: lea edx, [esp + 0xd0]
  edx=(uint32_t)((uint32_t)(esp+0xd0u));
  // 0x4e67a8: lea eax, [esp + 0x150]
  eax=(uint32_t)((uint32_t)(esp+0x150u));
L_004e67af:;
  // 0x4e67af: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e67b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e67b1: call 0x4ed610
  esp-=4; W32(esp,0x4e67b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e67b6: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e67b9:;
  // 0x4e67b9: mov byte ptr [esi + 0x712c404], 1
  W8((uint32_t)(esi+0x712c404u),0x1u);
  // 0x4e67c0: jmp 0x4e67c8
  goto L_004e67c8;
L_004e67c2:;
  // 0x4e67c2: mov byte ptr [esi + 0x712c404], bl
  W8((uint32_t)(esi+0x712c404u),(ebx&0xffu));
L_004e67c8:;
  // 0x4e67c8: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
L_004e67ce:;
  // 0x4e67ce: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e67cf: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e67d2: jl 0x4e66d0
  if (((int32_t)fa<(int32_t)fb)) goto L_004e66d0;
L_004e67d8:;
  // 0x4e67d8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e67d9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e67da: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e67db: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e67dc: add esp, 0x130
  { uint32_t a=esp, b=0x130u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e67e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004e69e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4e69e0: sub esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e69e3: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4e69e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4e69e9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4e69ea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4e69eb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4e69ec: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e69ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4e69ef: call 0x474920
  esp-=4; W32(esp,0x4e69f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e69f4: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4e69fa: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4e69fe: or al, 0xff
  { uint32_t r=(eax&0xffu)|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4e6a00: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4e6a02: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4e6a04: xor si, si
  { uint32_t r=(esi&0xffffu)^(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4e6a07: xor bp, bp
  { uint32_t r=(ebp&0xffffu)^(ebp&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebp=(ebp&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4e6a0a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4e6a0b: mov word ptr [esp + 0x28], si
  W16((uint32_t)(esp+0x28u),(esi&0xffffu));
  // 0x4e6a10: mov word ptr [esp + 0x2a], bp
  W16((uint32_t)(esp+0x2au),(ebp&0xffffu));
  // 0x4e6a15: mov word ptr [esp + 0x2c], bx
  W16((uint32_t)(esp+0x2cu),(ebx&0xffffu));
  // 0x4e6a1a: mov word ptr [esp + 0x2e], bx
  W16((uint32_t)(esp+0x2eu),(ebx&0xffffu));
  // 0x4e6a1f: mov dword ptr [esp + 0x3c], 0x3f800000
  W32((uint32_t)(esp+0x3cu),0x3f800000u);
  // 0x4e6a27: mov byte ptr [esp + 0x40], al
  W8((uint32_t)(esp+0x40u),(eax&0xffu));
  // 0x4e6a2b: mov byte ptr [esp + 0x41], al
  W8((uint32_t)(esp+0x41u),(eax&0xffu));
  // 0x4e6a2f: mov dword ptr [esp + 0x44], 0x3f800000
  W32((uint32_t)(esp+0x44u),0x3f800000u);
  // 0x4e6a37: mov byte ptr [esp + 0x48], al
  W8((uint32_t)(esp+0x48u),(eax&0xffu));
  // 0x4e6a3b: mov byte ptr [esp + 0x49], al
  W8((uint32_t)(esp+0x49u),(eax&0xffu));
  // 0x4e6a3f: mov dword ptr [esp + 0x4c], 0x3f800000
  W32((uint32_t)(esp+0x4cu),0x3f800000u);
  // 0x4e6a47: mov byte ptr [esp + 0x50], al
  W8((uint32_t)(esp+0x50u),(eax&0xffu));
  // 0x4e6a4b: mov byte ptr [esp + 0x51], al
  W8((uint32_t)(esp+0x51u),(eax&0xffu));
  // 0x4e6a4f: mov dword ptr [esp + 0x54], 0x3f800000
  W32((uint32_t)(esp+0x54u),0x3f800000u);
  // 0x4e6a57: mov byte ptr [esp + 0x58], al
  W8((uint32_t)(esp+0x58u),(eax&0xffu));
  // 0x4e6a5b: mov byte ptr [esp + 0x59], al
  W8((uint32_t)(esp+0x59u),(eax&0xffu));
  // 0x4e6a5f: call 0x474770
  esp-=4; W32(esp,0x4e6a64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e6a64: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e6a67: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4e6a6b: call 0x60c5b0
  esp-=4; W32(esp,0x4e6a70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e6a70: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6a72: jne 0x4e6a8f
  if ((fa!=fb)) goto L_004e6a8f;
  // 0x4e6a74: mov edx, dword ptr [0x712c26c]
  edx=(uint32_t)(R32((uint32_t)(0x712c26cu)));
  // 0x4e6a7a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e6a7b: call 0x464900
  esp-=4; W32(esp,0x4e6a80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e6a80: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e6a83: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6a86: jne 0x4e6a8f
  if ((fa!=fb)) goto L_004e6a8f;
  // 0x4e6a88: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x4e6a8d: jmp 0x4e6a91
  goto L_004e6a91;
L_004e6a8f:;
  // 0x4e6a8f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_004e6a91:;
  // 0x4e6a91: mov ecx, dword ptr [0x712c18c]
  ecx=(uint32_t)(R32((uint32_t)(0x712c18cu)));
  // 0x4e6a97: lea eax, [ecx - 4]
  eax=(uint32_t)((uint32_t)(ecx+0xfffffffcu));
  // 0x4e6a9a: cmp eax, 0x29
  { uint32_t a=eax, b=0x29u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6a9d: ja 0x4e75fe
  if ((fa>fb)) goto L_004e75fe;
  // 0x4e6aa3: movzx eax, byte ptr [eax + 0x4e7644]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4e7644u)));
  // 0x4e6aaa: jmp dword ptr [eax*4 + 0x4e7608]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e7608u)); switch (t) { case 0x4e6ab1u: goto L_004e6ab1; case 0x4e6abau: goto L_004e6aba; case 0x4e6b35u: goto L_004e6b35; case 0x4e6b3eu: goto L_004e6b3e; case 0x4e6b81u: goto L_004e6b81; case 0x4e6daeu: goto L_004e6dae; case 0x4e6dc0u: goto L_004e6dc0; case 0x4e6e6bu: goto L_004e6e6b; case 0x4e6e74u: goto L_004e6e74; case 0x4e6e7du: goto L_004e6e7d; case 0x4e6ebfu: goto L_004e6ebf; case 0x4e6ec8u: goto L_004e6ec8; case 0x4e6eddu: goto L_004e6edd; case 0x4e6fe2u: goto L_004e6fe2; case 0x4e75feu: goto L_004e75fe; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e6ab1:;
  // 0x4e6ab1: mov si, 0x57
  esi=(esi&0xffff0000u)|((uint32_t)(0x57u)&0xffffu);
  // 0x4e6ab5: jmp 0x4e7051
  goto L_004e7051;
L_004e6aba:;
  // 0x4e6aba: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4e6ac0: cmp word ptr [ecx + 0x156], 2
  { uint32_t a=R16((uint32_t)(ecx+0x156u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6ac8: jne 0x4e6b1b
  if ((fa!=fb)) goto L_004e6b1b;
  // 0x4e6aca: movzx eax, byte ptr [0x712c656]
  eax=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4e6ad1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e6ad2: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6ad5: ja 0x4e6b12
  if ((fa>fb)) goto L_004e6b12;
  // 0x4e6ad7: movzx edx, byte ptr [eax + 0x4e7688]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4e7688u)));
  // 0x4e6ade: jmp dword ptr [edx*4 + 0x4e7670]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4e7670u)); switch (t) { case 0x4e6ae5u: goto L_004e6ae5; case 0x4e6aeeu: goto L_004e6aee; case 0x4e6af7u: goto L_004e6af7; case 0x4e6b00u: goto L_004e6b00; case 0x4e6b09u: goto L_004e6b09; case 0x4e6b12u: goto L_004e6b12; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e6ae5:;
  // 0x4e6ae5: mov si, 0x33
  esi=(esi&0xffff0000u)|((uint32_t)(0x33u)&0xffffu);
  // 0x4e6ae9: jmp 0x4e7051
  goto L_004e7051;
L_004e6aee:;
  // 0x4e6aee: mov si, 0x41
  esi=(esi&0xffff0000u)|((uint32_t)(0x41u)&0xffffu);
  // 0x4e6af2: jmp 0x4e7051
  goto L_004e7051;
L_004e6af7:;
  // 0x4e6af7: mov si, 0x35
  esi=(esi&0xffff0000u)|((uint32_t)(0x35u)&0xffffu);
  // 0x4e6afb: jmp 0x4e7051
  goto L_004e7051;
L_004e6b00:;
  // 0x4e6b00: mov si, 0x32
  esi=(esi&0xffff0000u)|((uint32_t)(0x32u)&0xffffu);
  // 0x4e6b04: jmp 0x4e7051
  goto L_004e7051;
L_004e6b09:;
  // 0x4e6b09: mov si, 0x31
  esi=(esi&0xffff0000u)|((uint32_t)(0x31u)&0xffffu);
  // 0x4e6b0d: jmp 0x4e7051
  goto L_004e7051;
L_004e6b12:;
  // 0x4e6b12: mov si, 0x3f
  esi=(esi&0xffff0000u)|((uint32_t)(0x3fu)&0xffffu);
  // 0x4e6b16: jmp 0x4e7051
  goto L_004e7051;
L_004e6b1b:;
  // 0x4e6b1b: mov cl, byte ptr [0x712c656]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c656u)))&0xffu);
  // 0x4e6b21: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e6b23: cmp cl, 9
  { uint32_t a=(ecx&0xffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6b26: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4e6b29: lea eax, [eax + eax + 0x3f]
  eax=(uint32_t)((uint32_t)(eax+eax+0x3fu));
  // 0x4e6b2d: mov si, ax
  esi=(esi&0xffff0000u)|((uint32_t)((eax&0xffffu))&0xffffu);
  // 0x4e6b30: jmp 0x4e7051
  goto L_004e7051;
L_004e6b35:;
  // 0x4e6b35: mov si, 0x42
  esi=(esi&0xffff0000u)|((uint32_t)(0x42u)&0xffffu);
  // 0x4e6b39: jmp 0x4e7051
  goto L_004e7051;
L_004e6b3e:;
  // 0x4e6b3e: movzx eax, byte ptr [0x712c656]
  eax=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4e6b45: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e6b46: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6b49: ja 0x4e7056
  if ((fa>fb)) goto L_004e7056;
  // 0x4e6b4f: movzx ecx, byte ptr [eax + 0x4e76b0]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4e76b0u)));
  // 0x4e6b56: jmp dword ptr [ecx*4 + 0x4e769c]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4e769cu)); switch (t) { case 0x4e6b5du: goto L_004e6b5d; case 0x4e6b66u: goto L_004e6b66; case 0x4e6b6fu: goto L_004e6b6f; case 0x4e6b78u: goto L_004e6b78; case 0x4e7056u: goto L_004e7056; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e6b5d:;
  // 0x4e6b5d: mov si, 0x4e
  esi=(esi&0xffff0000u)|((uint32_t)(0x4eu)&0xffffu);
  // 0x4e6b61: jmp 0x4e7051
  goto L_004e7051;
L_004e6b66:;
  // 0x4e6b66: mov si, 0x4a
  esi=(esi&0xffff0000u)|((uint32_t)(0x4au)&0xffffu);
  // 0x4e6b6a: jmp 0x4e7051
  goto L_004e7051;
L_004e6b6f:;
  // 0x4e6b6f: mov si, 0x4b
  esi=(esi&0xffff0000u)|((uint32_t)(0x4bu)&0xffffu);
  // 0x4e6b73: jmp 0x4e7051
  goto L_004e7051;
L_004e6b78:;
  // 0x4e6b78: mov si, 0x4c
  esi=(esi&0xffff0000u)|((uint32_t)(0x4cu)&0xffffu);
  // 0x4e6b7c: jmp 0x4e7051
  goto L_004e7051;
L_004e6b81:;
  // 0x4e6b81: movzx eax, byte ptr [0x712c656]
  eax=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4e6b88: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6b8b: ja 0x4e7056
  if ((fa>fb)) goto L_004e7056;
  // 0x4e6b91: jmp dword ptr [eax*4 + 0x4e76c4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e76c4u)); switch (t) { case 0x4e6b98u: goto L_004e6b98; case 0x4e6bceu: goto L_004e6bce; case 0x4e6bd7u: goto L_004e6bd7; case 0x4e6be0u: goto L_004e6be0; case 0x4e6c44u: goto L_004e6c44; case 0x4e6ca1u: goto L_004e6ca1; case 0x4e6cecu: goto L_004e6cec; case 0x4e6d3bu: goto L_004e6d3b; case 0x4e6d5cu: goto L_004e6d5c; case 0x4e7056u: goto L_004e7056; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e6b98:;
  // 0x4e6b98: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e6b9c: movzx eax, word ptr [edx]
  eax=(uint32_t)(R16((uint32_t)(edx)));
  // 0x4e6b9f: cmp eax, 0xd1
  { uint32_t a=eax, b=0xd1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6ba4: jl 0x4e7056
  if (((int32_t)fa<(int32_t)fb)) goto L_004e7056;
  // 0x4e6baa: cmp eax, 0xd2
  { uint32_t a=eax, b=0xd2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6baf: jle 0x4e6bc5
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e6bc5;
  // 0x4e6bb1: cmp eax, 0xd3
  { uint32_t a=eax, b=0xd3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6bb6: jne 0x4e7056
  if ((fa!=fb)) goto L_004e7056;
  // 0x4e6bbc: mov si, 0x5f
  esi=(esi&0xffff0000u)|((uint32_t)(0x5fu)&0xffffu);
  // 0x4e6bc0: jmp 0x4e7051
  goto L_004e7051;
L_004e6bc5:;
  // 0x4e6bc5: mov si, 0x60
  esi=(esi&0xffff0000u)|((uint32_t)(0x60u)&0xffffu);
  // 0x4e6bc9: jmp 0x4e7051
  goto L_004e7051;
L_004e6bce:;
  // 0x4e6bce: mov si, 0x55
  esi=(esi&0xffff0000u)|((uint32_t)(0x55u)&0xffffu);
  // 0x4e6bd2: jmp 0x4e7051
  goto L_004e7051;
L_004e6bd7:;
  // 0x4e6bd7: mov si, 0x3e
  esi=(esi&0xffff0000u)|((uint32_t)(0x3eu)&0xffffu);
  // 0x4e6bdb: jmp 0x4e7051
  goto L_004e7051;
L_004e6be0:;
  // 0x4e6be0: cmp word ptr [0x712c644], 0
  { uint32_t a=R16((uint32_t)(0x712c644u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6be8: je 0x4e6c17
  if ((fa==fb)) goto L_004e6c17;
  // 0x4e6bea: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e6bee: cmp word ptr [eax], 0x151
  { uint32_t a=R16((uint32_t)(eax)), b=0x151u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6bf3: jne 0x4e6c17
  if ((fa!=fb)) goto L_004e6c17;
  // 0x4e6bf5: mov si, 0x30
  esi=(esi&0xffff0000u)|((uint32_t)(0x30u)&0xffffu);
  // 0x4e6bf9: mov word ptr [esp + 0x18], si
  W16((uint32_t)(esp+0x18u),(esi&0xffffu));
  // 0x4e6bfe: call 0x60bc50
  esp-=4; W32(esp,0x4e6c03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e6c03: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4e6c05: and ebp, 0x400
  { uint32_t r=ebp&0x400u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e6c0b: neg ebp
  { uint32_t a=ebp; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e6c0d: sbb ebp, ebp
  { uint32_t a=ebp, b=ebp; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4e6c0f: add ebp, 0x1e
  { uint32_t a=ebp, b=0x1eu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4e6c12: mov word ptr [esp + 0x1a], bp
  W16((uint32_t)(esp+0x1au),(ebp&0xffffu));
L_004e6c17:;
  // 0x4e6c17: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e6c1b: cmp word ptr [ecx], 0x152
  { uint32_t a=R16((uint32_t)(ecx)), b=0x152u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6c20: jne 0x4e7056
  if ((fa!=fb)) goto L_004e7056;
  // 0x4e6c26: call 0x60bc50
  esp-=4; W32(esp,0x4e6c2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e6c2b: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4e6c2d: and ebp, 0x400
  { uint32_t r=ebp&0x400u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e6c33: neg ebp
  { uint32_t a=ebp; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e6c35: sbb ebp, ebp
  { uint32_t a=ebp, b=ebp; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4e6c37: add ebp, 0x1e
  { uint32_t a=ebp, b=0x1eu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4e6c3a: mov word ptr [esp + 0x1a], bp
  W16((uint32_t)(esp+0x1au),(ebp&0xffffu));
  // 0x4e6c3f: jmp 0x4e7056
  goto L_004e7056;
L_004e6c44:;
  // 0x4e6c44: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e6c48: movzx eax, word ptr [edx]
  eax=(uint32_t)(R16((uint32_t)(edx)));
  // 0x4e6c4b: sub eax, 0x12e
  { uint32_t a=eax, b=0x12eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e6c50: je 0x4e6c86
  if ((fa==fb)) goto L_004e6c86;
  // 0x4e6c52: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e6c53: je 0x4e6c6b
  if (zf) goto L_004e6c6b;
  // 0x4e6c55: mov dl, byte ptr [0x712c65d]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c65du)))&0xffu);
  // 0x4e6c5b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e6c5d: cmp dl, 2
  { uint32_t a=(edx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6c60: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4e6c63: add eax, 0x1d
  { uint32_t a=eax, b=0x1du; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e6c66: mov bp, ax
  ebp=(ebp&0xffff0000u)|((uint32_t)((eax&0xffffu))&0xffffu);
  // 0x4e6c69: jmp 0x4e6c8a
  goto L_004e6c8a;
L_004e6c6b:;
  // 0x4e6c6b: mov bp, 0x1d
  ebp=(ebp&0xffff0000u)|((uint32_t)(0x1du)&0xffffu);
  // 0x4e6c6f: mov bx, 0x33
  ebx=(ebx&0xffff0000u)|((uint32_t)(0x33u)&0xffffu);
  // 0x4e6c73: mov si, 0x38
  esi=(esi&0xffff0000u)|((uint32_t)(0x38u)&0xffffu);
  // 0x4e6c77: mov word ptr [esp + 0x1a], bp
  W16((uint32_t)(esp+0x1au),(ebp&0xffffu));
  // 0x4e6c7c: mov word ptr [esp + 0x1c], bx
  W16((uint32_t)(esp+0x1cu),(ebx&0xffffu));
  // 0x4e6c81: jmp 0x4e7051
  goto L_004e7051;
L_004e6c86:;
  // 0x4e6c86: mov bp, 0x1e
  ebp=(ebp&0xffff0000u)|((uint32_t)(0x1eu)&0xffffu);
L_004e6c8a:;
  // 0x4e6c8a: mov bx, 0x33
  ebx=(ebx&0xffff0000u)|((uint32_t)(0x33u)&0xffffu);
  // 0x4e6c8e: mov si, 0x26
  esi=(esi&0xffff0000u)|((uint32_t)(0x26u)&0xffffu);
  // 0x4e6c92: mov word ptr [esp + 0x1a], bp
  W16((uint32_t)(esp+0x1au),(ebp&0xffffu));
  // 0x4e6c97: mov word ptr [esp + 0x1c], bx
  W16((uint32_t)(esp+0x1cu),(ebx&0xffffu));
  // 0x4e6c9c: jmp 0x4e7051
  goto L_004e7051;
L_004e6ca1:;
  // 0x4e6ca1: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4e6ca3: mov si, 0x23
  esi=(esi&0xffff0000u)|((uint32_t)(0x23u)&0xffffu);
  // 0x4e6ca7: mov word ptr [esp + 0x18], si
  W16((uint32_t)(esp+0x18u),(esi&0xffffu));
  // 0x4e6cac: je 0x4e6cc5
  if ((fr==0)) goto L_004e6cc5;
  // 0x4e6cae: mov bp, 0xa7
  ebp=(ebp&0xffff0000u)|((uint32_t)(0xa7u)&0xffffu);
  // 0x4e6cb2: mov bx, 0x32
  ebx=(ebx&0xffff0000u)|((uint32_t)(0x32u)&0xffffu);
  // 0x4e6cb6: mov word ptr [esp + 0x1a], bp
  W16((uint32_t)(esp+0x1au),(ebp&0xffffu));
  // 0x4e6cbb: mov word ptr [esp + 0x1c], bx
  W16((uint32_t)(esp+0x1cu),(ebx&0xffffu));
  // 0x4e6cc0: jmp 0x4e7056
  goto L_004e7056;
L_004e6cc5:;
  // 0x4e6cc5: call 0x60bc50
  esp-=4; W32(esp,0x4e6ccau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e6cca: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4e6ccc: and ebp, 0x400
  { uint32_t r=ebp&0x400u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e6cd2: neg ebp
  { uint32_t a=ebp; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e6cd4: sbb ebp, ebp
  { uint32_t a=ebp, b=ebp; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4e6cd6: add ebp, 0x1e
  { uint32_t a=ebp, b=0x1eu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4e6cd9: mov bx, 0x32
  ebx=(ebx&0xffff0000u)|((uint32_t)(0x32u)&0xffffu);
  // 0x4e6cdd: mov word ptr [esp + 0x1a], bp
  W16((uint32_t)(esp+0x1au),(ebp&0xffffu));
  // 0x4e6ce2: mov word ptr [esp + 0x1c], bx
  W16((uint32_t)(esp+0x1cu),(ebx&0xffffu));
  // 0x4e6ce7: jmp 0x4e7056
  goto L_004e7056;
L_004e6cec:;
  // 0x4e6cec: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e6cf0: movzx eax, word ptr [ecx]
  eax=(uint32_t)(R16((uint32_t)(ecx)));
  // 0x4e6cf3: sub eax, 0x13f
  { uint32_t a=eax, b=0x13fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e6cf8: je 0x4e6d0b
  if ((fa==fb)) goto L_004e6d0b;
  // 0x4e6cfa: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e6cfd: je 0x4e6d05
  if ((fa==fb)) goto L_004e6d05;
  // 0x4e6cff: mov si, 0x24
  esi=(esi&0xffff0000u)|((uint32_t)(0x24u)&0xffffu);
  // 0x4e6d03: jmp 0x4e6d0f
  goto L_004e6d0f;
L_004e6d05:;
  // 0x4e6d05: mov si, 0x3a
  esi=(esi&0xffff0000u)|((uint32_t)(0x3au)&0xffffu);
  // 0x4e6d09: jmp 0x4e6d0f
  goto L_004e6d0f;
L_004e6d0b:;
  // 0x4e6d0b: mov si, 0x39
  esi=(esi&0xffff0000u)|((uint32_t)(0x39u)&0xffffu);
L_004e6d0f:;
  // 0x4e6d0f: mov word ptr [esp + 0x18], si
  W16((uint32_t)(esp+0x18u),(esi&0xffffu));
  // 0x4e6d14: call 0x60bc50
  esp-=4; W32(esp,0x4e6d19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e6d19: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4e6d1b: and ebp, 0x400
  { uint32_t r=ebp&0x400u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e6d21: neg ebp
  { uint32_t a=ebp; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4e6d23: sbb ebp, ebp
  { uint32_t a=ebp, b=ebp; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4e6d25: add ebp, 0x1e
  { uint32_t a=ebp, b=0x1eu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4e6d28: mov bx, 0x35
  ebx=(ebx&0xffff0000u)|((uint32_t)(0x35u)&0xffffu);
  // 0x4e6d2c: mov word ptr [esp + 0x1a], bp
  W16((uint32_t)(esp+0x1au),(ebp&0xffffu));
  // 0x4e6d31: mov word ptr [esp + 0x1c], bx
  W16((uint32_t)(esp+0x1cu),(ebx&0xffffu));
  // 0x4e6d36: jmp 0x4e7056
  goto L_004e7056;
L_004e6d3b:;
  // 0x4e6d3b: mov bx, 0x40
  ebx=(ebx&0xffff0000u)|((uint32_t)(0x40u)&0xffffu);
  // 0x4e6d3f: mov bp, 0x41
  ebp=(ebp&0xffff0000u)|((uint32_t)(0x41u)&0xffffu);
  // 0x4e6d43: mov word ptr [esp + 0x1e], 0x40
  W16((uint32_t)(esp+0x1eu),0x40u);
  // 0x4e6d4a: mov word ptr [esp + 0x1c], bx
  W16((uint32_t)(esp+0x1cu),(ebx&0xffffu));
  // 0x4e6d4f: mov si, bx
  esi=(esi&0xffff0000u)|((uint32_t)((ebx&0xffffu))&0xffffu);
  // 0x4e6d52: mov word ptr [esp + 0x1a], bp
  W16((uint32_t)(esp+0x1au),(ebp&0xffffu));
  // 0x4e6d57: jmp 0x4e7051
  goto L_004e7051;
L_004e6d5c:;
  // 0x4e6d5c: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e6d60: cmp word ptr [edx], 0x11f
  { uint32_t a=R16((uint32_t)(edx)), b=0x11fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6d65: mov si, 0x25
  esi=(esi&0xffff0000u)|((uint32_t)(0x25u)&0xffffu);
  // 0x4e6d69: mov word ptr [esp + 0x18], si
  W16((uint32_t)(esp+0x18u),(esi&0xffffu));
  // 0x4e6d6e: je 0x4e6d97
  if ((fa==fb)) goto L_004e6d97;
  // 0x4e6d70: mov dl, byte ptr [0x712c65d]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c65du)))&0xffu);
  // 0x4e6d76: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e6d78: cmp dl, 2
  { uint32_t a=(edx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6d7b: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4e6d7e: mov bx, 0x31
  ebx=(ebx&0xffff0000u)|((uint32_t)(0x31u)&0xffffu);
  // 0x4e6d82: mov word ptr [esp + 0x1c], bx
  W16((uint32_t)(esp+0x1cu),(ebx&0xffffu));
  // 0x4e6d87: add eax, 0x1d
  { uint32_t a=eax, b=0x1du; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e6d8a: mov bp, ax
  ebp=(ebp&0xffff0000u)|((uint32_t)((eax&0xffffu))&0xffffu);
  // 0x4e6d8d: mov word ptr [esp + 0x1a], bp
  W16((uint32_t)(esp+0x1au),(ebp&0xffffu));
  // 0x4e6d92: jmp 0x4e7056
  goto L_004e7056;
L_004e6d97:;
  // 0x4e6d97: mov bp, 0x1e
  ebp=(ebp&0xffff0000u)|((uint32_t)(0x1eu)&0xffffu);
  // 0x4e6d9b: mov bx, 0x31
  ebx=(ebx&0xffff0000u)|((uint32_t)(0x31u)&0xffffu);
  // 0x4e6d9f: mov word ptr [esp + 0x1a], bp
  W16((uint32_t)(esp+0x1au),(ebp&0xffffu));
  // 0x4e6da4: mov word ptr [esp + 0x1c], bx
  W16((uint32_t)(esp+0x1cu),(ebx&0xffffu));
  // 0x4e6da9: jmp 0x4e7056
  goto L_004e7056;
L_004e6dae:;
  // 0x4e6dae: mov bp, 0x43
  ebp=(ebp&0xffff0000u)|((uint32_t)(0x43u)&0xffffu);
  // 0x4e6db2: mov si, 0x15
  esi=(esi&0xffff0000u)|((uint32_t)(0x15u)&0xffffu);
  // 0x4e6db6: mov word ptr [esp + 0x1a], bp
  W16((uint32_t)(esp+0x1au),(ebp&0xffffu));
  // 0x4e6dbb: jmp 0x4e7051
  goto L_004e7051;
L_004e6dc0:;
  // 0x4e6dc0: cmp ecx, 0x19
  { uint32_t a=ecx, b=0x19u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6dc3: jne 0x4e6dd9
  if ((fa!=fb)) goto L_004e6dd9;
  // 0x4e6dc5: cmp dword ptr [0x712c338], 1
  { uint32_t a=R32((uint32_t)(0x712c338u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6dcc: je 0x4e6dec
  if ((fa==fb)) goto L_004e6dec;
  // 0x4e6dce: mov edx, dword ptr [0x712c334]
  edx=(uint32_t)(R32((uint32_t)(0x712c334u)));
  // 0x4e6dd4: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4e6dd7: jmp 0x4e6df5
  goto L_004e6df5;
L_004e6dd9:;
  // 0x4e6dd9: cmp dword ptr [0x712c310], 1
  { uint32_t a=R32((uint32_t)(0x712c310u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6de0: jne 0x4e6dec
  if ((fa!=fb)) goto L_004e6dec;
  // 0x4e6de2: mov eax, dword ptr [0x712c334]
  eax=(uint32_t)(R32((uint32_t)(0x712c334u)));
  // 0x4e6de7: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4e6dea: jmp 0x4e6df5
  goto L_004e6df5;
L_004e6dec:;
  // 0x4e6dec: mov ecx, dword ptr [0x712c35c]
  ecx=(uint32_t)(R32((uint32_t)(0x712c35cu)));
  // 0x4e6df2: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
L_004e6df5:;
  // 0x4e6df5: cmp eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6df8: ja 0x4e6e2b
  if ((fa>fb)) goto L_004e6e2b;
  // 0x4e6dfa: je 0x4e6e22
  if ((fa==fb)) goto L_004e6e22;
  // 0x4e6dfc: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e6dfd: cmp eax, 0x1f
  { uint32_t a=eax, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6e00: ja 0x4e6e6b
  if ((fa>fb)) goto L_004e6e6b;
  // 0x4e6e02: movzx edx, byte ptr [eax + 0x4e7718]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4e7718u)));
  // 0x4e6e09: jmp dword ptr [edx*4 + 0x4e7700]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4e7700u)); switch (t) { case 0x4e6e10u: goto L_004e6e10; case 0x4e6e19u: goto L_004e6e19; case 0x4e6e22u: goto L_004e6e22; case 0x4e6e49u: goto L_004e6e49; case 0x4e6e6bu: goto L_004e6e6b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e6e10:;
  // 0x4e6e10: mov si, 0x1b
  esi=(esi&0xffff0000u)|((uint32_t)(0x1bu)&0xffffu);
  // 0x4e6e14: jmp 0x4e7051
  goto L_004e7051;
L_004e6e19:;
  // 0x4e6e19: mov si, 0x19
  esi=(esi&0xffff0000u)|((uint32_t)(0x19u)&0xffffu);
  // 0x4e6e1d: jmp 0x4e7051
  goto L_004e7051;
L_004e6e22:;
  // 0x4e6e22: mov si, 0x18
  esi=(esi&0xffff0000u)|((uint32_t)(0x18u)&0xffffu);
  // 0x4e6e26: jmp 0x4e7051
  goto L_004e7051;
L_004e6e2b:;
  // 0x4e6e2b: cmp eax, 0x400
  { uint32_t a=eax, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6e30: ja 0x4e6e64
  if ((fa>fb)) goto L_004e6e64;
  // 0x4e6e32: je 0x4e6e5b
  if ((fa==fb)) goto L_004e6e5b;
  // 0x4e6e34: cmp eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6e39: je 0x4e6e6b
  if ((fa==fb)) goto L_004e6e6b;
  // 0x4e6e3b: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6e40: je 0x4e6e52
  if ((fa==fb)) goto L_004e6e52;
  // 0x4e6e42: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6e47: jne 0x4e6e6b
  if ((fa!=fb)) goto L_004e6e6b;
L_004e6e49:;
  // 0x4e6e49: mov si, 0x16
  esi=(esi&0xffff0000u)|((uint32_t)(0x16u)&0xffffu);
  // 0x4e6e4d: jmp 0x4e7051
  goto L_004e7051;
L_004e6e52:;
  // 0x4e6e52: mov si, 0x1a
  esi=(esi&0xffff0000u)|((uint32_t)(0x1au)&0xffffu);
  // 0x4e6e56: jmp 0x4e7051
  goto L_004e7051;
L_004e6e5b:;
  // 0x4e6e5b: mov si, 0x17
  esi=(esi&0xffff0000u)|((uint32_t)(0x17u)&0xffffu);
  // 0x4e6e5f: jmp 0x4e7051
  goto L_004e7051;
L_004e6e64:;
  // 0x4e6e64: cmp eax, 0x800
  { uint32_t a=eax, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6e69: je 0x4e6e49
  if ((fa==fb)) goto L_004e6e49;
L_004e6e6b:;
  // 0x4e6e6b: mov si, 0x15
  esi=(esi&0xffff0000u)|((uint32_t)(0x15u)&0xffffu);
  // 0x4e6e6f: jmp 0x4e7051
  goto L_004e7051;
L_004e6e74:;
  // 0x4e6e74: mov si, 0x2c
  esi=(esi&0xffff0000u)|((uint32_t)(0x2cu)&0xffffu);
  // 0x4e6e78: jmp 0x4e7051
  goto L_004e7051;
L_004e6e7d:;
  // 0x4e6e7d: mov eax, dword ptr [0x712c294]
  eax=(uint32_t)(R32((uint32_t)(0x712c294u)));
  // 0x4e6e82: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4e6e85: cmp eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6e8a: ja 0x4e6e9f
  if ((fa>fb)) goto L_004e6e9f;
  // 0x4e6e8c: je 0x4e6e96
  if ((fa==fb)) goto L_004e6e96;
  // 0x4e6e8e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e6e8f: je 0x4e6ead
  if (zf) goto L_004e6ead;
  // 0x4e6e91: sub eax, 0x1f
  { uint32_t a=eax, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e6e94: jmp 0x4e6eab
  goto L_004e6eab;
L_004e6e96:;
  // 0x4e6e96: mov si, 0x2e
  esi=(esi&0xffff0000u)|((uint32_t)(0x2eu)&0xffffu);
  // 0x4e6e9a: jmp 0x4e7051
  goto L_004e7051;
L_004e6e9f:;
  // 0x4e6e9f: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6ea4: je 0x4e6eb6
  if ((fa==fb)) goto L_004e6eb6;
  // 0x4e6ea6: cmp eax, 0x800
  { uint32_t a=eax, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_004e6eab:;
  // 0x4e6eab: je 0x4e6eb6
  if (zf) goto L_004e6eb6;
L_004e6ead:;
  // 0x4e6ead: mov si, 0x2d
  esi=(esi&0xffff0000u)|((uint32_t)(0x2du)&0xffffu);
  // 0x4e6eb1: jmp 0x4e7051
  goto L_004e7051;
L_004e6eb6:;
  // 0x4e6eb6: mov si, 0x2f
  esi=(esi&0xffff0000u)|((uint32_t)(0x2fu)&0xffffu);
  // 0x4e6eba: jmp 0x4e7051
  goto L_004e7051;
L_004e6ebf:;
  // 0x4e6ebf: mov si, 0x1c
  esi=(esi&0xffff0000u)|((uint32_t)(0x1cu)&0xffffu);
  // 0x4e6ec3: jmp 0x4e7051
  goto L_004e7051;
L_004e6ec8:;
  // 0x4e6ec8: neg edi
  { uint32_t a=edi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e6eca: sbb edi, edi
  { uint32_t a=edi, b=edi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4e6ecc: and edi, 0x88
  { uint32_t r=edi&0x88u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e6ed2: add edi, 0x21
  { uint32_t a=edi, b=0x21u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4e6ed5: mov si, di
  esi=(esi&0xffff0000u)|((uint32_t)((edi&0xffffu))&0xffffu);
  // 0x4e6ed8: jmp 0x4e7051
  goto L_004e7051;
L_004e6edd:;
  // 0x4e6edd: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e6ee1: movzx eax, word ptr [ecx]
  eax=(uint32_t)(R16((uint32_t)(ecx)));
  // 0x4e6ee4: add eax, 0xfffffe00
  { uint32_t a=eax, b=0xfffffe00u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e6ee9: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6eec: ja 0x4e6efc
  if ((fa>fb)) goto L_004e6efc;
  // 0x4e6eee: movzx edx, byte ptr [eax + 0x4e7740]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4e7740u)));
  // 0x4e6ef5: jmp dword ptr [edx*4 + 0x4e7738]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4e7738u)); switch (t) { case 0x4e6efcu: goto L_004e6efc; case 0x4e75feu: goto L_004e75fe; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e6efc:;
  // 0x4e6efc: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4e6f02: mov cx, word ptr [edx + 0x156]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x156u)))&0xffffu);
  // 0x4e6f09: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4e6f0c: je 0x4e7056
  if ((fr==0)) goto L_004e7056;
  // 0x4e6f12: movzx eax, byte ptr [0x712c665]
  eax=(uint32_t)(R8((uint32_t)(0x712c665u)));
  // 0x4e6f19: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e6f1a: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6f1d: ja 0x4e6f4b
  if ((fa>fb)) goto L_004e6f4b;
  // 0x4e6f1f: movzx eax, byte ptr [eax + 0x4e775c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4e775cu)));
  // 0x4e6f26: jmp dword ptr [eax*4 + 0x4e774c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e774cu)); switch (t) { case 0x4e6f2du: goto L_004e6f2d; case 0x4e6f3cu: goto L_004e6f3c; case 0x4e6f42u: goto L_004e6f42; case 0x4e6f4bu: goto L_004e6f4b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e6f2d:;
  // 0x4e6f2d: mov bx, 0x50
  ebx=(ebx&0xffff0000u)|((uint32_t)(0x50u)&0xffffu);
  // 0x4e6f31: mov si, 0x47
  esi=(esi&0xffff0000u)|((uint32_t)(0x47u)&0xffffu);
  // 0x4e6f35: mov word ptr [esp + 0x1c], bx
  W16((uint32_t)(esp+0x1cu),(ebx&0xffffu));
  // 0x4e6f3a: jmp 0x4e6f46
  goto L_004e6f46;
L_004e6f3c:;
  // 0x4e6f3c: mov si, 0x4f
  esi=(esi&0xffff0000u)|((uint32_t)(0x4fu)&0xffffu);
  // 0x4e6f40: jmp 0x4e6f46
  goto L_004e6f46;
L_004e6f42:;
  // 0x4e6f42: mov si, 0x46
  esi=(esi&0xffff0000u)|((uint32_t)(0x46u)&0xffffu);
L_004e6f46:;
  // 0x4e6f46: mov word ptr [esp + 0x18], si
  W16((uint32_t)(esp+0x18u),(esi&0xffffu));
L_004e6f4b:;
  // 0x4e6f4b: movzx eax, cx
  eax=(uint32_t)((ecx&0xffffu));
  // 0x4e6f4e: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e6f51: je 0x4e6fd7
  if ((fa==fb)) goto L_004e6fd7;
  // 0x4e6f57: sub eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e6f5a: je 0x4e6fcc
  if ((fa==fb)) goto L_004e6fcc;
  // 0x4e6f5c: cmp word ptr [edx + 0x154], 0xda
  { uint32_t a=R16((uint32_t)(edx+0x154u)), b=0xdau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6f65: je 0x4e6fa5
  if ((fa==fb)) goto L_004e6fa5;
  // 0x4e6f67: call 0x60bc50
  esp-=4; W32(esp,0x4e6f6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e6f6c: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e6f6f: je 0x4e6f8b
  if ((fr==0)) goto L_004e6f8b;
  // 0x4e6f71: neg edi
  { uint32_t a=edi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e6f73: sbb edi, edi
  { uint32_t a=edi, b=edi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4e6f75: and edi, 0x87
  { uint32_t r=edi&0x87u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e6f7b: add edi, 0x1f
  { uint32_t a=edi, b=0x1fu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4e6f7e: mov bp, di
  ebp=(ebp&0xffff0000u)|((uint32_t)((edi&0xffffu))&0xffffu);
  // 0x4e6f81: mov word ptr [esp + 0x1a], bp
  W16((uint32_t)(esp+0x1au),(ebp&0xffffu));
  // 0x4e6f86: jmp 0x4e7056
  goto L_004e7056;
L_004e6f8b:;
  // 0x4e6f8b: neg edi
  { uint32_t a=edi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e6f8d: sbb edi, edi
  { uint32_t a=edi, b=edi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4e6f8f: and edi, 0x88
  { uint32_t r=edi&0x88u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4e6f95: add edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4e6f98: mov bp, di
  ebp=(ebp&0xffff0000u)|((uint32_t)((edi&0xffffu))&0xffffu);
  // 0x4e6f9b: mov word ptr [esp + 0x1a], bp
  W16((uint32_t)(esp+0x1au),(ebp&0xffffu));
  // 0x4e6fa0: jmp 0x4e7056
  goto L_004e7056;
L_004e6fa5:;
  // 0x4e6fa5: mov eax, dword ptr [0x712c26c]
  eax=(uint32_t)(R32((uint32_t)(0x712c26cu)));
  // 0x4e6faa: cmp eax, 0x25
  { uint32_t a=eax, b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6fad: jne 0x4e6fb8
  if ((fa!=fb)) goto L_004e6fb8;
  // 0x4e6faf: mov si, 0x92
  esi=(esi&0xffff0000u)|((uint32_t)(0x92u)&0xffffu);
  // 0x4e6fb3: jmp 0x4e7051
  goto L_004e7051;
L_004e6fb8:;
  // 0x4e6fb8: cmp eax, 0xea
  { uint32_t a=eax, b=0xeau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6fbd: jne 0x4e7056
  if ((fa!=fb)) goto L_004e7056;
  // 0x4e6fc3: mov si, 0x58
  esi=(esi&0xffff0000u)|((uint32_t)(0x58u)&0xffffu);
  // 0x4e6fc7: jmp 0x4e7051
  goto L_004e7051;
L_004e6fcc:;
  // 0x4e6fcc: mov bp, 0x44
  ebp=(ebp&0xffff0000u)|((uint32_t)(0x44u)&0xffffu);
  // 0x4e6fd0: mov word ptr [esp + 0x1a], bp
  W16((uint32_t)(esp+0x1au),(ebp&0xffffu));
  // 0x4e6fd5: jmp 0x4e7056
  goto L_004e7056;
L_004e6fd7:;
  // 0x4e6fd7: mov bp, 0x45
  ebp=(ebp&0xffff0000u)|((uint32_t)(0x45u)&0xffffu);
  // 0x4e6fdb: mov word ptr [esp + 0x1a], bp
  W16((uint32_t)(esp+0x1au),(ebp&0xffffu));
  // 0x4e6fe0: jmp 0x4e7056
  goto L_004e7056;
L_004e6fe2:;
  // 0x4e6fe2: movzx eax, word ptr [0x712c64a]
  eax=(uint32_t)(R16((uint32_t)(0x712c64au)));
  // 0x4e6fe9: add eax, -7
  { uint32_t a=eax, b=0xfffffff9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e6fec: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e6fef: ja 0x4e7056
  if ((fa>fb)) goto L_004e7056;
  // 0x4e6ff1: movzx ecx, byte ptr [eax + 0x4e7778]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4e7778u)));
  // 0x4e6ff8: jmp dword ptr [ecx*4 + 0x4e7768]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4e7768u)); switch (t) { case 0x4e6fffu: goto L_004e6fff; case 0x4e7005u: goto L_004e7005; case 0x4e7022u: goto L_004e7022; case 0x4e7056u: goto L_004e7056; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e6fff:;
  // 0x4e6fff: mov si, 0x99
  esi=(esi&0xffff0000u)|((uint32_t)(0x99u)&0xffffu);
  // 0x4e7003: jmp 0x4e7051
  goto L_004e7051;
L_004e7005:;
  // 0x4e7005: mov bx, 0xb
  ebx=(ebx&0xffff0000u)|((uint32_t)(0xbu)&0xffffu);
  // 0x4e7009: mov bp, bx
  ebp=(ebp&0xffff0000u)|((uint32_t)((ebx&0xffffu))&0xffffu);
  // 0x4e700c: mov word ptr [esp + 0x1e], 0xb
  W16((uint32_t)(esp+0x1eu),0xbu);
  // 0x4e7013: mov word ptr [esp + 0x1c], bx
  W16((uint32_t)(esp+0x1cu),(ebx&0xffffu));
  // 0x4e7018: mov word ptr [esp + 0x1a], bp
  W16((uint32_t)(esp+0x1au),(ebp&0xffffu));
  // 0x4e701d: mov si, bx
  esi=(esi&0xffff0000u)|((uint32_t)((ebx&0xffffu))&0xffffu);
  // 0x4e7020: jmp 0x4e7051
  goto L_004e7051;
L_004e7022:;
  // 0x4e7022: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e7026: movzx eax, word ptr [edx]
  eax=(uint32_t)(R16((uint32_t)(edx)));
  // 0x4e7029: add eax, 0xffffff07
  { uint32_t a=eax, b=0xffffff07u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e702e: cmp eax, 0x5d
  { uint32_t a=eax, b=0x5du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e7031: ja 0x4e7056
  if ((fa>fb)) goto L_004e7056;
  // 0x4e7033: movzx eax, byte ptr [eax + 0x4e7794]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4e7794u)));
  // 0x4e703a: jmp dword ptr [eax*4 + 0x4e7784]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e7784u)); switch (t) { case 0x4e7041u: goto L_004e7041; case 0x4e7047u: goto L_004e7047; case 0x4e704du: goto L_004e704d; case 0x4e7056u: goto L_004e7056; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e7041:;
  // 0x4e7041: mov si, 0x3c
  esi=(esi&0xffff0000u)|((uint32_t)(0x3cu)&0xffffu);
  // 0x4e7045: jmp 0x4e7051
  goto L_004e7051;
L_004e7047:;
  // 0x4e7047: mov si, 0x52
  esi=(esi&0xffff0000u)|((uint32_t)(0x52u)&0xffffu);
  // 0x4e704b: jmp 0x4e7051
  goto L_004e7051;
L_004e704d:;
  // 0x4e704d: mov si, 0x28
  esi=(esi&0xffff0000u)|((uint32_t)(0x28u)&0xffffu);
L_004e7051:;
  // 0x4e7051: mov word ptr [esp + 0x18], si
  W16((uint32_t)(esp+0x18u),(esi&0xffffu));
L_004e7056:;
  // 0x4e7056: mov eax, dword ptr [0x712c18c]
  eax=(uint32_t)(R32((uint32_t)(0x712c18cu)));
  // 0x4e705b: add eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e705e: cmp eax, 0x29
  { uint32_t a=eax, b=0x29u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e7061: ja 0x4e75af
  if ((fa>fb)) goto L_004e75af;
  // 0x4e7067: movzx ecx, byte ptr [eax + 0x4e7828]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4e7828u)));
  // 0x4e706e: jmp dword ptr [ecx*4 + 0x4e77f4]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4e77f4u)); switch (t) { case 0x4e7075u: goto L_004e7075; case 0x4e7096u: goto L_004e7096; case 0x4e70b0u: goto L_004e70b0; case 0x4e70c2u: goto L_004e70c2; case 0x4e70d4u: goto L_004e70d4; case 0x4e7105u: goto L_004e7105; case 0x4e73ccu: goto L_004e73cc; case 0x4e73d9u: goto L_004e73d9; case 0x4e73e3u: goto L_004e73e3; case 0x4e7458u: goto L_004e7458; case 0x4e746au: goto L_004e746a; case 0x4e74dau: goto L_004e74da; case 0x4e75afu: goto L_004e75af; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e7075:;
  // 0x4e7075: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e7079: cmp word ptr [edx], 0xcc
  { uint32_t a=R16((uint32_t)(edx)), b=0xccu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e707e: jne 0x4e75af
  if ((fa!=fb)) goto L_004e75af;
  // 0x4e7084: mov byte ptr [esp + 0x30], 8
  W8((uint32_t)(esp+0x30u),0x8u);
  // 0x4e7089: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x4e7091: jmp 0x4e75af
  goto L_004e75af;
L_004e7096:;
  // 0x4e7096: fld dword ptr [0x712c620]
  y1=((double)rt_f32(R32((uint32_t)(0x712c620u))));
  // 0x4e709c: mov byte ptr [esp + 0x30], 2
  W8((uint32_t)(esp+0x30u),0x2u);
  // 0x4e70a1: fdiv dword ptr [0x712c624]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c624u))); y1=y1/v; }
  // 0x4e70a7: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4e70ab: jmp 0x4e75af
  goto L_004e75af;
L_004e70b0:;
  // 0x4e70b0: mov byte ptr [esp + 0x30], 1
  W8((uint32_t)(esp+0x30u),0x1u);
  // 0x4e70b5: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x4e70bd: jmp 0x4e75af
  goto L_004e75af;
L_004e70c2:;
  // 0x4e70c2: mov byte ptr [esp + 0x30], 0
  W8((uint32_t)(esp+0x30u),0x0u);
  // 0x4e70c7: mov dword ptr [esp + 0x2c], 0x3f4ccccd
  W32((uint32_t)(esp+0x2cu),0x3f4ccccdu);
  // 0x4e70cf: jmp 0x4e75af
  goto L_004e75af;
L_004e70d4:;
  // 0x4e70d4: movzx eax, byte ptr [0x712c656]
  eax=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4e70db: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e70dc: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e70df: mov dword ptr [esp + 0x2c], 0x3f000000
  W32((uint32_t)(esp+0x2cu),0x3f000000u);
  // 0x4e70e7: ja 0x4e75af
  if ((fa>fb)) goto L_004e75af;
  // 0x4e70ed: movzx eax, byte ptr [eax + 0x4e785c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4e785cu)));
  // 0x4e70f4: jmp dword ptr [eax*4 + 0x4e7854]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e7854u)); switch (t) { case 0x4e70fbu: goto L_004e70fb; case 0x4e75afu: goto L_004e75af; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e70fb:;
  // 0x4e70fb: mov byte ptr [esp + 0x30], 8
  W8((uint32_t)(esp+0x30u),0x8u);
  // 0x4e7100: jmp 0x4e75af
  goto L_004e75af;
L_004e7105:;
  // 0x4e7105: movzx eax, byte ptr [0x712c656]
  eax=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4e710c: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e710f: ja 0x4e75af
  if ((fa>fb)) goto L_004e75af;
  // 0x4e7115: jmp dword ptr [eax*4 + 0x4e7870]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e7870u)); switch (t) { case 0x4e711cu: goto L_004e711c; case 0x4e7154u: goto L_004e7154; case 0x4e716du: goto L_004e716d; case 0x4e7194u: goto L_004e7194; case 0x4e71e4u: goto L_004e71e4; case 0x4e7245u: goto L_004e7245; case 0x4e72b7u: goto L_004e72b7; case 0x4e7324u: goto L_004e7324; case 0x4e7379u: goto L_004e7379; case 0x4e75afu: goto L_004e75af; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e711c:;
  // 0x4e711c: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e7120: movzx eax, word ptr [ecx]
  eax=(uint32_t)(R16((uint32_t)(ecx)));
  // 0x4e7123: sub eax, 0xd1
  { uint32_t a=eax, b=0xd1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e7128: je 0x4e7142
  if ((fa==fb)) goto L_004e7142;
  // 0x4e712a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e712b: je 0x4e7130
  if (zf) goto L_004e7130;
  // 0x4e712d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e712e: jne 0x4e7147
  if (!zf) goto L_004e7147;
L_004e7130:;
  // 0x4e7130: mov byte ptr [esp + 0x30], 1
  W8((uint32_t)(esp+0x30u),0x1u);
  // 0x4e7135: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x4e713d: jmp 0x4e75af
  goto L_004e75af;
L_004e7142:;
  // 0x4e7142: mov byte ptr [esp + 0x30], 5
  W8((uint32_t)(esp+0x30u),0x5u);
L_004e7147:;
  // 0x4e7147: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x4e714f: jmp 0x4e75af
  goto L_004e75af;
L_004e7154:;
  // 0x4e7154: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e7158: cmp word ptr [edx], 0x112
  { uint32_t a=R16((uint32_t)(edx)), b=0x112u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e715d: jne 0x4e75af
  if ((fa!=fb)) goto L_004e75af;
  // 0x4e7163: mov byte ptr [esp + 0x30], 0x15
  W8((uint32_t)(esp+0x30u),0x15u);
  // 0x4e7168: jmp 0x4e75a7
  goto L_004e75a7;
L_004e716d:;
  // 0x4e716d: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e7171: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x4e7174: cmp eax, 0x109
  { uint32_t a=eax, b=0x109u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e7179: jl 0x4e75af
  if (((int32_t)fa<(int32_t)fb)) goto L_004e75af;
  // 0x4e717f: cmp eax, 0x10b
  { uint32_t a=eax, b=0x10bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e7184: jg 0x4e75af
  if (((int32_t)fa>(int32_t)fb)) goto L_004e75af;
  // 0x4e718a: mov byte ptr [esp + 0x30], 0x16
  W8((uint32_t)(esp+0x30u),0x16u);
  // 0x4e718f: jmp 0x4e75a7
  goto L_004e75a7;
L_004e7194:;
  // 0x4e7194: cmp word ptr [0x712c644], 0
  { uint32_t a=R16((uint32_t)(0x712c644u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e719c: je 0x4e71c3
  if ((fa==fb)) goto L_004e71c3;
  // 0x4e719e: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e71a2: cmp word ptr [ecx], 0x151
  { uint32_t a=R16((uint32_t)(ecx)), b=0x151u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e71a7: jne 0x4e71c3
  if ((fa!=fb)) goto L_004e71c3;
  // 0x4e71a9: mov byte ptr [esp + 0x30], 0xf
  W8((uint32_t)(esp+0x30u),0xfu);
  // 0x4e71ae: mov byte ptr [esp + 0x38], 0xf
  W8((uint32_t)(esp+0x38u),0xfu);
  // 0x4e71b3: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x4e71bb: mov dword ptr [esp + 0x34], 0x3f800000
  W32((uint32_t)(esp+0x34u),0x3f800000u);
L_004e71c3:;
  // 0x4e71c3: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e71c7: cmp word ptr [edx], 0x152
  { uint32_t a=R16((uint32_t)(edx)), b=0x152u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e71cc: jne 0x4e75af
  if ((fa!=fb)) goto L_004e75af;
  // 0x4e71d2: mov byte ptr [esp + 0x38], 0xf
  W8((uint32_t)(esp+0x38u),0xfu);
  // 0x4e71d7: mov dword ptr [esp + 0x34], 0x3f800000
  W32((uint32_t)(esp+0x34u),0x3f800000u);
  // 0x4e71df: jmp 0x4e75af
  goto L_004e75af;
L_004e71e4:;
  // 0x4e71e4: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e71e8: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x4e71eb: add eax, 0xfffffee8
  { uint32_t a=eax, b=0xfffffee8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e71f0: mov ecx, 7
  ecx=(uint32_t)(0x7u);
  // 0x4e71f5: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e71f7: ja 0x4e7214
  if ((fa>fb)) goto L_004e7214;
  // 0x4e71f9: jmp dword ptr [eax*4 + 0x4e78ac]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e78acu)); switch (t) { case 0x4e7200u: goto L_004e7200; case 0x4e720cu: goto L_004e720c; case 0x4e7214u: goto L_004e7214; case 0x4e725du: goto L_004e725d; case 0x4e7261u: goto L_004e7261; case 0x4e7270u: goto L_004e7270; case 0x4e727cu: goto L_004e727c; case 0x4e7286u: goto L_004e7286; case 0x4e72d6u: goto L_004e72d6; case 0x4e72e2u: goto L_004e72e2; case 0x4e72f1u: goto L_004e72f1; case 0x4e72fbu: goto L_004e72fb; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e7200:;
  // 0x4e7200: mov byte ptr [esp + 0x38], 2
  W8((uint32_t)(esp+0x38u),0x2u);
  // 0x4e7205: mov byte ptr [esp + 0x30], 2
  W8((uint32_t)(esp+0x30u),0x2u);
  // 0x4e720a: jmp 0x4e7214
  goto L_004e7214;
L_004e720c:;
  // 0x4e720c: mov byte ptr [esp + 0x38], cl
  W8((uint32_t)(esp+0x38u),(ecx&0xffu));
  // 0x4e7210: mov byte ptr [esp + 0x30], cl
  W8((uint32_t)(esp+0x30u),(ecx&0xffu));
L_004e7214:;
  // 0x4e7214: mov bl, byte ptr [0x712c667]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c667u)))&0xffu);
  // 0x4e721a: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e721c: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x4e721f: dec cl
  { uint32_t a=(ecx&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4e7221: mov dword ptr [esp + 0x2c], 0x3ecccccd
  W32((uint32_t)(esp+0x2cu),0x3ecccccdu);
  // 0x4e7229: mov dword ptr [esp + 0x34], 0x3f800000
  W32((uint32_t)(esp+0x34u),0x3f800000u);
  // 0x4e7231: mov dword ptr [esp + 0x3c], 0x3ecccccd
  W32((uint32_t)(esp+0x3cu),0x3ecccccdu);
  // 0x4e7239: and ecx, 0x7f
  { uint32_t r=ecx&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e723c: mov byte ptr [esp + 0x40], cl
  W8((uint32_t)(esp+0x40u),(ecx&0xffu));
  // 0x4e7240: jmp 0x4e75af
  goto L_004e75af;
L_004e7245:;
  // 0x4e7245: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e7249: movzx eax, word ptr [edx]
  eax=(uint32_t)(R16((uint32_t)(edx)));
  // 0x4e724c: add eax, 0xfffffed9
  { uint32_t a=eax, b=0xfffffed9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e7251: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e7254: ja 0x4e7286
  if ((fa>fb)) goto L_004e7286;
  // 0x4e7256: jmp dword ptr [eax*4 + 0x4e78cc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e78ccu)); switch (t) { case 0x4e725du: goto L_004e725d; case 0x4e7261u: goto L_004e7261; case 0x4e7270u: goto L_004e7270; case 0x4e727cu: goto L_004e727c; case 0x4e7286u: goto L_004e7286; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e725d:;
  // 0x4e725d: mov al, 0xa
  eax=(eax&0xffffff00u)|((uint32_t)(0xau)&0xffu);
  // 0x4e725f: jmp 0x4e727e
  goto L_004e727e;
L_004e7261:;
  // 0x4e7261: mov ecx, 7
  ecx=(uint32_t)(0x7u);
  // 0x4e7266: mov byte ptr [esp + 0x38], cl
  W8((uint32_t)(esp+0x38u),(ecx&0xffu));
  // 0x4e726a: mov byte ptr [esp + 0x30], cl
  W8((uint32_t)(esp+0x30u),(ecx&0xffu));
  // 0x4e726e: jmp 0x4e7286
  goto L_004e7286;
L_004e7270:;
  // 0x4e7270: mov byte ptr [esp + 0x38], 0x11
  W8((uint32_t)(esp+0x38u),0x11u);
  // 0x4e7275: mov byte ptr [esp + 0x30], 0x11
  W8((uint32_t)(esp+0x30u),0x11u);
  // 0x4e727a: jmp 0x4e7286
  goto L_004e7286;
L_004e727c:;
  // 0x4e727c: mov al, 0xc
  eax=(eax&0xffffff00u)|((uint32_t)(0xcu)&0xffu);
L_004e727e:;
  // 0x4e727e: mov byte ptr [esp + 0x38], al
  W8((uint32_t)(esp+0x38u),(eax&0xffu));
  // 0x4e7282: mov byte ptr [esp + 0x30], al
  W8((uint32_t)(esp+0x30u),(eax&0xffu));
L_004e7286:;
  // 0x4e7286: mov bl, byte ptr [0x712c667]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c667u)))&0xffu);
  // 0x4e728c: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e728e: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x4e7291: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4e7293: mov dword ptr [esp + 0x2c], 0x3f19999a
  W32((uint32_t)(esp+0x2cu),0x3f19999au);
  // 0x4e729b: and eax, 0x7f
  { uint32_t r=eax&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e729e: mov byte ptr [esp + 0x40], al
  W8((uint32_t)(esp+0x40u),(eax&0xffu));
L_004e72a2:;
  // 0x4e72a2: mov dword ptr [esp + 0x34], 0x3f800000
  W32((uint32_t)(esp+0x34u),0x3f800000u);
  // 0x4e72aa: mov dword ptr [esp + 0x3c], 0x3f666666
  W32((uint32_t)(esp+0x3cu),0x3f666666u);
  // 0x4e72b2: jmp 0x4e75af
  goto L_004e75af;
L_004e72b7:;
  // 0x4e72b7: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e72bb: movzx eax, word ptr [ecx]
  eax=(uint32_t)(R16((uint32_t)(ecx)));
  // 0x4e72be: add eax, 0xfffffec8
  { uint32_t a=eax, b=0xfffffec8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e72c3: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e72c6: ja 0x4e72fb
  if ((fa>fb)) goto L_004e72fb;
  // 0x4e72c8: movzx edx, byte ptr [eax + 0x4e7900]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4e7900u)));
  // 0x4e72cf: jmp dword ptr [edx*4 + 0x4e78f0]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4e78f0u)); switch (t) { case 0x4e72d6u: goto L_004e72d6; case 0x4e72e2u: goto L_004e72e2; case 0x4e72f1u: goto L_004e72f1; case 0x4e72fbu: goto L_004e72fb; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e72d6:;
  // 0x4e72d6: mov byte ptr [esp + 0x38], 9
  W8((uint32_t)(esp+0x38u),0x9u);
  // 0x4e72db: mov byte ptr [esp + 0x30], 9
  W8((uint32_t)(esp+0x30u),0x9u);
  // 0x4e72e0: jmp 0x4e72fb
  goto L_004e72fb;
L_004e72e2:;
  // 0x4e72e2: mov ecx, 7
  ecx=(uint32_t)(0x7u);
  // 0x4e72e7: mov byte ptr [esp + 0x38], cl
  W8((uint32_t)(esp+0x38u),(ecx&0xffu));
  // 0x4e72eb: mov byte ptr [esp + 0x30], cl
  W8((uint32_t)(esp+0x30u),(ecx&0xffu));
  // 0x4e72ef: jmp 0x4e72fb
  goto L_004e72fb;
L_004e72f1:;
  // 0x4e72f1: mov al, 0xc
  eax=(eax&0xffffff00u)|((uint32_t)(0xcu)&0xffu);
  // 0x4e72f3: mov byte ptr [esp + 0x38], al
  W8((uint32_t)(esp+0x38u),(eax&0xffu));
  // 0x4e72f7: mov byte ptr [esp + 0x30], al
  W8((uint32_t)(esp+0x30u),(eax&0xffu));
L_004e72fb:;
  // 0x4e72fb: mov bl, byte ptr [0x712c667]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c667u)))&0xffu);
  // 0x4e7301: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e7303: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x4e7306: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4e7308: mov dword ptr [esp + 0x34], 0x3f800000
  W32((uint32_t)(esp+0x34u),0x3f800000u);
  // 0x4e7310: mov dword ptr [esp + 0x3c], 0x3f333333
  W32((uint32_t)(esp+0x3cu),0x3f333333u);
  // 0x4e7318: and eax, 0x7f
  { uint32_t r=eax&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e731b: mov byte ptr [esp + 0x40], al
  W8((uint32_t)(esp+0x40u),(eax&0xffu));
  // 0x4e731f: jmp 0x4e75a7
  goto L_004e75a7;
L_004e7324:;
  // 0x4e7324: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e7328: movzx eax, word ptr [ecx]
  eax=(uint32_t)(R16((uint32_t)(ecx)));
  // 0x4e732b: add eax, 0xfffffea5
  { uint32_t a=eax, b=0xfffffea5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e7330: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e7333: ja 0x4e7360
  if ((fa>fb)) goto L_004e7360;
  // 0x4e7335: jmp dword ptr [eax*4 + 0x4e790c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e790cu)); switch (t) { case 0x4e733cu: goto L_004e733c; case 0x4e7343u: goto L_004e7343; case 0x4e734au: goto L_004e734a; case 0x4e735bu: goto L_004e735b; case 0x4e7360u: goto L_004e7360; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e733c:;
  // 0x4e733c: mov byte ptr [esp + 0x30], 0xa
  W8((uint32_t)(esp+0x30u),0xau);
  // 0x4e7341: jmp 0x4e7360
  goto L_004e7360;
L_004e7343:;
  // 0x4e7343: mov byte ptr [esp + 0x30], 7
  W8((uint32_t)(esp+0x30u),0x7u);
  // 0x4e7348: jmp 0x4e7360
  goto L_004e7360;
L_004e734a:;
  // 0x4e734a: mov byte ptr [esp + 0x30], 0x11
  W8((uint32_t)(esp+0x30u),0x11u);
  // 0x4e734f: mov byte ptr [esp + 0x40], 0x21
  W8((uint32_t)(esp+0x40u),0x21u);
  // 0x4e7354: mov byte ptr [esp + 0x48], 0x33
  W8((uint32_t)(esp+0x48u),0x33u);
  // 0x4e7359: jmp 0x4e7360
  goto L_004e7360;
L_004e735b:;
  // 0x4e735b: mov byte ptr [esp + 0x30], 0xb
  W8((uint32_t)(esp+0x30u),0xbu);
L_004e7360:;
  // 0x4e7360: mov dl, byte ptr [0x712c667]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c667u)))&0xffu);
  // 0x4e7366: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e7368: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x4e736b: dec dl
  { uint32_t a=(edx&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4e736d: and edx, 0x7f
  { uint32_t r=edx&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4e7370: mov byte ptr [esp + 0x38], dl
  W8((uint32_t)(esp+0x38u),(edx&0xffu));
  // 0x4e7374: jmp 0x4e75af
  goto L_004e75af;
L_004e7379:;
  // 0x4e7379: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e737d: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x4e7380: cmp eax, 0x148
  { uint32_t a=eax, b=0x148u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e7385: jl 0x4e73ab
  if (((int32_t)fa<(int32_t)fb)) goto L_004e73ab;
  // 0x4e7387: cmp eax, 0x149
  { uint32_t a=eax, b=0x149u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e738c: jle 0x4e73a1
  if (((int32_t)fa<=(int32_t)fb)) goto L_004e73a1;
  // 0x4e738e: cmp eax, 0x14a
  { uint32_t a=eax, b=0x14au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e7393: jne 0x4e73ab
  if ((fa!=fb)) goto L_004e73ab;
  // 0x4e7395: mov byte ptr [esp + 0x38], 0x18
  W8((uint32_t)(esp+0x38u),0x18u);
  // 0x4e739a: mov byte ptr [esp + 0x30], 0x18
  W8((uint32_t)(esp+0x30u),0x18u);
  // 0x4e739f: jmp 0x4e73ab
  goto L_004e73ab;
L_004e73a1:;
  // 0x4e73a1: mov al, 0xd
  eax=(eax&0xffffff00u)|((uint32_t)(0xdu)&0xffu);
  // 0x4e73a3: mov byte ptr [esp + 0x38], al
  W8((uint32_t)(esp+0x38u),(eax&0xffu));
  // 0x4e73a7: mov byte ptr [esp + 0x30], al
  W8((uint32_t)(esp+0x30u),(eax&0xffu));
L_004e73ab:;
  // 0x4e73ab: mov bl, byte ptr [0x712c667]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c667u)))&0xffu);
  // 0x4e73b1: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e73b3: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x4e73b6: dec cl
  { uint32_t a=(ecx&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4e73b8: mov dword ptr [esp + 0x2c], 0x3f4ccccd
  W32((uint32_t)(esp+0x2cu),0x3f4ccccdu);
  // 0x4e73c0: and ecx, 0x7f
  { uint32_t r=ecx&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4e73c3: mov byte ptr [esp + 0x40], cl
  W8((uint32_t)(esp+0x40u),(ecx&0xffu));
  // 0x4e73c7: jmp 0x4e72a2
  goto L_004e72a2;
L_004e73cc:;
  // 0x4e73cc: mov byte ptr [esp + 0x38], 1
  W8((uint32_t)(esp+0x38u),0x1u);
  // 0x4e73d1: mov dword ptr [esp + 0x34], 0x3f4ccccd
  W32((uint32_t)(esp+0x34u),0x3f4ccccdu);
L_004e73d9:;
  // 0x4e73d9: mov byte ptr [esp + 0x30], 0
  W8((uint32_t)(esp+0x30u),0x0u);
  // 0x4e73de: jmp 0x4e75a7
  goto L_004e75a7;
L_004e73e3:;
  // 0x4e73e3: movzx eax, byte ptr [0x712c65a]
  eax=(uint32_t)(R8((uint32_t)(0x712c65au)));
  // 0x4e73ea: mov ecx, 7
  ecx=(uint32_t)(0x7u);
  // 0x4e73ef: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e73f1: mov word ptr [esp + 0x20], 6
  W16((uint32_t)(esp+0x20u),0x6u);
  // 0x4e73f8: mov word ptr [esp + 0x22], 9
  W16((uint32_t)(esp+0x22u),0x9u);
  // 0x4e73ff: mov word ptr [esp + 0x24], 0xa
  W16((uint32_t)(esp+0x24u),0xau);
  // 0x4e7406: mov word ptr [esp + 0x26], cx
  W16((uint32_t)(esp+0x26u),(ecx&0xffffu));
  // 0x4e740b: mov word ptr [esp + 0x28], 0xb
  W16((uint32_t)(esp+0x28u),0xbu);
  // 0x4e7412: mov word ptr [esp + 0x2a], cx
  W16((uint32_t)(esp+0x2au),(ecx&0xffffu));
  // 0x4e7417: je 0x4e743c
  if ((fa==fb)) goto L_004e743c;
  // 0x4e7419: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4e741a: jne 0x4e75af
  if (!zf) goto L_004e75af;
  // 0x4e7420: movzx edx, byte ptr [0x712c44f]
  edx=(uint32_t)(R8((uint32_t)(0x712c44fu)));
  // 0x4e7427: mov al, byte ptr [esp + edx*2 + 0x20]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+edx*2u+0x20u)))&0xffu);
  // 0x4e742b: mov byte ptr [esp + 0x30], al
  W8((uint32_t)(esp+0x30u),(eax&0xffu));
  // 0x4e742f: mov dword ptr [esp + 0x2c], 0x3f333333
  W32((uint32_t)(esp+0x2cu),0x3f333333u);
  // 0x4e7437: jmp 0x4e75af
  goto L_004e75af;
L_004e743c:;
  // 0x4e743c: movzx ecx, byte ptr [0x712c44f]
  ecx=(uint32_t)(R8((uint32_t)(0x712c44fu)));
  // 0x4e7443: mov dl, byte ptr [esp + ecx*2 + 0x26]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+ecx*2u+0x26u)))&0xffu);
  // 0x4e7447: mov byte ptr [esp + 0x30], dl
  W8((uint32_t)(esp+0x30u),(edx&0xffu));
  // 0x4e744b: mov dword ptr [esp + 0x2c], 0x3f333333
  W32((uint32_t)(esp+0x2cu),0x3f333333u);
  // 0x4e7453: jmp 0x4e75af
  goto L_004e75af;
L_004e7458:;
  // 0x4e7458: mov byte ptr [esp + 0x30], 5
  W8((uint32_t)(esp+0x30u),0x5u);
  // 0x4e745d: mov dword ptr [esp + 0x2c], 0x3f19999a
  W32((uint32_t)(esp+0x2cu),0x3f19999au);
  // 0x4e7465: jmp 0x4e75af
  goto L_004e75af;
L_004e746a:;
  // 0x4e746a: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e746e: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x4e7471: add eax, 0xfffffe02
  { uint32_t a=eax, b=0xfffffe02u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e7476: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e7479: ja 0x4e74a9
  if ((fa>fb)) goto L_004e74a9;
  // 0x4e747b: movzx ecx, byte ptr [eax + 0x4e7938]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4e7938u)));
  // 0x4e7482: jmp dword ptr [ecx*4 + 0x4e7930]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4e7930u)); switch (t) { case 0x4e7489u: goto L_004e7489; case 0x4e74a9u: goto L_004e74a9; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e7489:;
  // 0x4e7489: test si, si
  { uint32_t r=(esi&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4e748c: je 0x4e7493
  if ((fr==0)) goto L_004e7493;
  // 0x4e748e: mov byte ptr [esp + 0x30], 0
  W8((uint32_t)(esp+0x30u),0x0u);
L_004e7493:;
  // 0x4e7493: test bp, bp
  { uint32_t r=(ebp&0xffffu)&(ebp&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4e7496: je 0x4e749d
  if ((fr==0)) goto L_004e749d;
  // 0x4e7498: mov byte ptr [esp + 0x38], 0
  W8((uint32_t)(esp+0x38u),0x0u);
L_004e749d:;
  // 0x4e749d: test bx, bx
  { uint32_t r=(ebx&0xffffu)&(ebx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4e74a0: je 0x4e74bd
  if ((fr==0)) goto L_004e74bd;
  // 0x4e74a2: mov byte ptr [esp + 0x40], 5
  W8((uint32_t)(esp+0x40u),0x5u);
  // 0x4e74a7: jmp 0x4e74bd
  goto L_004e74bd;
L_004e74a9:;
  // 0x4e74a9: test si, si
  { uint32_t r=(esi&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4e74ac: je 0x4e74b3
  if ((fr==0)) goto L_004e74b3;
  // 0x4e74ae: mov byte ptr [esp + 0x30], 0
  W8((uint32_t)(esp+0x30u),0x0u);
L_004e74b3:;
  // 0x4e74b3: test bp, bp
  { uint32_t r=(ebp&0xffffu)&(ebp&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4e74b6: je 0x4e74bd
  if ((fr==0)) goto L_004e74bd;
  // 0x4e74b8: mov byte ptr [esp + 0x38], 0
  W8((uint32_t)(esp+0x38u),0x0u);
L_004e74bd:;
  // 0x4e74bd: mov dword ptr [esp + 0x2c], 0x3f333333
  W32((uint32_t)(esp+0x2cu),0x3f333333u);
  // 0x4e74c5: mov dword ptr [esp + 0x34], 0x3f800000
  W32((uint32_t)(esp+0x34u),0x3f800000u);
  // 0x4e74cd: mov dword ptr [esp + 0x3c], 0x3f333333
  W32((uint32_t)(esp+0x3cu),0x3f333333u);
  // 0x4e74d5: jmp 0x4e75af
  goto L_004e75af;
L_004e74da:;
  // 0x4e74da: movzx eax, word ptr [0x712c64a]
  eax=(uint32_t)(R16((uint32_t)(0x712c64au)));
  // 0x4e74e1: add eax, -7
  { uint32_t a=eax, b=0xfffffff9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e74e4: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e74e7: ja 0x4e75af
  if ((fa>fb)) goto L_004e75af;
  // 0x4e74ed: movzx edx, byte ptr [eax + 0x4e7958]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4e7958u)));
  // 0x4e74f4: jmp dword ptr [edx*4 + 0x4e7948]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4e7948u)); switch (t) { case 0x4e74fbu: goto L_004e74fb; case 0x4e750du: goto L_004e750d; case 0x4e75a2u: goto L_004e75a2; case 0x4e75afu: goto L_004e75af; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e74fb:;
  // 0x4e74fb: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x4e7503: mov byte ptr [esp + 0x30], 3
  W8((uint32_t)(esp+0x30u),0x3u);
  // 0x4e7508: jmp 0x4e75af
  goto L_004e75af;
L_004e750d:;
  // 0x4e750d: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4e7511: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x4e7514: add eax, 0xfffffded
  { uint32_t a=eax, b=0xfffffdedu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4e7519: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e751c: mov dword ptr [esp + 0x44], 0x3ecccccd
  W32((uint32_t)(esp+0x44u),0x3ecccccdu);
  // 0x4e7524: mov dword ptr [esp + 0x3c], 0x3ecccccd
  W32((uint32_t)(esp+0x3cu),0x3ecccccdu);
  // 0x4e752c: mov dword ptr [esp + 0x34], 0x3ecccccd
  W32((uint32_t)(esp+0x34u),0x3ecccccdu);
  // 0x4e7534: mov dword ptr [esp + 0x2c], 0x3ecccccd
  W32((uint32_t)(esp+0x2cu),0x3ecccccdu);
  // 0x4e753c: ja 0x4e75af
  if ((fa>fb)) goto L_004e75af;
  // 0x4e753e: jmp dword ptr [eax*4 + 0x4e7964]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4e7964u)); switch (t) { case 0x4e7545u: goto L_004e7545; case 0x4e7551u: goto L_004e7551; case 0x4e7580u: goto L_004e7580; case 0x4e7596u: goto L_004e7596; case 0x4e75afu: goto L_004e75af; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004e7545:;
  // 0x4e7545: mov byte ptr [esp + 0x30], 3
  W8((uint32_t)(esp+0x30u),0x3u);
  // 0x4e754a: mov byte ptr [esp + 0x38], 0xd
  W8((uint32_t)(esp+0x38u),0xdu);
  // 0x4e754f: jmp 0x4e75af
  goto L_004e75af;
L_004e7551:;
  // 0x4e7551: cmp word ptr [esp + 0x14], 0x12
  { uint32_t a=R16((uint32_t)(esp+0x14u)), b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e7557: jg 0x4e756f
  if (((int16_t)fa>(int16_t)fb)) goto L_004e756f;
  // 0x4e7559: mov byte ptr [esp + 0x30], 8
  W8((uint32_t)(esp+0x30u),0x8u);
  // 0x4e755e: mov byte ptr [esp + 0x38], 0xc
  W8((uint32_t)(esp+0x38u),0xcu);
  // 0x4e7563: mov byte ptr [esp + 0x40], 0x10
  W8((uint32_t)(esp+0x40u),0x10u);
  // 0x4e7568: mov byte ptr [esp + 0x48], 0xd
  W8((uint32_t)(esp+0x48u),0xdu);
  // 0x4e756d: jmp 0x4e75af
  goto L_004e75af;
L_004e756f:;
  // 0x4e756f: mov byte ptr [esp + 0x30], 0x15
  W8((uint32_t)(esp+0x30u),0x15u);
  // 0x4e7574: mov byte ptr [esp + 0x38], 0x18
  W8((uint32_t)(esp+0x38u),0x18u);
  // 0x4e7579: mov byte ptr [esp + 0x40], 0x1c
  W8((uint32_t)(esp+0x40u),0x1cu);
  // 0x4e757e: jmp 0x4e75af
  goto L_004e75af;
L_004e7580:;
  // 0x4e7580: mov byte ptr [esp + 0x30], 4
  W8((uint32_t)(esp+0x30u),0x4u);
  // 0x4e7585: mov byte ptr [esp + 0x38], 9
  W8((uint32_t)(esp+0x38u),0x9u);
  // 0x4e758a: mov byte ptr [esp + 0x40], 0xe
  W8((uint32_t)(esp+0x40u),0xeu);
  // 0x4e758f: mov byte ptr [esp + 0x48], 0x13
  W8((uint32_t)(esp+0x48u),0x13u);
  // 0x4e7594: jmp 0x4e75af
  goto L_004e75af;
L_004e7596:;
  // 0x4e7596: mov byte ptr [esp + 0x38], 7
  W8((uint32_t)(esp+0x38u),0x7u);
  // 0x4e759b: mov byte ptr [esp + 0x40], 0x12
  W8((uint32_t)(esp+0x40u),0x12u);
  // 0x4e75a0: jmp 0x4e75af
  goto L_004e75af;
L_004e75a2:;
  // 0x4e75a2: mov byte ptr [esp + 0x30], 3
  W8((uint32_t)(esp+0x30u),0x3u);
L_004e75a7:;
  // 0x4e75a7: mov dword ptr [esp + 0x2c], 0x3f000000
  W32((uint32_t)(esp+0x2cu),0x3f000000u);
L_004e75af:;
  // 0x4e75af: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_004e75b1:;
  // 0x4e75b1: mov al, byte ptr [esp + esi*8 + 0x30]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+esi*8u+0x30u)))&0xffu);
  // 0x4e75b5: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e75b7: jl 0x4e75f8
  if ((((fr>>7)&1u))) goto L_004e75f8;
  // 0x4e75b9: movsx cx, al
  ecx=(ecx&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu))&0xffffu);
  // 0x4e75bd: cmp word ptr [esp + 0x14], cx
  { uint32_t a=R16((uint32_t)(esp+0x14u)), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e75c2: jl 0x4e75f1
  if (((int16_t)fa<(int16_t)fb)) goto L_004e75f1;
  // 0x4e75c4: mov al, byte ptr [esi + 0x712c400]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x712c400u)))&0xffu);
  // 0x4e75ca: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4e75cc: jne 0x4e75e8
  if ((fr!=0)) goto L_004e75e8;
  // 0x4e75ce: mov edx, dword ptr [esp + esi*8 + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+esi*8u+0x2cu)));
  // 0x4e75d2: movzx eax, word ptr [esp + esi*2 + 0x18]
  eax=(uint32_t)(R16((uint32_t)(esp+esi*2u+0x18u)));
  // 0x4e75d7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4e75d9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4e75da: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4e75e0: call 0x4e5de0
  esp-=4; W32(esp,0x4e75e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e5de0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4e75e5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004e75e8:;
  // 0x4e75e8: mov byte ptr [esi + 0x712c400], 1
  W8((uint32_t)(esi+0x712c400u),0x1u);
  // 0x4e75ef: jmp 0x4e75f8
  goto L_004e75f8;
L_004e75f1:;
  // 0x4e75f1: mov byte ptr [esi + 0x712c400], 0
  W8((uint32_t)(esi+0x712c400u),0x0u);
L_004e75f8:;
  // 0x4e75f8: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4e75f9: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4e75fc: jl 0x4e75b1
  if (((int32_t)fa<(int32_t)fb)) goto L_004e75b1;
L_004e75fe:;
  // 0x4e75fe: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4e75ff: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4e7600: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4e7601: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4e7602: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4e7605: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
